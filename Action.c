Action()
{

	web_set_sockets_option("SSL_VERSION", "AUTO");


	lr_start_transaction("T_01_Launch");

	web_url("petstore.octoperf.com", 
		"URL=https://petstore.octoperf.com/", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=", 
		"Snapshot=t10.inf", 
		"Mode=HTML", 
		LAST);





/*Correlation comment - Do not change!  Original value='6FCB8A37B43369796D8FBC392D9947EF' Name ='jsessionid' Type ='Manual'*/
	web_reg_save_param_regexp(
		"ParamName=jsessionid",
		"RegExp=JSESSIONID=(.*?);",
		SEARCH_FILTERS,
		"Scope=Cookies",
		"IgnoreRedirections=No",
		"RequestUrl=*/Catalog.action*",
		"Ordinal=ALL",
		LAST);

/*Correlation comment - Do not change!  Original value='FISH' Name ='categoryId' Type ='Manual'*/
//web_reg_save_param_regexp(
//    "ParamName=categoryId",
//    "RegExp=categoryId=(.*?)\"",
//    SEARCH_FILTERS,
//    "Scope=Body",
//    "IgnoreRedirections=No",
//    "RequestUrl=*/Catalog.action*",
//    "Ordinal=ALL",
//    LAST);

	web_reg_save_param_ex(
		"ParamName=categoryId",
		"LB=categoryId=",
		"RB=\"><img src=",
		SEARCH_FILTERS,
		"Scope=BODY",
		"Ordinal=ALL",
		LAST);

	    

	web_url("Catalog.action", 
		"URL=https://petstore.octoperf.com/actions/Catalog.action", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=https://petstore.octoperf.com/", 
		"Snapshot=t16.inf", 
		"Mode=HTML", 
		LAST);
lr_end_transaction("T_01_Launch", LR_AUTO);

	lr_start_transaction("T02_Login");

	web_submit_data("Account.action",
		"Action=https://petstore.octoperf.com/actions/Account.action",
		"Method=POST",
		"RecContentType=text/html",
		"Referer=https://petstore.octoperf.com/actions/Account.action;jsessionid={jsessionid}?signonForm=",
		"Snapshot=t21.inf",
		"Mode=HTML",
		ITEMDATA,
		"Name=username", "Value=vv1234", ENDITEM,
		"Name=password", "Value=vv1234", ENDITEM,
		"Name=signon", "Value=Login", ENDITEM,
		"Name=_sourcePage", "Value=AP0gTq2VuPErBn0TbCv3C7GCAKOoaS0K-bWwXvlBaLpA0UDT280XSisHyYcpeiMLkvQyGN7_POrupv2BgTm2PHNMQhk4an5tnYkSbra9gAU=", ENDITEM,
		"Name=__fp", "Value=neUMsHIbYGk5P4bpBwdl5PvwN-HifN5MRYbcY625JyLswAzR5qn36QmYczFAQryD", ENDITEM,
		LAST);

		lr_end_transaction("T02_Login", LR_AUTO);



/*Correlation comment - Do not change!  Original value='FI-SW-01' Name ='productId' Type ='Manual'*/
	web_reg_save_param_regexp(
		"ParamName=productId",
		"RegExp=productId=(.*?)\"",
		SEARCH_FILTERS,
		"Scope=Body",
		"IgnoreRedirections=No",
		"Ordinal=ALL",
		LAST);
		lr_save_string(lr_paramarr_idx("categoryId", (rand() % atoi(lr_eval_string("{categoryId_count}"))) + 1), "selectedCategoryId");
lr_output_message("Selected category: %s", lr_eval_string("{selectedCategoryId}"));

	lr_start_transaction("T03_Select_CatagoryID");

	web_url("Catalog.action_2",
		"URL=https://petstore.octoperf.com/actions/Catalog.action?viewCategory=&categoryId={selectedCategoryId}",
		"Resource=0",
		"RecContentType=text/html",
		"Referer=https://petstore.octoperf.com/actions/Catalog.action",
		"Snapshot=t23.inf",
		"Mode=HTML",
		LAST);

		lr_end_transaction("T03_Select_CatagoryID", LR_AUTO);




/*Correlation comment - Do not change!  Original value='EST-1' Name ='itemId' Type ='Manual'*/
	web_reg_save_param_regexp(
		"ParamName=itemId",
		"RegExp=itemId=(.*?)\"",
		SEARCH_FILTERS,
		"Scope=Body",
		"IgnoreRedirections=No",
		"Ordinal=ALL",
		LAST);
lr_save_string(lr_paramarr_idx("productId", (rand() % atoi(lr_eval_string("{productId_count}"))) + 1), "selectedproductId");
lr_output_message("Selected productId: %s", lr_eval_string("{selectedproductId}"));

	lr_start_transaction("T04_Select_ProductID");

	web_url("Catalog.action_3",
		"URL=https://petstore.octoperf.com/actions/Catalog.action?viewProduct=&productId={selectedproductId}",
		"Resource=0",
		"RecContentType=text/html",
		"Referer=https://petstore.octoperf.com/actions/Catalog.action?viewCategory=&categoryId={selectedCategoryId}",
		"Snapshot=t26.inf",
		"Mode=HTML",
		LAST);

		lr_end_transaction("T04_Select_ProductID", LR_AUTO);

lr_save_string(lr_paramarr_idx("itemId", (rand() % atoi(lr_eval_string("{itemId_count}"))) + 1), "selecteditemId");
lr_output_message("Selected itemId: %s", lr_eval_string("{selecteditemId}"));


	lr_start_transaction("T_05_SelectItemID");

	web_url("Catalog.action_4",
		"URL=https://petstore.octoperf.com/actions/Catalog.action?viewItem=&itemId={selecteditemId}",
		"Resource=0",
		"RecContentType=text/html",
		"Referer=https://petstore.octoperf.com/actions/Catalog.action?viewProduct=&productId={selectedCategoryId}",
		"Snapshot=t28.inf",
		"Mode=HTML",
		LAST);

		lr_end_transaction("T_05_SelectItemID", LR_AUTO);



	web_url("Cart.action",
		"URL=https://petstore.octoperf.com/actions/Cart.action?addItemToCart=&workingItemId={selecteditemId}",
		"Resource=0",
		"RecContentType=text/html",
		"Referer=https://petstore.octoperf.com/actions/Catalog.action?viewItem=&itemId={selecteditemId}",
		"Snapshot=t30.inf",
		"Mode=HTML",
		LAST);



	lr_start_transaction("T_06_Order");

	web_url("Order.action",
		"URL=https://petstore.octoperf.com/actions/Order.action?newOrderForm=",
		"Resource=0",
		"RecContentType=text/html",
		"Referer=https://petstore.octoperf.com/actions/Cart.action?addItemToCart=&workingItemId={itemId}",
		"Snapshot=t33.inf",
		"Mode=HTML",
		LAST);


	web_submit_data("Order.action_2", 
		"Action=https://petstore.octoperf.com/actions/Order.action", 
		"Method=POST", 
		"RecContentType=text/html", 
		"Referer=https://petstore.octoperf.com/actions/Order.action?newOrderForm=", 
		"Snapshot=t39.inf", 
		"Mode=HTML", 
		ITEMDATA, 
		"Name=order.cardType", "Value=Visa", ENDITEM, 
		"Name=order.creditCard", "Value=999 9999 9999 9999", ENDITEM, 
		"Name=order.expiryDate", "Value=12/03", ENDITEM, 
		"Name=order.billToFirstName", "Value=bbiii", ENDITEM, 
		"Name=order.billToLastName", "Value=jhjh", ENDITEM, 
		"Name=order.billAddress1", "Value=hjdhjfh", ENDITEM, 
		"Name=order.billAddress2", "Value=hdhjhd", ENDITEM, 
		"Name=order.billCity", "Value=hghg", ENDITEM, 
		"Name=order.billState", "Value=jhjh", ENDITEM, 
		"Name=order.billZip", "Value=789678", ENDITEM, 
		"Name=order.billCountry", "Value=hvhv", ENDITEM, 
		"Name=newOrder", "Value=Continue", ENDITEM, 
		"Name=_sourcePage", "Value=WYtPV8eOVbEtXI1GxFI2Azbof6cprUSnHmFBcOhxb4oOR61JyDdcpMwUkAU7LR06gaqBHpBIbQVP3k8RZZWXyB-DlOH4m5xTr0cjn-mqYOk=", ENDITEM, 
		"Name=__fp", "Value=RZS-6iS3pX9RCqEvTJf49rGCrAhJm-KU3zCvrvODXqBIKi6UPW3oozFPV3qLqegGfa5Y4bkhp_hkCA06bw5DUb_8B6VJ_2RVEyoZ0RvjzBgRaZNlgrdCvA==", ENDITEM, 
		LAST);

		lr_end_transaction("T_06_Order", LR_AUTO);




	lr_start_transaction("T_07_Confirm");

	web_url("Order.action_3", 
		"URL=https://petstore.octoperf.com/actions/Order.action?newOrder=&confirmed=true", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=https://petstore.octoperf.com/actions/Order.action", 
		"Snapshot=t41.inf", 
		"Mode=HTML", 
		LAST);

		lr_end_transaction("T_07_Confirm", LR_AUTO);


	lr_think_time(4);


	lr_start_transaction("T_08_Logout");

	web_url("Account.action_2", 
		"URL=https://petstore.octoperf.com/actions/Account.action?signoff=", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=https://petstore.octoperf.com/actions/Order.action?newOrder=&confirmed=true", 
		"Snapshot=t43.inf", 
		"Mode=HTML", 
		LAST);


lr_end_transaction("T_08_Logout", LR_AUTO);

	return 0;
}