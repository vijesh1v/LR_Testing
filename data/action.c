Action()
{

	web_set_sockets_option("SSL_VERSION", "AUTO");

	web_url("blocklist", 
		"URL=https://edge.microsoft.com/abusiveadblocking/api/v1/blocklist", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=", 
		"Snapshot=t1.inf", 
		"Mode=HTML", 
		LAST);

	web_websocket_connect("ID=0", 
		"URI=wss://aks-prod-southeastasia.access-point.cloudmessaging.edge.microsoft.com/", 
		"Origin=wss://aks-prod-southeastasia.access-point.cloudmessaging.edge.microsoft.com", 
		"SecWebSocketExtensions=permessage-deflate; client_max_window_bits", 
		"OnOpenCB=OnOpenCB0", 
		"OnMessageCB=OnMessageCB0", 
		"OnErrorCB=OnErrorCB0", 
		"OnCloseCB=OnCloseCB0", 
		LAST);

	/*Connection ID 0 received buffer WebSocketReceive0*/

	web_url("v3", 
		"URL=https://edge.microsoft.com/serviceexperimentation/v3/?osname=win&channel=stable&osver=10.0.26200&devicefamily=desktop&installdate=1633562589&clientversion=141.0.3537.85&experimentationmode=2&scpguard=1&scpfull=0&scpver=15", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=", 
		"Snapshot=t3.inf", 
		"Mode=HTML", 
		LAST);

	web_custom_request("msa", 
		"URL=https://edge.microsoft.com/identity/api/v3/msa", 
		"Method=POST", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=", 
		"Snapshot=t4.inf", 
		"Mode=HTML", 
		"EncType=application/json", 
		"Body={\"disable_features\":\"350d8d88,ad36512d,bfcd7eb1,f2e2135f,3785c5bf,2c83cdcc,d5d827c1,c9b1eff3,99244cc0,30b6972f,1a68c6eb,ebba57b1,4854bc37,6d376725,d2099a5a,bd661cd5,7844b6ca,eee5f0e5,ab7cbd51,f7abd0b1,bf865fb5,5eab766a,58f73cc9,e3ce9af1,a586b516,51e941e0\",\"enable_features\":\"1e558dd0,679d1a6b,1710483c,ea8ad502,bad867f0,ddfd6cd3,d8475dc5,eb6bda0a,27e96171,1d1c65bd,1940e104,63b1f3c1,19854c10,a996022f,1ce7fb74,fe0778e5,f40dd80c,f4871aa1,58d38cc6,192290c4,e1f36392,a7fe9727,3079e978,8eec9836"
		",1a4f2fe,ad23b82f,e375a71,b86a1243,495dd1e4,f3ec3a3e,e79380a6,383c38d3,f2a69b20,5e6167c1,4063f427,279daf5b,bf43d780,f115cee7,1f1629d2,24b90b43,ee12f998,76c4a6dc,fc9ed8aa,fc61330a,26f1da87,75b1b341,c2dcd56,40781148,f9dff1a1,5bd2b541,737f1839,c20ec13e,1207cc22,9d2886eb,6a138af2,379bb19b,aed2048,d93c4a9f,6d53cdb,38a62630,de0561b0,9a3a5b17,3891021f,2373949a,f14c501d,55a5f854,21714a50,9e8c649c,6d05042e,45371e92,12b79225,bf158d94,e2c1bda3,31b9a4ae,868da52a,80ab31b6,78e78a83,35f5c315,c21a08cf,4ff83a15,"
		"4d578363,8cab9d71,e28a1926,af49242c,e4ee9fab,3bada45a,b495681d,ec4f649d,3be9e5f5,ace2c02,3a024db,4e6f02d3,7548b341,62fd93b7,ac2f4f3f,ac6af412,d29e7da8,a71ee33e,452c0b58,d8d8b374,f675b404,9f497c3b,951654f3,75888302,aa5e60d5,451171d4,bdd8a41f,8160b990,86670fa6,4805f2ca,85c550f6,978e768d,3fb11b1,74ea0aff,225a73d0,7d55c9cb,570932c4,e02966fa,86b5a241,e1afc98,282948aa,af7af206,7c8e0ab5,e86d3d08,b05c236d,126803bb,8f5ff88b,d3faa209,871df6a9,13537d9d,695746eb,34d6862e,766eb917,b834b842,4e3efdf6,2285d7b7,"
		"3e1e1ad1,3061cce0,2286ca11,7e21700a,c9f955c5,87550e93,f689fc13,baeeb5c1,ebfbcb8b,5d686a97,d48b7369,e736c146,b9870c8e,d59baa60,d5427798,ee2a406e,ff3aa1e2,29d332c9,8736573a,4c29b84b,75f907e4,758c4980,3744c733,4406de9b,9a1f3d5c,e27fca9f,ffdec9de,df85253c,2894fa9e,7ee22832,5bc70013,42597357\",\"filter\":{\"version\":\"141.0.3537.85\"}}", 
		LAST);

	web_url("shoppingsettings", 
		"URL=https://www.bing.com/api/shopping/v1/user/shoppingsettings", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=", 
		"Snapshot=t5.inf", 
		"Mode=HTML", 
		LAST);

	web_custom_request("rewardsUserInfo", 
		"URL=https://www.bing.com/api/shopping/v1/savings/rewards/rewardsUserInfo", 
		"Method=POST", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=", 
		"Snapshot=t6.inf", 
		"Mode=HTML", 
		"EncType=application/json", 
		"Body={\"IncludePromotions\":false,\"anid\":\"F7F0A4011FCFC06193B1ABDAFFFFFFFF\",\"channel\":\"\"}", 
		LAST);

	web_custom_request("command", 
		"URL=https://edge.microsoft.com/sync/v1/feeds/me/syncEntities/command/?client=Chromium&client_id=ey46QHboU3iV1t5uCRyp7A%3D%3D", 
		"Method=POST", 
		"Resource=0", 
		"RecContentType=application/octet-stream", 
		"Referer=", 
		"Snapshot=t7.inf", 
		"ContentEncoding=gzip", 
		"Mode=HTML", 
		"EncType=application/octet-stream", 
		"BodyBinary=\n\\x18ey46QHboU3iV1t5uCRyp7A==\\x10c\\x18\\x02*\\x8B\\x05\\x12\\x02\\x10\\x01\\x18\\x012\\x1E\\x08\\x88\\x81\\x02\\x12\\x08l\\xF6\\x81\\xF7\\x98\\x01\\x00\\x00*\\x0E\\x10\\x00\\x18\\x01 \\x00(\\x050\\x008\\x00@\\x002\\x1E\\x08\\xC6\\xA6\\x02\\x12\\x08v\\xAA\\x06\\x05\\x9A\\x01\\x00\\x00*\\x0E\\x10\\x00\\x18\\x01 \\x00(\\x050\\x008\\x00@\\x002\\x1E\\x08\\xB1\\xE6\\x02\\x12\\x08v\\xAA\\x06\\x05\\x9A\\x01\\x00\\x00*\\x0E\\x10\\x00\\x18\\x01 \\x00"
		"(\\x050\\x008\\x00@\\x002\\x1E\\x08\\xCF\\xF3\\x03\\x12\\x08v\\xAA\\x06\\x05\\x9A\\x01\\x00\\x00*\\x0E\\x10\\x00\\x18\\x01 \\x00(\\x050\\x008\\x00@\\x002\\x1E\\x08\\xF1\\xF7\\x01\\x12\\x08v\\xAA\\x06\\x05\\x9A\\x01\\x00\\x00*\\x0E\\x10\\x00\\x18\\x01 \\x00(\\x050\\x008\\x00@\\x002\\x1E\\x08\\xF7\\xF7\\x02\\x12\\x08v\\xAA\\x06\\x05\\x9A\\x01\\x00\\x00*\\x0E\\x10\\x00\\x18\\x01 \\x00"
		"(\\x050\\x008\\x00@\\x002\\x1E\\x08\\xC7\\x87\\x03\\x12\\x08v\\xAA\\x06\\x05\\x9A\\x01\\x00\\x00*\\x0E\\x10\\x00\\x18\\x01 \\x00(\\x050\\x008\\x00@\\x002\\x1E\\x08\\x9F\\xEF\\x05\\x12\\x08v\\xAA\\x06\\x05\\x9A\\x01\\x00\\x00*\\x0E\\x10\\x00\\x18\\x01 \\x00(\\x050\\x008\\x00@\\x002\\x1E\\x08\\xEB\\x95\t\\x12\\x08v\\xAA\\x06\\x05\\x9A\\x01\\x00\\x00*\\x0E\\x10\\x00\\x18\\x01 \\x00(\\x050\\x008\\x00@\\x002\\x1E\\x08\\x9A\\xB7\t\\x12\\x08v\\xAA\\x06\\x05\\x9A\\x01\\x00\\x00*\\x0E\\x10\\x00\\x18\\x01 "
		"\\x02(\\x050\\x008\\x00@\\x002\\x1E\\x08\\xFC\\xDE$\\x12\\x08v\\xAA\\x06\\x05\\x9A\\x01\\x00\\x00*\\x0E\\x10\\x00\\x18\\x01 \\x00(\\x050\\x008\\x00@\\x002\\x1E\\x08\\xC9\\x8B)\\x12\\x08v\\xAA\\x06\\x05\\x9A\\x01\\x00\\x00*\\x0E\\x10\\x00\\x18\\x01 \\x00(\\x050\\x008\\x00@\\x002\\x1E\\x08\\x91\\xEB:\\x12\\x08v\\xAA\\x06\\x05\\x9A\\x01\\x00\\x00*\\x0E\\x10\\x00\\x18\\x01 \\x00(\\x050\\x008\\x00@\\x002\\x1E\\x08\\xCA\\xAA=\\x12\\x08v\\xAA\\x06\\x05\\x9A\\x01\\x00\\x00*\\x0E\\x10\\x00\\x18\\x01 \\x00"
		"(\\x050\\x008\\x00@\\x002\\x1E\\x08\\xAB\\xD26\\x12\\x08v\\xAA\\x06\\x05\\x9A\\x01\\x00\\x00*\\x0E\\x10\\x00\\x18\\x01 \\x00(\\x050\\x008\\x00@\\x002\\x1E\\x08\\xA1\\xDD'\\x12\\x08v\\xAA\\x06\\x05\\x9A\\x01\\x00\\x00*\\x0E\\x10\\x00\\x18\\x01 \\x00(\\x050\\x008\\x00@\\x002\\x1E\\x08\\xD0\\xAF:\\x12\\x08v\\xAA\\x06\\x05\\x9A\\x01\\x00\\x00*\\x0E\\x10\\x00\\x18\\x01 \\x00(\\x050\\x008\\x00@\\x002\\x1E\\x08\\xA9\\xF0O\\x12\\x08v\\xAA\\x06\\x05\\x9A\\x01\\x00\\x00*\\x0E\\x10\\x00\\x18\\x01 \\x00"
		"(\\x050\\x008\\x00@\\x002\\x1E\\x08\\xB5\\xDAD\\x12\\x08v\\xAA\\x06\\x05\\x9A\\x01\\x00\\x00*\\x0E\\x10\\x00\\x18\\x01 \\x00(\\x050\\x008\\x00@\\x002\\x1E\\x08\\x81\\xF5\\x02\\x12\\x08v\\xAA\\x06\\x05\\x9A\\x01\\x00\\x00*\\x0E\\x10\\x00\\x18\\x01 \\x00(\\x070\\x008\\x00@\\x00H\\x0C\\xC0>\\x01:-ProductionEnvironmentDefinition_1662309118409R\\\\\n\\x02\\x08\\x05\n\\x02\\x08\t\n\\x02\\x08\n\n\\x04\\x18\\x9A\\xB7\t\n\\x04\\x18\\x9A\\xB7\t\\x10\\x01\\x18\\x00 \\x00(\\x88\\x81\\x02(\\xC6\\xA6\\x02"
		"(\\xB1\\xE6\\x02(\\xF7\\xF7\\x02(\\x9F\\xEF\\x05(\\xEB\\x95\t(\\xFC\\xDE$(\\xC9\\x8B)(\\x91\\xEB:(\\xCA\\xAA=(\\xAB\\xD26(\\xA1\\xDD'(\\xD0\\xAF:(\\xB5\\xDAD(\\x81\\xF5\\x020\\x01Z\\x00b\ndummytokenj\\x02\\x10\\x01r\\x1Cchr:ey46QHboU3iV1t5uCRyp7A==", 
		LAST);

	web_custom_request("command_2", 
		"URL=https://edge.microsoft.com/sync/v1/feeds/me/syncEntities/command/?client=Chromium&client_id=ey46QHboU3iV1t5uCRyp7A%3D%3D", 
		"Method=POST", 
		"Resource=0", 
		"RecContentType=application/octet-stream", 
		"Referer=", 
		"Snapshot=t8.inf", 
		"ContentEncoding=gzip", 
		"Mode=HTML", 
		"EncType=application/octet-stream", 
		"BodyBinary=\n\\x18ey46QHboU3iV1t5uCRyp7A==\\x10c\\x18\\x01\"\\x81\n\n\\x83\\x07\n$2bf30aa0-3a0c-40a7-812e-ce6bf125c5c1 \\xD5\\x92\\xC1\\xAB\\xA03(\\xD8\\xF0\\xE1\\xAB\\xA030\\xE4\\xB4\\xE2\\xCA\\xB00:\\x0FLAPTOP-367UUGAB\\x90\\x01\\x00\\xAA\\x01\\x8E\\x06\\xD2\\xB9K\\x89\\x06\n\\x18ey46QHboU3iV1t5uCRyp7A==\\x12\\x0FLAPTOP-367UUGAB\\x18\\x01\"SChrome WIN 141.0.3537.85 (229e1a17645eca8d89d8c8fd94c2e7adf25e60c0) channel(stable)*\r141.0.3537.85"
		":$68bca9ac-f26c-47dc-b6e3-96212a3fc7b8@\\xD8\\xF0\\xE1\\xAB\\xA03J\\x80\\x02\\x08\\x01\\x10\\x00\\xCA>4{\"lastTimeUpdated\":\"13405501972568080\",\"segment\":13}\\xD2>\\xC1\\x01{\"dndSignals\":{\"execution_time\":\"13405501972567876\",\"is_ready\":true,\"model_version\":7,\"output\":[6.0,3.0,3.0,3.0,1.0,6.0,3.0,1.0,3.0,6.0],\"segment_id\":535},\"lastTimeUpdated\":\"13405501972568085\"}Z\\x08RMNBXXXXb\\x06realmeh\\xA0\\x0Br\\x98\\x02\n\\xC9\\x01ecm:Y16E2VBX8uxN2YRlpejmWQ==$8ioAuBChFTTj/"
		"ZwlGmHQeThrEeWNd3f3ivijoJ4VZCiriAkIKnX2/Uy/uuR+UO44FCZcNJCUmv7IHuTdIjk2t2LXOUVkWLW06OGyjSQEAW7GeNEW1aKaqJQc5c9RvW4d8c74si4HsShUTPgcy6RA6K6BpAoAv1kZCztpyt7HO6U=\\x10\\x88\\x81\\x02\\x10\\xC6\\xA6\\x02\\x10\\xB1\\xE6\\x02\\x10\\xCF\\xF3\\x03\\x10\\xF1\\xF7\\x01\\x10\\xF7\\xF7\\x02\\x10\\x9F\\xEF\\x05\\x10\\xEB\\x95\t\\x10\\x9A\\xB7\t\\x10\\xFC\\xDE$\\x10\\xC9\\x8B)\\x10\\x91\\xEB:\\x10\\xCA\\xAA=\\x10\\xAB\\xD26\\x10\\xA1\\xDD'\\x10\\xD0\\xAF"
		":\\x10\\xA9\\xF0O\\x10\\xB5\\xDAD\\x10\\x81\\xF5\\x02\\x8A\\x01\\x0F\n\r141.0.3537.85\\x98\\x01\\x01\\xA0\\x01\\x01\\xBA\\x01\\x1CWKQudHNibtGUuQxxxcs1IRhQ/X0=\\xC2>\\x00\\x12\\x18ey46QHboU3iV1t5uCRyp7A==\"\\\\\\x08\\x88\\x81\\x02\\x08\\xC6\\xA6\\x02\\x08\\xB1\\xE6\\x02\\x08\\xCF\\xF3\\x03\\x08\\xF1\\xF7\\x01\\x08\\xF7\\xF7\\x02\\x08\\xC7\\x87\\x03\\x08\\x9F\\xEF\\x05\\x08\\xEB\\x95\t\\x08\\x9A\\xB7\t\\x08\\xEE\\xF7!\\x08\\xFC\\xDE$\\x08\\xC9\\x8B)\\x08\\x91\\xEB:\\x08\\xCA\\xAA="
		"\\x08\\xAB\\xD26\\x08\\xA1\\xDD'\\x08\\xD0\\xAF:\\x08\\xA9\\xF0O\\x08\\xB5\\xDAD\\x08\\x81\\xF5\\x02\\x18\\x00 \\x000\\x00@\\x002\\x80\\x02[}VIKRn&@^ZArzb-=O/_MmZa|[P6M4*=|? uZUfu//#jRF1\"*i#h_GfEzoBQL/TrRQ-_;T\\\\_4t;fKPD\\\\bK1>jyj'-(1;=E$RO(bYr;-j:$nj.q8|ho;z$u%fU<o9_C~`wfr_yzH)EzSNBp,Oo6NqFV3::!%W^bV6PBtT=!}OHT[=)'pKgr;F?iM_#xPE{Z1:`J#DF_u^qhOD Jz1lvd0GG2VO(YjNwtQZHL?h '#.WD10qPck!)0`17Owyd.H\\\\|::-ProductionEnvironmentDefinition_1662309118409RD\\x10\\x01\\x18\\x00 \\x00(\\x88\\x81\\x02"
		"(\\xC6\\xA6\\x02(\\xB1\\xE6\\x02(\\xF7\\xF7\\x02(\\x9F\\xEF\\x05(\\xEB\\x95\t(\\xFC\\xDE$(\\xC9\\x8B)(\\x91\\xEB:(\\xCA\\xAA=(\\xAB\\xD26(\\xA1\\xDD'(\\xD0\\xAF:(\\xB5\\xDAD(\\x81\\xF5\\x020\\x01Z\\x00b\ndummytokenj\\x02\\x10\\x01r\\x1Cchr:ey46QHboU3iV1t5uCRyp7A==", 
		LAST);

	lr_think_time(10);

	web_url("regionalAndLanguageSettings", 
		"URL=https://graph.microsoft.com/beta/me/settings/regionalAndLanguageSettings", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=", 
		"Snapshot=t9.inf", 
		"Mode=HTML", 
		LAST);

	lr_think_time(10);

	web_url("petstore.octoperf.com", 
		"URL=https://petstore.octoperf.com/", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=", 
		"Snapshot=t10.inf", 
		"Mode=HTML", 
		LAST);

	web_custom_request("3", 
		"URL=https://nav-edge.smartscreen.microsoft.com/api/browser/edge/navigate/3", 
		"Method=POST", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=", 
		"Snapshot=t11.inf", 
		"Mode=HTML", 
		"EncType=application/json; charset=utf-8", 
		"Body={\"userAgent\":\"Mozilla/5.0 (Windows NT 10.0; Win64; x64) AppleWebKit/537.36 (KHTML, like Gecko) Chrome/141.0.0.0 Safari/537.36 Edg/141.0.0.0\",\"redirectChain\":{\"source\":\"\",\"chain\":[]},\"identity\":{\"user\":{\"locale\":\"en-US\"},\"device\":{\"id\":null,\"customId\":\"a01e9d9c-b343-4215-ab65-b872ff18a1ef\",\"onlineIdTicket\":\"t=GwD2Ad9tBAAUNGWfndA/YJrqTGeZ7EgYAHpvoXEOZgAAEHfUhYJ1NMyDzKuMALO5h4jAAayF4Sgz8TXBtk1s/NosT6BzIUz1HtjRW7XctTveAu0DaetAnA917RSXQ7z0Uv3t2pO3eqVX+eC+"
		"p1D6unUSYSvTDJ4eGw9kZPElVsNvy1WaW75I4KAIPYAZPFsMZBSioPXVZ1NhRSLVcxUthlMz/OAOStvL/cRmGRNW6UpMo8n17+uDspcJUS2JmvPuPj/LJP3eSbYtmysgjssMF2reRdiQFWHkpzKAo7vmMLyOcYHKFuxG5MCrTp+vQ8qhP6A1aZghEeWI7cWTJUNRu5h8ZCb/uOUxkjIa/lf4SZch7ekeK4u8XO2IlzC06vOdKXN4FrANB6FexVGdOAXycU2Hyr0o6b7Fw/bR8ywOpH5gx6s+wj49qlV8pKqP4iHBbLuk/ze+HKqO2N4796HcLrMKb5GP3iXVCwfPf14wd8gQv7lqEKLogopQoA2GcaMXb2IeHYa7pAm1vYu+KbYmSXxy6AxXAS9TIhkRmw8FoPq7No86JROQuI4D2tWVgE125kxgAdMQSWsrcWxMK3QP7Awe0ZqFnOOXmrwGv+xycdsgBLqvc4oyFMkBXHZ8//"
		"fspVjORybc1mHcibA1FuwL5oIReFb6AQ==&p=\",\"family\":3,\"locale\":\"en-US\",\"osVersion\":\"10.0.26200.6899.ge_release\",\"browser\":{\"internetExplorer\":\"9.11.26100.0\"},\"netJoinStatus\":2,\"enterprise\":{},\"cloudSku\":false,\"architecture\":9},\"caller\":{\"locale\":\"en-US\",\"name\":\"\",\"version\":\"141.0.3537.85 (Official build) \"},\"client\":{\"version\":\"281483731075072\",\"data\":{\"topTraffic\":\"638004170464094982\",\"customSynchronousLookupUris\":\"0\",\"edgeSettings\":\""
		"2.0-a82cb2897a8bf9445d68dcc2be05af89ad4b2fda1fddb2952693be7cd5353ad3\",\"customSettings\":\"F95BA787499AB4FA9EFFF472CE383A14\"}}},\"config\":{\"user\":{\"uriReputation\":{\"enforcedByPolicy\":false,\"level\":\"warn\"}},\"device\":{\"appControl\":{\"level\":\"anywhere\"},\"appReputation\":{\"enforcedByPolicy\":false,\"level\":\"warn\"}}},\"destination\":{\"uri\":\"https://petstore.octoperf.com/\",\"ip\":\"78.46.109.21\"},\"type\":\"top\",\"forceServiceDetermination\":false,\"correlationId\":\""
		"7ae791cc-08a8-476c-92fc-35e8d8ff4b57\",\"synchronous\":false}", 
		LAST);

	web_url("ExpandedDomainsFilterGlobal.json", 
		"URL=https://www.bing.com/bloomfilterfiles/ExpandedDomainsFilterGlobal.json", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=", 
		"Snapshot=t12.inf", 
		"Mode=HTML", 
		LAST);

	lr_think_time(8);

	web_custom_request("cloud_config_observers.json", 
		"URL=https://edge-cloud-resource-static.azureedge.net/default/cloud_config_observers.json", 
		"Method=HEAD", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=", 
		"Snapshot=t13.inf", 
		"Mode=HTML", 
		LAST);

	web_custom_request("update", 
		"URL=https://edge.microsoft.com/componentupdater/api/v1/update?cup2key=7:l4FS6p10MeVKp0Z1xO8K26MbgXua77kMMeu3IL5OrEA&cup2hreq=63399dea0684ebdc0166582f0d6a71d97ecd1a81173322a92fc7b76a34555804", 
		"Method=POST", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=", 
		"Snapshot=t14.inf", 
		"Mode=HTML", 
		"EncType=application/json", 
		"Body={\"request\":{\"@os\":\"win\",\"@updater\":\"msedge\",\"acceptformat\":\"crx3,download,run,xz,zucc\",\"apps\":[{\"appid\":\"eeobbhfgfagbclfofmgbdfoicabjdbkn\",\"brand\":\"INBX\",\"cached_items\":[{\"sha256\":\"000ac7dc9366969db9d1e41810a3a27c747a7623535d856eecc2de86cfed80c7\"}],\"cohort\":\"rrf@0.12\",\"enabled\":true,\"lang\":\"en-GB\",\"ping\":{\"r\":-2},\"targetingattributes\":{\"AppCohort\":\"rrf@0.12\",\"AppMajorVersion\":\"141\",\"AppRollout\":0.12,\"AppVersion\":\"141.0.3537.85\",\""
		"IsInternalUser\":false,\"Priority\":false,\"Updater\":\"Omaha\",\"UpdaterVersion\":\"1.3.203.13\"},\"updatecheck\":{},\"version\":\"1.0.0.10\"},{\"appid\":\"oankkpibpaokgecfckkdkgaoafllipag\",\"brand\":\"INBX\",\"cached_items\":[{\"sha256\":\"fa29a6d5775ff340900a65b39b02fc8b4b77d403c048d8debf22f2f5d09c61a0\"}],\"cohort\":\"rrf@0.92\",\"enabled\":true,\"lang\":\"en-GB\",\"ping\":{\"r\":-2},\"targetingattributes\":{\"AppCohort\":\"rrf@0.92\",\"AppMajorVersion\":\"141\",\"AppRollout\":0.92,\""
		"AppVersion\":\"141.0.3537.85\",\"IsInternalUser\":false,\"Priority\":false,\"Updater\":\"Omaha\",\"UpdaterVersion\":\"1.3.203.13\"},\"updatecheck\":{},\"version\":\"6498.2025.9.4\"},{\"appid\":\"pghocgajpebopihickglahgebcmkcekh\",\"brand\":\"INBX\",\"cached_items\":[{\"sha256\":\"89f43cb3df807293de2772d5f01ac2fc1482b38ccc8fdaee859b80642b7a0487\"}],\"cohort\":\"rrf@0.82\",\"enabled\":true,\"installdate\":-1,\"lang\":\"en-GB\",\"ping\":{\"r\":-2},\"targetingattributes\":{\"AppCohort\":\"rrf@0.82\","
		"\"AppMajorVersion\":\"141\",\"AppRollout\":0.82,\"AppVersion\":\"141.0.3537.85\",\"IsInternalUser\":false,\"Priority\":false,\"Updater\":\"Omaha\",\"UpdaterVersion\":\"1.3.203.13\"},\"updatecheck\":{},\"version\":\"3.0.0.16\"},{\"appid\":\"kpfehajjjbbcifeehjgfgnabifknmdad\",\"brand\":\"INBX\",\"cohort\":\"rrf@0.59\",\"enabled\":true,\"lang\":\"en-GB\",\"ping\":{\"r\":-2},\"targetingattributes\":{\"AppCohort\":\"rrf@0.59\",\"AppMajorVersion\":\"141\",\"AppRollout\":0.59,\"AppVersion\":\""
		"141.0.3537.85\",\"IsInternalUser\":false,\"Priority\":false,\"Updater\":\"Omaha\",\"UpdaterVersion\":\"1.3.203.13\"},\"updatecheck\":{},\"version\":\"120.0.6050.0\"},{\"appid\":\"ohckeflnhegojcjlcpbfpciadgikcohk\",\"brand\":\"INBX\",\"cohort\":\"rrf@0.13\",\"enabled\":true,\"lang\":\"en-GB\",\"ping\":{\"r\":-2},\"targetingattributes\":{\"AppCohort\":\"rrf@0.13\",\"AppMajorVersion\":\"141\",\"AppRollout\":0.13,\"AppVersion\":\"141.0.3537.85\",\"IsInternalUser\":false,\"Priority\":false,\"Updater\""
		":\"Omaha\",\"UpdaterVersion\":\"1.3.203.13\"},\"updatecheck\":{},\"version\":\"0.0.1.7\"},{\"appid\":\"ndikpojcjlepofdkaaldkinkjbeeebkl\",\"brand\":\"INBX\",\"cached_items\":[{\"sha256\":\"bcb93cba8636743d1fbd32be3bd8ce8ff602323895bf4d136c26b9bc64b0a6a4\"}],\"cohort\":\"rrf@0.12\",\"enabled\":true,\"lang\":\"en-GB\",\"ping\":{\"r\":-2},\"targetingattributes\":{\"AppCohort\":\"rrf@0.12\",\"AppMajorVersion\":\"141\",\"AppRollout\":0.12,\"AppVersion\":\"141.0.3537.85\",\"IsInternalUser\":false,\""
		"Priority\":false,\"Updater\":\"Omaha\",\"UpdaterVersion\":\"1.3.203.13\"},\"updatecheck\":{},\"version\":\"10.34.0.81\"},{\"appid\":\"fppmbhmldokgmleojlplaaodlkibgikh\",\"brand\":\"INBX\",\"cohort\":\"rrf@0.45\",\"enabled\":true,\"lang\":\"en-GB\",\"ping\":{\"r\":-2},\"targetingattributes\":{\"AppCohort\":\"rrf@0.45\",\"AppMajorVersion\":\"141\",\"AppRollout\":0.45,\"AppVersion\":\"141.0.3537.85\",\"IsInternalUser\":false,\"Priority\":false,\"Updater\":\"Omaha\",\"UpdaterVersion\":\"1.3.203.13\"},"
		"\"updatecheck\":{},\"version\":\"1.15.0.1\"},{\"appid\":\"fgbafbciocncjfbbonhocjaohoknlaco\",\"brand\":\"INBX\",\"cached_items\":[{\"sha256\":\"fbb2c0f4fad3b34b3ac7116d98f83638cf6f55a47992026a7abf944a759aa0ea\"}],\"cohort\":\"rrf@0.44\",\"enabled\":true,\"installdate\":-1,\"lang\":\"en-GB\",\"ping\":{\"r\":-2},\"targetingattributes\":{\"AppCohort\":\"rrf@0.44\",\"AppMajorVersion\":\"141\",\"AppRollout\":0.44,\"AppVersion\":\"141.0.3537.85\",\"IsInternalUser\":false,\"Priority\":false,\"Updater\":"
		"\"Omaha\",\"UpdaterVersion\":\"1.3.203.13\"},\"updatecheck\":{},\"version\":\"2025.9.29.1\"},{\"appid\":\"jbfaflocpnkhbgcijpkiafdpbjkedane\",\"brand\":\"INBX\",\"cached_items\":[{\"sha256\":\"ff87fddb54d7bdc8ab8c2697bc92337c914803fb22cd32e445389e8042159ce9\"}],\"cohort\":\"rrf@0.24\",\"enabled\":true,\"lang\":\"en-GB\",\"ping\":{\"r\":-2},\"targetingattributes\":{\"AppCohort\":\"rrf@0.24\",\"AppMajorVersion\":\"141\",\"AppRollout\":0.24,\"AppVersion\":\"141.0.3537.85\",\"IsInternalUser\":false,\""
		"Priority\":false,\"Updater\":\"Omaha\",\"UpdaterVersion\":\"1.3.203.13\"},\"updatecheck\":{},\"version\":\"1.0.0.31\"},{\"appid\":\"alpjnmnfbgfkmmpcfpejmmoebdndedno\",\"brand\":\"INBX\",\"cached_items\":[{\"sha256\":\"e899d913c256495c8952316ef2b48210ee2867659f6336478e2085d90462d294\"}],\"cohort\":\"rrf@0.02\",\"enabled\":true,\"installdate\":-1,\"lang\":\"en-GB\",\"ping\":{\"r\":-2},\"targetingattributes\":{\"AppCohort\":\"rrf@0.02\",\"AppMajorVersion\":\"141\",\"AppRollout\":0.02,\"AppVersion\":"
		"\"141.0.3537.85\",\"IsInternalUser\":false,\"Priority\":false,\"Updater\":\"Omaha\",\"UpdaterVersion\":\"1.3.203.13\"},\"updatecheck\":{},\"version\":\"28.0.0.1\"},{\"appid\":\"pbdgbpmpeenomngainidcjmopnklimmf\",\"brand\":\"INBX\",\"cohort\":\"rrf@1.00\",\"enabled\":true,\"installdate\":-1,\"lang\":\"en-GB\",\"ping\":{\"r\":-2},\"targetingattributes\":{\"AppCohort\":\"rrf@1.00\",\"AppMajorVersion\":\"141\",\"AppRollout\":1,\"AppVersion\":\"141.0.3537.85\",\"IsInternalUser\":false,\"Priority\""
		":false,\"Updater\":\"Omaha\",\"UpdaterVersion\":\"1.3.203.13\"},\"updatecheck\":{},\"version\":\"0.0.0.46\"},{\"appid\":\"mpicjakjneaggahlnmbojhjpnileolnb\",\"brand\":\"INBX\",\"cached_items\":[{\"sha256\":\"e0770b8d8d69ebb2a2be543d8ab5c90514db12c2c9812c1399a3f61983f8c0ed\"}],\"cohort\":\"rrf@0.42\",\"enabled\":true,\"lang\":\"en-GB\",\"ping\":{\"r\":-2},\"targetingattributes\":{\"AppCohort\":\"rrf@0.42\",\"AppMajorVersion\":\"141\",\"AppRollout\":0.42,\"AppVersion\":\"141.0.3537.85\",\""
		"IsInternalUser\":false,\"Priority\":false,\"Updater\":\"Omaha\",\"UpdaterVersion\":\"1.3.203.13\"},\"updatecheck\":{},\"version\":\"4.0.1.30\"},{\"appid\":\"ahmaebgpfccdhgidjaidaoojjcijckba\",\"brand\":\"INBX\",\"cached_items\":[{\"sha256\":\"4B81B4DF3AD971287E1AE02C449344FCFA5D20431DE17B2BA8854CC9CDCE4089\"}],\"cohort\":\"rrf@0.01\",\"enabled\":true,\"lang\":\"en-GB\",\"ping\":{\"r\":-2},\"targetingattributes\":{\"AppCohort\":\"rrf@0.01\",\"AppMajorVersion\":\"141\",\"AppRollout\":0.01,\""
		"AppVersion\":\"141.0.3537.85\",\"IsInternalUser\":false,\"Priority\":false,\"Updater\":\"Omaha\",\"UpdaterVersion\":\"1.3.203.13\"},\"updatecheck\":{},\"version\":\"3.1.0.0\"},{\"appid\":\"lkkdlcloifjinapabfonaibjijloebfb\",\"brand\":\"INBX\",\"cohort\":\"rrf@0.60\",\"enabled\":true,\"lang\":\"en-GB\",\"ping\":{\"r\":-2},\"targetingattributes\":{\"AppCohort\":\"rrf@0.60\",\"AppMajorVersion\":\"141\",\"AppRollout\":0.6,\"AppVersion\":\"141.0.3537.85\",\"IsInternalUser\":false,\"Priority\":false,\""
		"Updater\":\"Omaha\",\"UpdaterVersion\":\"1.3.203.13\"},\"updatecheck\":{},\"version\":\"4.0.3.17\"},{\"appid\":\"kmkacjgmmfchkbeglfbjjeidfckbnkca\",\"brand\":\"INBX\",\"cohort\":\"rrf@0.03\",\"enabled\":true,\"installdate\":-1,\"lang\":\"en-GB\",\"ping\":{\"r\":-2},\"targetingattributes\":{\"AppCohort\":\"rrf@0.03\",\"AppMajorVersion\":\"141\",\"AppRollout\":0.03,\"AppVersion\":\"141.0.3537.85\",\"IsInternalUser\":false,\"Priority\":false,\"Updater\":\"Omaha\",\"UpdaterVersion\":\"1.3.203.13\"},\""
		"updatecheck\":{},\"version\":\"2.0.0.0\"},{\"appid\":\"mkcgfaeepibomfapiapjaceihcojnphg\",\"brand\":\"INBX\",\"cohort\":\"rrf@0.50\",\"enabled\":true,\"lang\":\"en-GB\",\"ping\":{\"r\":-2},\"targetingattributes\":{\"AppCohort\":\"rrf@0.50\",\"AppMajorVersion\":\"141\",\"AppRollout\":0.5,\"AppVersion\":\"141.0.3537.85\",\"IsInternalUser\":false,\"Priority\":false,\"Updater\":\"Omaha\",\"UpdaterVersion\":\"1.3.203.13\"},\"updatecheck\":{},\"version\":\"0.0.0.0\"},{\"appid\":\""
		"ojblfafjmiikbkepnnolpgbbhejhlcim\",\"brand\":\"INBX\",\"cohort\":\"rrf@0.37\",\"enabled\":true,\"lang\":\"en-GB\",\"ping\":{\"r\":-2},\"targetingattributes\":{\"AppCohort\":\"rrf@0.37\",\"AppMajorVersion\":\"141\",\"AppRollout\":0.37,\"AppVersion\":\"141.0.3537.85\",\"IsInternalUser\":false,\"Priority\":false,\"Updater\":\"Omaha\",\"UpdaterVersion\":\"1.3.203.13\"},\"updatecheck\":{},\"version\":\"4.10.2891.122\"},{\"appid\":\"plbmmhnabegcabfbcejohgjpkamkddhn\",\"brand\":\"INBX\",\"cohort\":\""
		"rrf@0.05\",\"enabled\":true,\"lang\":\"en-GB\",\"ping\":{\"r\":-2},\"targetingattributes\":{\"AppCohort\":\"rrf@0.05\",\"AppMajorVersion\":\"141\",\"AppRollout\":0.05,\"AppVersion\":\"141.0.3537.85\",\"IsInternalUser\":false,\"Priority\":false,\"Updater\":\"Omaha\",\"UpdaterVersion\":\"1.3.203.13\"},\"updatecheck\":{},\"version\":\"3057\"},{\"appid\":\"llmidpclgepbgbgoecnhcmgfhmfplfao\",\"brand\":\"INBX\",\"cached_items\":[{\"sha256\":\""
		"bb4ccfc7eab38572123f00a908849e7e04b8319069cbcbc3402ad95641acb63f\"}],\"cohort\":\"rrf@0.20\",\"enabled\":true,\"lang\":\"en-GB\",\"ping\":{\"r\":-2},\"targetingattributes\":{\"AppCohort\":\"rrf@0.20\",\"AppMajorVersion\":\"141\",\"AppRollout\":0.2,\"AppVersion\":\"141.0.3537.85\",\"IsInternalUser\":false,\"Priority\":false,\"Updater\":\"Omaha\",\"UpdaterVersion\":\"1.3.203.13\"},\"updatecheck\":{},\"version\":\"2.1.86.0\"},{\"appid\":\"jcmcegpcehdchljeldgmmfbgcpnmgedo\",\"brand\":\"INBX\",\""
		"cached_items\":[{\"sha256\":\"bfe5168e9b64170961f6633ce86a7d2c74016b4743de77544c0ae3aa1b49af2a\"}],\"cohort\":\"rrf@0.38\",\"enabled\":true,\"installdate\":-1,\"lang\":\"en-GB\",\"ping\":{\"r\":-2},\"targetingattributes\":{\"AppCohort\":\"rrf@0.38\",\"AppMajorVersion\":\"141\",\"AppRollout\":0.38,\"AppVersion\":\"141.0.3537.85\",\"IsInternalUser\":false,\"Priority\":false,\"Updater\":\"Omaha\",\"UpdaterVersion\":\"1.3.203.13\"},\"updatecheck\":{},\"version\":\"2025.10.20.1\"},{\"appid\":\""
		"lfmeghnikdkbonehgjihjebgioakijgn\",\"brand\":\"INBX\",\"cached_items\":[{\"sha256\":\"36d572f7afb327838f5156795eba86e43bafec60991656f006a94253bbe92092\"}],\"cohort\":\"rrf@0.61\",\"enabled\":true,\"lang\":\"en-GB\",\"ping\":{\"r\":-2},\"targetingattributes\":{\"AppCohort\":\"rrf@0.61\",\"AppMajorVersion\":\"141\",\"AppRollout\":0.61,\"AppVersion\":\"141.0.3537.85\",\"IsInternalUser\":false,\"Priority\":false,\"Updater\":\"Omaha\",\"UpdaterVersion\":\"1.3.203.13\"},\"updatecheck\":{},\"version\":\""
		"2.0.0.30\"},{\"appid\":\"hjaimielcgmceiphgjjfddlgjklfpdei\",\"brand\":\"INBX\",\"cohort\":\"rrf@0.54\",\"enabled\":true,\"installdate\":-1,\"lang\":\"en-GB\",\"ping\":{\"r\":-2},\"targetingattributes\":{\"AppCohort\":\"rrf@0.54\",\"AppMajorVersion\":\"141\",\"AppRollout\":0.54,\"AppVersion\":\"141.0.3537.85\",\"IsInternalUser\":false,\"Priority\":false,\"Updater\":\"Omaha\",\"UpdaterVersion\":\"1.3.203.13\"},\"updatecheck\":{},\"version\":\"1.0.0.5\"},{\"appid\":\"gllimckfbolmioaaihpppacjccghejen"
		"\",\"brand\":\"INBX\",\"cohort\":\"rrf@0.78\",\"enabled\":true,\"installdate\":-1,\"lang\":\"en-GB\",\"ping\":{\"r\":-2},\"targetingattributes\":{\"AppCohort\":\"rrf@0.78\",\"AppMajorVersion\":\"141\",\"AppRollout\":0.78,\"AppVersion\":\"141.0.3537.85\",\"IsInternalUser\":false,\"Priority\":false,\"Updater\":\"Omaha\",\"UpdaterVersion\":\"1.3.203.13\"},\"updatecheck\":{},\"version\":\"1.2.0.0\"},{\"appid\":\"pmagihnlncbcefglppponlgakiphldeh\",\"brand\":\"INBX\",\"cohort\":\"rrf@0.42\",\"enabled\""
		":true,\"installdate\":-1,\"lang\":\"en-GB\",\"ping\":{\"r\":-2},\"targetingattributes\":{\"AppCohort\":\"rrf@0.42\",\"AppMajorVersion\":\"141\",\"AppRollout\":0.42,\"AppVersion\":\"141.0.3537.85\",\"IsInternalUser\":false,\"Priority\":false,\"Updater\":\"Omaha\",\"UpdaterVersion\":\"1.3.203.13\"},\"updatecheck\":{},\"version\":\"0.0.0.0\"},{\"appid\":\"kjadlaneoplcmkggapbkgaanblbheimb\",\"brand\":\"INBX\",\"cohort\":\"rrf@0.82\",\"enabled\":true,\"installdate\":-1,\"lang\":\"en-GB\",\"ping\":{\"r"
		"\":-2},\"targetingattributes\":{\"AppCohort\":\"rrf@0.82\",\"AppMajorVersion\":\"141\",\"AppRollout\":0.82,\"AppVersion\":\"141.0.3537.85\",\"IsInternalUser\":false,\"Priority\":false,\"Updater\":\"Omaha\",\"UpdaterVersion\":\"1.3.203.13\"},\"updatecheck\":{},\"version\":\"0.0.0.0\"},{\"appid\":\"ldfkbgjbencjpgjfleiooeldhjdapggh\",\"brand\":\"INBX\",\"cohort\":\"rrf@0.37\",\"enabled\":true,\"installdate\":-1,\"lang\":\"en-GB\",\"ping\":{\"r\":-2},\"targetingattributes\":{\"AppCohort\":\"rrf@0.37\""
		",\"AppMajorVersion\":\"141\",\"AppRollout\":0.37,\"AppVersion\":\"141.0.3537.85\",\"IsInternalUser\":false,\"Priority\":false,\"Updater\":\"Omaha\",\"UpdaterVersion\":\"1.3.203.13\"},\"updatecheck\":{},\"version\":\"0.0.0.0\"},{\"appid\":\"hajigopbbjhghbfimgkfmpenfkclmohk\",\"brand\":\"INBX\",\"cohort\":\"rrf@0.94\",\"enabled\":true,\"installdate\":-1,\"lang\":\"en-GB\",\"ping\":{\"r\":-2},\"targetingattributes\":{\"AppCohort\":\"rrf@0.94\",\"AppMajorVersion\":\"141\",\"AppRollout\":0.94,\""
		"AppVersion\":\"141.0.3537.85\",\"IsInternalUser\":false,\"Priority\":false,\"Updater\":\"Omaha\",\"UpdaterVersion\":\"1.3.203.13\"},\"updatecheck\":{},\"version\":\"0.0.0.0\"},{\"appid\":\"mcfjlbnicoclaecapilmleaelokfnijm\",\"brand\":\"INBX\",\"cohort\":\"rrf@0.22\",\"enabled\":true,\"installdate\":-1,\"lang\":\"en-GB\",\"ping\":{\"r\":-2},\"targetingattributes\":{\"AppCohort\":\"rrf@0.22\",\"AppMajorVersion\":\"141\",\"AppRollout\":0.22,\"AppVersion\":\"141.0.3537.85\",\"IsInternalUser\":false,\""
		"Priority\":false,\"Updater\":\"Omaha\",\"UpdaterVersion\":\"1.3.203.13\"},\"updatecheck\":{},\"version\":\"0.0.0.0\"},{\"appid\":\"cllppcmmlnkggcmljjfigkcigaajjmid\",\"brand\":\"INBX\",\"cached_items\":[{\"sha256\":\"38b9a60260c000df8eadd64719d86020e30480df9afb893e60b5ef7d780616a5\"}],\"cohort\":\"rrf@0.40\",\"enabled\":true,\"installdate\":-1,\"lang\":\"en-GB\",\"ping\":{\"r\":-2},\"targetingattributes\":{\"AppCohort\":\"rrf@0.40\",\"AppMajorVersion\":\"141\",\"AppRollout\":0.4,\"AppVersion\":\""
		"141.0.3537.85\",\"IsInternalUser\":false,\"Priority\":false,\"Updater\":\"Omaha\",\"UpdaterVersion\":\"1.3.203.13\"},\"updatecheck\":{},\"version\":\"128.18367.18366.1\"},{\"appid\":\"pdfjdcjjjegpclfiilihfkmdfndkneei\",\"brand\":\"INBX\",\"cached_items\":[{\"sha256\":\"8a5ae7ba183c6349a26d5b81ca4379b1e9e147ecfdc7d3bd0e7d205410e32fb4\"}],\"cohort\":\"rrf@0.91\",\"enabled\":true,\"installdate\":-1,\"lang\":\"en-GB\",\"ping\":{\"r\":-2},\"targetingattributes\":{\"AppCohort\":\"rrf@0.91\",\""
		"AppMajorVersion\":\"141\",\"AppRollout\":0.91,\"AppVersion\":\"141.0.3537.85\",\"IsInternalUser\":false,\"Priority\":false,\"Updater\":\"Omaha\",\"UpdaterVersion\":\"1.3.203.13\"},\"updatecheck\":{},\"version\":\"2025.7.24.0\"}],\"arch\":\"x64\",\"dedup\":\"cr\",\"domainjoined\":true,\"hw\":{\"avx\":1,\"physmemory\":8,\"sse\":1,\"sse2\":1,\"sse3\":1,\"sse41\":1,\"sse42\":1,\"ssse3\":1},\"ismachine\":1,\"os\":{\"arch\":\"x86_64\",\"platform\":\"Windows\",\"version\":\"10.0.26200.6899\"},\""
		"prodversion\":\"141.0.3537.85\",\"protocol\":\"4.0\",\"requestid\":\"{6b4fd052-769a-4007-b386-71d14bb17346}\",\"sessionid\":\"{84263c72-e589-4c1f-baec-68c682c1b345}\",\"updaters\":{\"autoupdatecheckenabled\":true,\"ismachine\":1,\"lastchecked\":0,\"laststarted\":0,\"name\":\"Omaha\",\"updatepolicy\":-1,\"version\":\"1.3.203.13\"},\"updaterversion\":\"141.0.3537.85\"}}", 
		LAST);

	web_custom_request("3_2", 
		"URL=https://nav-edge.smartscreen.microsoft.com/api/browser/edge/navigate/3", 
		"Method=POST", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=", 
		"Snapshot=t15.inf", 
		"Mode=HTML", 
		"EncType=application/json; charset=utf-8", 
		"Body={\"userAgent\":\"Mozilla/5.0 (Windows NT 10.0; Win64; x64) AppleWebKit/537.36 (KHTML, like Gecko) Chrome/141.0.0.0 Safari/537.36 Edg/141.0.0.0\",\"redirectChain\":{\"source\":\"https://petstore.octoperf.com/\",\"chain\":[]},\"identity\":{\"user\":{\"locale\":\"en-US\"},\"device\":{\"id\":null,\"customId\":\"6b550133-2f32-46d0-8d91-17edbe8e17ed\",\"onlineIdTicket\":\"t=GwD2Ad9tBAAUNGWfndA/YJrqTGeZ7EgYAHpvoXEOZgAAEHfUhYJ1NMyDzKuMALO5h4jAAayF4Sgz8TXBtk1s/"
		"NosT6BzIUz1HtjRW7XctTveAu0DaetAnA917RSXQ7z0Uv3t2pO3eqVX+eC+p1D6unUSYSvTDJ4eGw9kZPElVsNvy1WaW75I4KAIPYAZPFsMZBSioPXVZ1NhRSLVcxUthlMz/OAOStvL/cRmGRNW6UpMo8n17+uDspcJUS2JmvPuPj/LJP3eSbYtmysgjssMF2reRdiQFWHkpzKAo7vmMLyOcYHKFuxG5MCrTp+vQ8qhP6A1aZghEeWI7cWTJUNRu5h8ZCb/uOUxkjIa/lf4SZch7ekeK4u8XO2IlzC06vOdKXN4FrANB6FexVGdOAXycU2Hyr0o6b7Fw/bR8ywOpH5gx6s+wj49qlV8pKqP4iHBbLuk/ze+HKqO2N4796HcLrMKb5GP3iXVCwfPf14wd8gQv7lqEKLogopQoA2GcaMXb2IeHYa7pAm1vYu+"
		"KbYmSXxy6AxXAS9TIhkRmw8FoPq7No86JROQuI4D2tWVgE125kxgAdMQSWsrcWxMK3QP7Awe0ZqFnOOXmrwGv+xycdsgBLqvc4oyFMkBXHZ8//fspVjORybc1mHcibA1FuwL5oIReFb6AQ==&p=\",\"family\":3,\"locale\":\"en-US\",\"osVersion\":\"10.0.26200.6899.ge_release\",\"browser\":{\"internetExplorer\":\"9.11.26100.0\"},\"netJoinStatus\":2,\"enterprise\":{},\"cloudSku\":false,\"architecture\":9},\"caller\":{\"locale\":\"en-US\",\"name\":\"\",\"version\":\"141.0.3537.85 (Official build) \"},\"client\":{\"version\":\"281483731075072\",\""
		"data\":{\"topTraffic\":\"638004170464094982\",\"customSynchronousLookupUris\":\"0\",\"edgeSettings\":\"2.0-a82cb2897a8bf9445d68dcc2be05af89ad4b2fda1fddb2952693be7cd5353ad3\",\"customSettings\":\"F95BA787499AB4FA9EFFF472CE383A14\"}}},\"config\":{\"user\":{\"uriReputation\":{\"enforcedByPolicy\":false,\"level\":\"warn\"}},\"device\":{\"appControl\":{\"level\":\"anywhere\"},\"appReputation\":{\"enforcedByPolicy\":false,\"level\":\"warn\"}}},\"destination\":{\"uri\":\"https://petstore.octoperf.com/"
		"actions/Catalog.action\",\"ip\":\"78.46.109.21\"},\"referrer\":{\"uri\":\"https://petstore.octoperf.com/\",\"ip\":\"78.46.109.21\"},\"type\":\"top\",\"forceServiceDetermination\":false,\"correlationId\":\"139b20a1-64df-4e13-b752-c6a1477b5a99\",\"synchronous\":false}", 
		LAST);

	web_url("Catalog.action", 
		"URL=https://petstore.octoperf.com/actions/Catalog.action", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=https://petstore.octoperf.com/", 
		"Snapshot=t16.inf", 
		"Mode=HTML", 
		LAST);

	lr_think_time(5);

	web_custom_request("3_3", 
		"URL=https://nav-edge.smartscreen.microsoft.com/api/browser/edge/navigate/3", 
		"Method=POST", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=", 
		"Snapshot=t17.inf", 
		"Mode=HTML", 
		"EncType=application/json; charset=utf-8", 
		"Body={\"userAgent\":\"Mozilla/5.0 (Windows NT 10.0; Win64; x64) AppleWebKit/537.36 (KHTML, like Gecko) Chrome/141.0.0.0 Safari/537.36 Edg/141.0.0.0\",\"redirectChain\":{\"source\":\"https://petstore.octoperf.com/actions/Catalog.action\",\"chain\":[]},\"identity\":{\"user\":{\"locale\":\"en-US\"},\"device\":{\"id\":null,\"customId\":\"c1e2cffb-594a-4cc7-ac08-2c7940290350\",\"onlineIdTicket\":\"t=GwD2Ad9tBAAUNGWfndA/YJrqTGeZ7EgYAHpvoXEOZgAAEHfUhYJ1NMyDzKuMALO5h4jAAayF4Sgz8TXBtk1s/"
		"NosT6BzIUz1HtjRW7XctTveAu0DaetAnA917RSXQ7z0Uv3t2pO3eqVX+eC+p1D6unUSYSvTDJ4eGw9kZPElVsNvy1WaW75I4KAIPYAZPFsMZBSioPXVZ1NhRSLVcxUthlMz/OAOStvL/cRmGRNW6UpMo8n17+uDspcJUS2JmvPuPj/LJP3eSbYtmysgjssMF2reRdiQFWHkpzKAo7vmMLyOcYHKFuxG5MCrTp+vQ8qhP6A1aZghEeWI7cWTJUNRu5h8ZCb/uOUxkjIa/lf4SZch7ekeK4u8XO2IlzC06vOdKXN4FrANB6FexVGdOAXycU2Hyr0o6b7Fw/bR8ywOpH5gx6s+wj49qlV8pKqP4iHBbLuk/ze+HKqO2N4796HcLrMKb5GP3iXVCwfPf14wd8gQv7lqEKLogopQoA2GcaMXb2IeHYa7pAm1vYu+"
		"KbYmSXxy6AxXAS9TIhkRmw8FoPq7No86JROQuI4D2tWVgE125kxgAdMQSWsrcWxMK3QP7Awe0ZqFnOOXmrwGv+xycdsgBLqvc4oyFMkBXHZ8//fspVjORybc1mHcibA1FuwL5oIReFb6AQ==&p=\",\"family\":3,\"locale\":\"en-US\",\"osVersion\":\"10.0.26200.6899.ge_release\",\"browser\":{\"internetExplorer\":\"9.11.26100.0\"},\"netJoinStatus\":2,\"enterprise\":{},\"cloudSku\":false,\"architecture\":9},\"caller\":{\"locale\":\"en-US\",\"name\":\"\",\"version\":\"141.0.3537.85 (Official build) \"},\"client\":{\"version\":\"281483731075072\",\""
		"data\":{\"topTraffic\":\"638004170464094982\",\"customSynchronousLookupUris\":\"0\",\"edgeSettings\":\"2.0-a82cb2897a8bf9445d68dcc2be05af89ad4b2fda1fddb2952693be7cd5353ad3\",\"customSettings\":\"F95BA787499AB4FA9EFFF472CE383A14\"}}},\"config\":{\"user\":{\"uriReputation\":{\"enforcedByPolicy\":false,\"level\":\"warn\"}},\"device\":{\"appControl\":{\"level\":\"anywhere\"},\"appReputation\":{\"enforcedByPolicy\":false,\"level\":\"warn\"}}},\"destination\":{\"uri\":\"https://petstore.octoperf.com/"
		"actions/Account.action;jsessionid=6FCB8A37B43369796D8FBC392D9947EF?signonForm=\",\"ip\":null},\"referrer\":{\"uri\":\"https://petstore.octoperf.com/actions/Catalog.action\",\"ip\":null},\"type\":\"top\",\"forceServiceDetermination\":false,\"correlationId\":\"847f5dea-53f1-49fd-87e4-02f3ec6e29ac\",\"synchronous\":false}", 
		LAST);

	web_url("4001093852167439374", 
		"URL=https://edge.microsoft.com/autofillservice/core/page/-2883966096674770251/4001093852167439374?CIdAlgoVersion=2", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=", 
		"Snapshot=t18.inf", 
		"Mode=HTML", 
		LAST);

	web_url("Account.action;jsessionid=6FCB8A37B43369796D8FBC392D9947EF", 
		"URL=https://petstore.octoperf.com/actions/Account.action;jsessionid=6FCB8A37B43369796D8FBC392D9947EF?signonForm=", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=https://petstore.octoperf.com/actions/Catalog.action", 
		"Snapshot=t19.inf", 
		"Mode=HTML", 
		LAST);

	web_url("-7519006624476314546%7C1947641394775173751", 
		"URL=https://edge.microsoft.com/autofillservice/core/page/-2883966096674770251/-7519006624476314546%7C1947641394775173751?CIdAlgoVersion=2", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=", 
		"Snapshot=t20.inf", 
		"Mode=HTML", 
		LAST);

	web_submit_data("Account.action", 
		"Action=https://petstore.octoperf.com/actions/Account.action", 
		"Method=POST", 
		"RecContentType=text/html", 
		"Referer=https://petstore.octoperf.com/actions/Account.action;jsessionid=6FCB8A37B43369796D8FBC392D9947EF?signonForm=", 
		"Snapshot=t21.inf", 
		"Mode=HTML", 
		ITEMDATA, 
		"Name=username", "Value=vv1234", ENDITEM, 
		"Name=password", "Value=vv1234", ENDITEM, 
		"Name=signon", "Value=Login", ENDITEM, 
		"Name=_sourcePage", "Value=AP0gTq2VuPErBn0TbCv3C7GCAKOoaS0K-bWwXvlBaLpA0UDT280XSisHyYcpeiMLkvQyGN7_POrupv2BgTm2PHNMQhk4an5tnYkSbra9gAU=", ENDITEM, 
		"Name=__fp", "Value=neUMsHIbYGk5P4bpBwdl5PvwN-HifN5MRYbcY625JyLswAzR5qn36QmYczFAQryD", ENDITEM, 
		LAST);

	web_url("-3120836227635258132", 
		"URL=https://edge.microsoft.com/autofillservice/core/page/-2883966096674770251/-3120836227635258132?CIdAlgoVersion=2", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=", 
		"Snapshot=t22.inf", 
		"Mode=HTML", 
		LAST);

	web_url("Catalog.action_2", 
		"URL=https://petstore.octoperf.com/actions/Catalog.action?viewCategory=&categoryId=FISH", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=https://petstore.octoperf.com/actions/Catalog.action", 
		"Snapshot=t23.inf", 
		"Mode=HTML", 
		LAST);

	web_custom_request("3_4", 
		"URL=https://nav-edge.smartscreen.microsoft.com/api/browser/edge/navigate/3", 
		"Method=POST", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=", 
		"Snapshot=t24.inf", 
		"Mode=HTML", 
		"EncType=application/json; charset=utf-8", 
		"Body={\"userAgent\":\"Mozilla/5.0 (Windows NT 10.0; Win64; x64) AppleWebKit/537.36 (KHTML, like Gecko) Chrome/141.0.0.0 Safari/537.36 Edg/141.0.0.0\",\"redirectChain\":{\"source\":\"https://petstore.octoperf.com/actions/Catalog.action\",\"chain\":[]},\"identity\":{\"user\":{\"locale\":\"en-US\"},\"device\":{\"id\":null,\"customId\":\"6077c4d7-8e8d-4cf9-81e2-05abfc2ecbc5\",\"onlineIdTicket\":\"t=GwD2Ad9tBAAUNGWfndA/YJrqTGeZ7EgYAHpvoXEOZgAAEHfUhYJ1NMyDzKuMALO5h4jAAayF4Sgz8TXBtk1s/"
		"NosT6BzIUz1HtjRW7XctTveAu0DaetAnA917RSXQ7z0Uv3t2pO3eqVX+eC+p1D6unUSYSvTDJ4eGw9kZPElVsNvy1WaW75I4KAIPYAZPFsMZBSioPXVZ1NhRSLVcxUthlMz/OAOStvL/cRmGRNW6UpMo8n17+uDspcJUS2JmvPuPj/LJP3eSbYtmysgjssMF2reRdiQFWHkpzKAo7vmMLyOcYHKFuxG5MCrTp+vQ8qhP6A1aZghEeWI7cWTJUNRu5h8ZCb/uOUxkjIa/lf4SZch7ekeK4u8XO2IlzC06vOdKXN4FrANB6FexVGdOAXycU2Hyr0o6b7Fw/bR8ywOpH5gx6s+wj49qlV8pKqP4iHBbLuk/ze+HKqO2N4796HcLrMKb5GP3iXVCwfPf14wd8gQv7lqEKLogopQoA2GcaMXb2IeHYa7pAm1vYu+"
		"KbYmSXxy6AxXAS9TIhkRmw8FoPq7No86JROQuI4D2tWVgE125kxgAdMQSWsrcWxMK3QP7Awe0ZqFnOOXmrwGv+xycdsgBLqvc4oyFMkBXHZ8//fspVjORybc1mHcibA1FuwL5oIReFb6AQ==&p=\",\"family\":3,\"locale\":\"en-US\",\"osVersion\":\"10.0.26200.6899.ge_release\",\"browser\":{\"internetExplorer\":\"9.11.26100.0\"},\"netJoinStatus\":2,\"enterprise\":{},\"cloudSku\":false,\"architecture\":9},\"caller\":{\"locale\":\"en-US\",\"name\":\"\",\"version\":\"141.0.3537.85 (Official build) \"},\"client\":{\"version\":\"281483731075072\",\""
		"data\":{\"topTraffic\":\"638004170464094982\",\"customSynchronousLookupUris\":\"0\",\"edgeSettings\":\"2.0-a82cb2897a8bf9445d68dcc2be05af89ad4b2fda1fddb2952693be7cd5353ad3\",\"customSettings\":\"F95BA787499AB4FA9EFFF472CE383A14\"}}},\"config\":{\"user\":{\"uriReputation\":{\"enforcedByPolicy\":false,\"level\":\"warn\"}},\"device\":{\"appControl\":{\"level\":\"anywhere\"},\"appReputation\":{\"enforcedByPolicy\":false,\"level\":\"warn\"}}},\"destination\":{\"uri\":\"https://petstore.octoperf.com/"
		"actions/Catalog.action?viewCategory=&categoryId=FISH\",\"ip\":\"78.46.109.21\"},\"referrer\":{\"uri\":\"https://petstore.octoperf.com/actions/Catalog.action\",\"ip\":\"78.46.109.21\"},\"type\":\"top\",\"forceServiceDetermination\":false,\"correlationId\":\"52cae3f1-4038-43cb-b904-bb28f54d8b6b\",\"synchronous\":false}", 
		LAST);

	web_custom_request("3_5", 
		"URL=https://nav-edge.smartscreen.microsoft.com/api/browser/edge/navigate/3", 
		"Method=POST", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=", 
		"Snapshot=t25.inf", 
		"Mode=HTML", 
		"EncType=application/json; charset=utf-8", 
		"Body={\"userAgent\":\"Mozilla/5.0 (Windows NT 10.0; Win64; x64) AppleWebKit/537.36 (KHTML, like Gecko) Chrome/141.0.0.0 Safari/537.36 Edg/141.0.0.0\",\"redirectChain\":{\"source\":\"https://petstore.octoperf.com/actions/Catalog.action?viewCategory=&categoryId=FISH\",\"chain\":[]},\"identity\":{\"user\":{\"locale\":\"en-US\"},\"device\":{\"id\":null,\"customId\":\"efca807c-89bf-4be4-a674-6124d72a66e7\",\"onlineIdTicket\":\"t=GwD2Ad9tBAAUNGWfndA/"
		"YJrqTGeZ7EgYAHpvoXEOZgAAEHfUhYJ1NMyDzKuMALO5h4jAAayF4Sgz8TXBtk1s/NosT6BzIUz1HtjRW7XctTveAu0DaetAnA917RSXQ7z0Uv3t2pO3eqVX+eC+p1D6unUSYSvTDJ4eGw9kZPElVsNvy1WaW75I4KAIPYAZPFsMZBSioPXVZ1NhRSLVcxUthlMz/OAOStvL/cRmGRNW6UpMo8n17+uDspcJUS2JmvPuPj/LJP3eSbYtmysgjssMF2reRdiQFWHkpzKAo7vmMLyOcYHKFuxG5MCrTp+vQ8qhP6A1aZghEeWI7cWTJUNRu5h8ZCb/uOUxkjIa/lf4SZch7ekeK4u8XO2IlzC06vOdKXN4FrANB6FexVGdOAXycU2Hyr0o6b7Fw/bR8ywOpH5gx6s+wj49qlV8pKqP4iHBbLuk/ze+"
		"HKqO2N4796HcLrMKb5GP3iXVCwfPf14wd8gQv7lqEKLogopQoA2GcaMXb2IeHYa7pAm1vYu+KbYmSXxy6AxXAS9TIhkRmw8FoPq7No86JROQuI4D2tWVgE125kxgAdMQSWsrcWxMK3QP7Awe0ZqFnOOXmrwGv+xycdsgBLqvc4oyFMkBXHZ8//fspVjORybc1mHcibA1FuwL5oIReFb6AQ==&p=\",\"family\":3,\"locale\":\"en-US\",\"osVersion\":\"10.0.26200.6899.ge_release\",\"browser\":{\"internetExplorer\":\"9.11.26100.0\"},\"netJoinStatus\":2,\"enterprise\":{},\"cloudSku\":false,\"architecture\":9},\"caller\":{\"locale\":\"en-US\",\"name\":\"\",\"version\":\""
		"141.0.3537.85 (Official build) \"},\"client\":{\"version\":\"281483731075072\",\"data\":{\"topTraffic\":\"638004170464094982\",\"customSynchronousLookupUris\":\"0\",\"edgeSettings\":\"2.0-a82cb2897a8bf9445d68dcc2be05af89ad4b2fda1fddb2952693be7cd5353ad3\",\"customSettings\":\"F95BA787499AB4FA9EFFF472CE383A14\"}}},\"config\":{\"user\":{\"uriReputation\":{\"enforcedByPolicy\":false,\"level\":\"warn\"}},\"device\":{\"appControl\":{\"level\":\"anywhere\"},\"appReputation\":{\"enforcedByPolicy\":false,"
		"\"level\":\"warn\"}}},\"destination\":{\"uri\":\"https://petstore.octoperf.com/actions/Catalog.action?viewProduct=&productId=FI-SW-01\",\"ip\":\"78.46.109.21\"},\"referrer\":{\"uri\":\"https://petstore.octoperf.com/actions/Catalog.action?viewCategory=&categoryId=FISH\",\"ip\":\"78.46.109.21\"},\"type\":\"top\",\"forceServiceDetermination\":false,\"correlationId\":\"595562ae-4e84-4733-abb7-948c841a47a9\",\"synchronous\":false}", 
		LAST);

	web_url("Catalog.action_3", 
		"URL=https://petstore.octoperf.com/actions/Catalog.action?viewProduct=&productId=FI-SW-01", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=https://petstore.octoperf.com/actions/Catalog.action?viewCategory=&categoryId=FISH", 
		"Snapshot=t26.inf", 
		"Mode=HTML", 
		LAST);

	web_custom_request("3_6", 
		"URL=https://nav-edge.smartscreen.microsoft.com/api/browser/edge/navigate/3", 
		"Method=POST", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=", 
		"Snapshot=t27.inf", 
		"Mode=HTML", 
		"EncType=application/json; charset=utf-8", 
		"Body={\"userAgent\":\"Mozilla/5.0 (Windows NT 10.0; Win64; x64) AppleWebKit/537.36 (KHTML, like Gecko) Chrome/141.0.0.0 Safari/537.36 Edg/141.0.0.0\",\"redirectChain\":{\"source\":\"https://petstore.octoperf.com/actions/Catalog.action?viewProduct=&productId=FI-SW-01\",\"chain\":[]},\"identity\":{\"user\":{\"locale\":\"en-US\"},\"device\":{\"id\":null,\"customId\":\"edc9e1ca-6f75-46b7-b334-8628c0f6264b\",\"onlineIdTicket\":\"t=GwD2Ad9tBAAUNGWfndA/"
		"YJrqTGeZ7EgYAHpvoXEOZgAAEHfUhYJ1NMyDzKuMALO5h4jAAayF4Sgz8TXBtk1s/NosT6BzIUz1HtjRW7XctTveAu0DaetAnA917RSXQ7z0Uv3t2pO3eqVX+eC+p1D6unUSYSvTDJ4eGw9kZPElVsNvy1WaW75I4KAIPYAZPFsMZBSioPXVZ1NhRSLVcxUthlMz/OAOStvL/cRmGRNW6UpMo8n17+uDspcJUS2JmvPuPj/LJP3eSbYtmysgjssMF2reRdiQFWHkpzKAo7vmMLyOcYHKFuxG5MCrTp+vQ8qhP6A1aZghEeWI7cWTJUNRu5h8ZCb/uOUxkjIa/lf4SZch7ekeK4u8XO2IlzC06vOdKXN4FrANB6FexVGdOAXycU2Hyr0o6b7Fw/bR8ywOpH5gx6s+wj49qlV8pKqP4iHBbLuk/ze+"
		"HKqO2N4796HcLrMKb5GP3iXVCwfPf14wd8gQv7lqEKLogopQoA2GcaMXb2IeHYa7pAm1vYu+KbYmSXxy6AxXAS9TIhkRmw8FoPq7No86JROQuI4D2tWVgE125kxgAdMQSWsrcWxMK3QP7Awe0ZqFnOOXmrwGv+xycdsgBLqvc4oyFMkBXHZ8//fspVjORybc1mHcibA1FuwL5oIReFb6AQ==&p=\",\"family\":3,\"locale\":\"en-US\",\"osVersion\":\"10.0.26200.6899.ge_release\",\"browser\":{\"internetExplorer\":\"9.11.26100.0\"},\"netJoinStatus\":2,\"enterprise\":{},\"cloudSku\":false,\"architecture\":9},\"caller\":{\"locale\":\"en-US\",\"name\":\"\",\"version\":\""
		"141.0.3537.85 (Official build) \"},\"client\":{\"version\":\"281483731075072\",\"data\":{\"topTraffic\":\"638004170464094982\",\"customSynchronousLookupUris\":\"0\",\"edgeSettings\":\"2.0-a82cb2897a8bf9445d68dcc2be05af89ad4b2fda1fddb2952693be7cd5353ad3\",\"customSettings\":\"F95BA787499AB4FA9EFFF472CE383A14\"}}},\"config\":{\"user\":{\"uriReputation\":{\"enforcedByPolicy\":false,\"level\":\"warn\"}},\"device\":{\"appControl\":{\"level\":\"anywhere\"},\"appReputation\":{\"enforcedByPolicy\":false,"
		"\"level\":\"warn\"}}},\"destination\":{\"uri\":\"https://petstore.octoperf.com/actions/Catalog.action?viewItem=&itemId=EST-1\",\"ip\":\"78.46.109.21\"},\"referrer\":{\"uri\":\"https://petstore.octoperf.com/actions/Catalog.action?viewProduct=&productId=FI-SW-01\",\"ip\":\"78.46.109.21\"},\"type\":\"top\",\"forceServiceDetermination\":false,\"correlationId\":\"3c2d57ce-b809-4088-8155-3443ed330766\",\"synchronous\":false}", 
		LAST);

	web_url("Catalog.action_4", 
		"URL=https://petstore.octoperf.com/actions/Catalog.action?viewItem=&itemId=EST-1", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=https://petstore.octoperf.com/actions/Catalog.action?viewProduct=&productId=FI-SW-01", 
		"Snapshot=t28.inf", 
		"Mode=HTML", 
		LAST);

	web_custom_request("3_7", 
		"URL=https://nav-edge.smartscreen.microsoft.com/api/browser/edge/navigate/3", 
		"Method=POST", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=", 
		"Snapshot=t29.inf", 
		"Mode=HTML", 
		"EncType=application/json; charset=utf-8", 
		"Body={\"userAgent\":\"Mozilla/5.0 (Windows NT 10.0; Win64; x64) AppleWebKit/537.36 (KHTML, like Gecko) Chrome/141.0.0.0 Safari/537.36 Edg/141.0.0.0\",\"redirectChain\":{\"source\":\"https://petstore.octoperf.com/actions/Catalog.action?viewItem=&itemId=EST-1\",\"chain\":[]},\"identity\":{\"user\":{\"locale\":\"en-US\"},\"device\":{\"id\":null,\"customId\":\"715b8258-3ca5-4f44-9875-cd1f46ac3be8\",\"onlineIdTicket\":\"t=GwD2Ad9tBAAUNGWfndA/"
		"YJrqTGeZ7EgYAHpvoXEOZgAAEHfUhYJ1NMyDzKuMALO5h4jAAayF4Sgz8TXBtk1s/NosT6BzIUz1HtjRW7XctTveAu0DaetAnA917RSXQ7z0Uv3t2pO3eqVX+eC+p1D6unUSYSvTDJ4eGw9kZPElVsNvy1WaW75I4KAIPYAZPFsMZBSioPXVZ1NhRSLVcxUthlMz/OAOStvL/cRmGRNW6UpMo8n17+uDspcJUS2JmvPuPj/LJP3eSbYtmysgjssMF2reRdiQFWHkpzKAo7vmMLyOcYHKFuxG5MCrTp+vQ8qhP6A1aZghEeWI7cWTJUNRu5h8ZCb/uOUxkjIa/lf4SZch7ekeK4u8XO2IlzC06vOdKXN4FrANB6FexVGdOAXycU2Hyr0o6b7Fw/bR8ywOpH5gx6s+wj49qlV8pKqP4iHBbLuk/ze+"
		"HKqO2N4796HcLrMKb5GP3iXVCwfPf14wd8gQv7lqEKLogopQoA2GcaMXb2IeHYa7pAm1vYu+KbYmSXxy6AxXAS9TIhkRmw8FoPq7No86JROQuI4D2tWVgE125kxgAdMQSWsrcWxMK3QP7Awe0ZqFnOOXmrwGv+xycdsgBLqvc4oyFMkBXHZ8//fspVjORybc1mHcibA1FuwL5oIReFb6AQ==&p=\",\"family\":3,\"locale\":\"en-US\",\"osVersion\":\"10.0.26200.6899.ge_release\",\"browser\":{\"internetExplorer\":\"9.11.26100.0\"},\"netJoinStatus\":2,\"enterprise\":{},\"cloudSku\":false,\"architecture\":9},\"caller\":{\"locale\":\"en-US\",\"name\":\"\",\"version\":\""
		"141.0.3537.85 (Official build) \"},\"client\":{\"version\":\"281483731075072\",\"data\":{\"topTraffic\":\"638004170464094982\",\"customSynchronousLookupUris\":\"0\",\"edgeSettings\":\"2.0-a82cb2897a8bf9445d68dcc2be05af89ad4b2fda1fddb2952693be7cd5353ad3\",\"customSettings\":\"F95BA787499AB4FA9EFFF472CE383A14\"}}},\"config\":{\"user\":{\"uriReputation\":{\"enforcedByPolicy\":false,\"level\":\"warn\"}},\"device\":{\"appControl\":{\"level\":\"anywhere\"},\"appReputation\":{\"enforcedByPolicy\":false,"
		"\"level\":\"warn\"}}},\"destination\":{\"uri\":\"https://petstore.octoperf.com/actions/Cart.action?addItemToCart=&workingItemId=EST-1\",\"ip\":\"78.46.109.21\"},\"referrer\":{\"uri\":\"https://petstore.octoperf.com/actions/Catalog.action?viewItem=&itemId=EST-1\",\"ip\":\"78.46.109.21\"},\"type\":\"top\",\"forceServiceDetermination\":false,\"correlationId\":\"58310fac-d584-4dc2-bcc9-ba666323f91d\",\"synchronous\":false}", 
		LAST);

	web_url("Cart.action", 
		"URL=https://petstore.octoperf.com/actions/Cart.action?addItemToCart=&workingItemId=EST-1", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=https://petstore.octoperf.com/actions/Catalog.action?viewItem=&itemId=EST-1", 
		"Snapshot=t30.inf", 
		"Mode=HTML", 
		LAST);

	web_url("-3120836227635258132%7C1575919900728964643", 
		"URL=https://edge.microsoft.com/autofillservice/core/page/-2883966096674770251/-3120836227635258132%7C1575919900728964643?CIdAlgoVersion=2", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=", 
		"Snapshot=t31.inf", 
		"Mode=HTML", 
		EXTRARES, 
		"Url=/extensionrevocation/v1/threatListUpdates:fetch?req=ChcKBm1zZWRnZRINMTQxLjAuMzUzNy44NRobCAEQCBoNMTc2MTAyNDAwODU2OSIEIAEgAigEIgIIAQ==&ct=application/x-protobuf&key=d414dd4f9db345fa8003e32adc81b362", "Referer=", ENDITEM, 
		LAST);

	web_custom_request("3_8", 
		"URL=https://nav-edge.smartscreen.microsoft.com/api/browser/edge/navigate/3", 
		"Method=POST", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=", 
		"Snapshot=t32.inf", 
		"Mode=HTML", 
		"EncType=application/json; charset=utf-8", 
		"Body={\"userAgent\":\"Mozilla/5.0 (Windows NT 10.0; Win64; x64) AppleWebKit/537.36 (KHTML, like Gecko) Chrome/141.0.0.0 Safari/537.36 Edg/141.0.0.0\",\"redirectChain\":{\"source\":\"https://petstore.octoperf.com/actions/Cart.action?addItemToCart=&workingItemId=EST-1\",\"chain\":[]},\"identity\":{\"user\":{\"locale\":\"en-US\"},\"device\":{\"id\":null,\"customId\":\"b078f57d-5890-4950-b5f3-04066a192799\",\"onlineIdTicket\":\"t=GwD2Ad9tBAAUNGWfndA/"
		"YJrqTGeZ7EgYAHpvoXEOZgAAEHfUhYJ1NMyDzKuMALO5h4jAAayF4Sgz8TXBtk1s/NosT6BzIUz1HtjRW7XctTveAu0DaetAnA917RSXQ7z0Uv3t2pO3eqVX+eC+p1D6unUSYSvTDJ4eGw9kZPElVsNvy1WaW75I4KAIPYAZPFsMZBSioPXVZ1NhRSLVcxUthlMz/OAOStvL/cRmGRNW6UpMo8n17+uDspcJUS2JmvPuPj/LJP3eSbYtmysgjssMF2reRdiQFWHkpzKAo7vmMLyOcYHKFuxG5MCrTp+vQ8qhP6A1aZghEeWI7cWTJUNRu5h8ZCb/uOUxkjIa/lf4SZch7ekeK4u8XO2IlzC06vOdKXN4FrANB6FexVGdOAXycU2Hyr0o6b7Fw/bR8ywOpH5gx6s+wj49qlV8pKqP4iHBbLuk/ze+"
		"HKqO2N4796HcLrMKb5GP3iXVCwfPf14wd8gQv7lqEKLogopQoA2GcaMXb2IeHYa7pAm1vYu+KbYmSXxy6AxXAS9TIhkRmw8FoPq7No86JROQuI4D2tWVgE125kxgAdMQSWsrcWxMK3QP7Awe0ZqFnOOXmrwGv+xycdsgBLqvc4oyFMkBXHZ8//fspVjORybc1mHcibA1FuwL5oIReFb6AQ==&p=\",\"family\":3,\"locale\":\"en-US\",\"osVersion\":\"10.0.26200.6899.ge_release\",\"browser\":{\"internetExplorer\":\"9.11.26100.0\"},\"netJoinStatus\":2,\"enterprise\":{},\"cloudSku\":false,\"architecture\":9},\"caller\":{\"locale\":\"en-US\",\"name\":\"\",\"version\":\""
		"141.0.3537.85 (Official build) \"},\"client\":{\"version\":\"281483731075072\",\"data\":{\"topTraffic\":\"638004170464094982\",\"customSynchronousLookupUris\":\"0\",\"edgeSettings\":\"2.0-a82cb2897a8bf9445d68dcc2be05af89ad4b2fda1fddb2952693be7cd5353ad3\",\"customSettings\":\"F95BA787499AB4FA9EFFF472CE383A14\"}}},\"config\":{\"user\":{\"uriReputation\":{\"enforcedByPolicy\":false,\"level\":\"warn\"}},\"device\":{\"appControl\":{\"level\":\"anywhere\"},\"appReputation\":{\"enforcedByPolicy\":false,"
		"\"level\":\"warn\"}}},\"destination\":{\"uri\":\"https://petstore.octoperf.com/actions/Order.action?newOrderForm=\",\"ip\":\"78.46.109.21\"},\"referrer\":{\"uri\":\"https://petstore.octoperf.com/actions/Cart.action?addItemToCart=&workingItemId=EST-1\",\"ip\":\"78.46.109.21\"},\"type\":\"top\",\"forceServiceDetermination\":false,\"correlationId\":\"3059e84c-4cf3-430c-863e-12735f97e0b3\",\"synchronous\":false}", 
		LAST);

	web_url("Order.action", 
		"URL=https://petstore.octoperf.com/actions/Order.action?newOrderForm=", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=https://petstore.octoperf.com/actions/Cart.action?addItemToCart=&workingItemId=EST-1", 
		"Snapshot=t33.inf", 
		"Mode=HTML", 
		LAST);

	web_url("6378783103502208898%7C-3504196936713184578", 
		"URL=https://edge.microsoft.com/autofillservice/core/page/-2883966096674770251/6378783103502208898%7C-3504196936713184578?CIdAlgoVersion=2", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=", 
		"Snapshot=t34.inf", 
		"Mode=HTML", 
		LAST);

	lr_think_time(4);

	web_custom_request("aiSuggestions", 
		"URL=https://edge.microsoft.com/autofillservice/core/aiSuggestions?useMultilingual=true", 
		"Method=POST", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=", 
		"Snapshot=t35.inf", 
		"Mode=HTML", 
		"EncType=application/json", 
		"Body={\"currentFormData\":{\"domainInfo\":{\"URL\":\"https://petstore.octoperf.com/actions/Order.action\",\"pageLocale\":\"en-GB\"},\"fieldData\":[{\"autocompleteAttribute\":\"\",\"hintText\":\"\",\"label\":\"Card Number:\",\"value\":\"999 9999 9999 9999\"},{\"autocompleteAttribute\":\"\",\"hintText\":\"\",\"label\":\"Expiry Date (MM/YYYY):\",\"value\":\"12/03\"},{\"autocompleteAttribute\":\"\",\"hintText\":\"\",\"label\":\"First name:\",\"value\":\"bbiii\"},{\"autocompleteAttribute\":\"\",\""
		"hintText\":\"\",\"label\":\"Last name:\",\"value\":\"jhjh\"},{\"autocompleteAttribute\":\"\",\"hintText\":\"\",\"label\":\"Address 1:\",\"value\":\"hjdhjfh\"},{\"autocompleteAttribute\":\"\",\"hintText\":\"\",\"label\":\"Address 2:\",\"value\":\"hdhjhd\"},{\"autocompleteAttribute\":\"\",\"hintText\":\"\",\"label\":\"City:\",\"value\":\"hghg\"},{\"autocompleteAttribute\":\"\",\"hintText\":\"\",\"label\":\"State:\",\"value\":\"jhjh\"},{\"autocompleteAttribute\":\"\",\"hintText\":\"\",\"label\":\"Zip"
		":\",\"value\":\"789678\"},{\"autocompleteAttribute\":\"\",\"hintText\":\"\",\"label\":\"Country:\",\"value\":\"hvhv\"}],\"formTitle\":\"\"},\"lastSubmittedForms\":[{\"fieldData\":[{\"type\":\"Card Type\",\"value\":\"Visa\"},{\"type\":\"Card Number\",\"value\":\"999 9999 9999 9999\"},{\"type\":\"Expiry Date (MM/YYYY)\",\"value\":\"12/03\"},{\"type\":\"First name\",\"value\":\"bbiii\"},{\"type\":\"Last name\",\"value\":\"jhjh\"},{\"type\":\"Address 1\",\"value\":\"hjdhjfh\"},{\"type\":\"Address 2\","
		"\"value\":\"hdhjhd\"},{\"type\":\"City\",\"value\":\"hghg\"},{\"type\":\"State\",\"value\":\"jhjh\"},{\"type\":\"Zip\",\"value\":\"789678\"},{\"type\":\"Country\",\"value\":\"hvhv\"}]}],\"lastUsedProfiles\":[{\"fieldData\":[{\"type\":\"NAME_FIRST\",\"value\":\"vv1234\"},{\"type\":\"NAME_FULL\",\"value\":\"vv1234\"},{\"type\":\"ADDRESS_HOME_COUNTRY\",\"value\":\"IN\"}]}],\"mostUsedProfiles\":[{\"fieldData\":[{\"type\":\"NAME_FIRST\",\"value\":\"vv1234\"},{\"type\":\"NAME_FULL\",\"value\":\"vv1234\""
		"},{\"type\":\"ADDRESS_HOME_COUNTRY\",\"value\":\"IN\"}]}]}", 
		LAST);

	web_custom_request("3_9", 
		"URL=https://nav-edge.smartscreen.microsoft.com/api/browser/edge/navigate/3", 
		"Method=POST", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=", 
		"Snapshot=t36.inf", 
		"Mode=HTML", 
		"EncType=application/json; charset=utf-8", 
		"Body={\"userAgent\":\"Mozilla/5.0 (Windows NT 10.0; Win64; x64) AppleWebKit/537.36 (KHTML, like Gecko) Chrome/141.0.0.0 Safari/537.36 Edg/141.0.0.0\",\"redirectChain\":{\"source\":\"https://petstore.octoperf.com/actions/Order.action?newOrderForm=\",\"chain\":[]},\"identity\":{\"user\":{\"locale\":\"en-US\"},\"device\":{\"id\":null,\"customId\":\"c6f7cb7d-887c-49e8-9812-e8d004a83d5b\",\"onlineIdTicket\":\"t=GwD2Ad9tBAAUNGWfndA/YJrqTGeZ7EgYAHpvoXEOZgAAEHfUhYJ1NMyDzKuMALO5h4jAAayF4Sgz8TXBtk1s/"
		"NosT6BzIUz1HtjRW7XctTveAu0DaetAnA917RSXQ7z0Uv3t2pO3eqVX+eC+p1D6unUSYSvTDJ4eGw9kZPElVsNvy1WaW75I4KAIPYAZPFsMZBSioPXVZ1NhRSLVcxUthlMz/OAOStvL/cRmGRNW6UpMo8n17+uDspcJUS2JmvPuPj/LJP3eSbYtmysgjssMF2reRdiQFWHkpzKAo7vmMLyOcYHKFuxG5MCrTp+vQ8qhP6A1aZghEeWI7cWTJUNRu5h8ZCb/uOUxkjIa/lf4SZch7ekeK4u8XO2IlzC06vOdKXN4FrANB6FexVGdOAXycU2Hyr0o6b7Fw/bR8ywOpH5gx6s+wj49qlV8pKqP4iHBbLuk/ze+HKqO2N4796HcLrMKb5GP3iXVCwfPf14wd8gQv7lqEKLogopQoA2GcaMXb2IeHYa7pAm1vYu+"
		"KbYmSXxy6AxXAS9TIhkRmw8FoPq7No86JROQuI4D2tWVgE125kxgAdMQSWsrcWxMK3QP7Awe0ZqFnOOXmrwGv+xycdsgBLqvc4oyFMkBXHZ8//fspVjORybc1mHcibA1FuwL5oIReFb6AQ==&p=\",\"family\":3,\"locale\":\"en-US\",\"osVersion\":\"10.0.26200.6899.ge_release\",\"browser\":{\"internetExplorer\":\"9.11.26100.0\"},\"netJoinStatus\":2,\"enterprise\":{},\"cloudSku\":false,\"architecture\":9},\"caller\":{\"locale\":\"en-US\",\"name\":\"\",\"version\":\"141.0.3537.85 (Official build) \"},\"client\":{\"version\":\"281483731075072\",\""
		"data\":{\"topTraffic\":\"638004170464094982\",\"customSynchronousLookupUris\":\"0\",\"edgeSettings\":\"2.0-a82cb2897a8bf9445d68dcc2be05af89ad4b2fda1fddb2952693be7cd5353ad3\",\"customSettings\":\"F95BA787499AB4FA9EFFF472CE383A14\"}}},\"config\":{\"user\":{\"uriReputation\":{\"enforcedByPolicy\":false,\"level\":\"warn\"}},\"device\":{\"appControl\":{\"level\":\"anywhere\"},\"appReputation\":{\"enforcedByPolicy\":false,\"level\":\"warn\"}}},\"destination\":{\"uri\":\"https://petstore.octoperf.com/"
		"actions/Order.action\",\"ip\":null},\"referrer\":{\"uri\":\"https://petstore.octoperf.com/actions/Order.action?newOrderForm=\",\"ip\":null},\"type\":\"top\",\"forceServiceDetermination\":false,\"correlationId\":\"6c82dca3-cfc4-4e30-bf7a-bc7824028a95\",\"synchronous\":false}", 
		LAST);

	web_url("paymentInstruments", 
		"URL=https://paymentinstruments.mp.microsoft.com/v6.0/users/me/paymentInstruments", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=", 
		"Snapshot=t37.inf", 
		"Mode=HTML", 
		LAST);

	web_url("zipcode.json", 
		"URL=https://xpaycdn-prod.azureedge.net/json/card-roaming/zipcode.json", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=", 
		"Snapshot=t38.inf", 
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

	web_custom_request("3_10", 
		"URL=https://nav-edge.smartscreen.microsoft.com/api/browser/edge/navigate/3", 
		"Method=POST", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=", 
		"Snapshot=t40.inf", 
		"Mode=HTML", 
		"EncType=application/json; charset=utf-8", 
		"Body={\"userAgent\":\"Mozilla/5.0 (Windows NT 10.0; Win64; x64) AppleWebKit/537.36 (KHTML, like Gecko) Chrome/141.0.0.0 Safari/537.36 Edg/141.0.0.0\",\"redirectChain\":{\"source\":\"https://petstore.octoperf.com/actions/Order.action\",\"chain\":[]},\"identity\":{\"user\":{\"locale\":\"en-US\"},\"device\":{\"id\":null,\"customId\":\"28bf310f-951a-48e7-947b-cfe2b0be180b\",\"onlineIdTicket\":\"t=GwD2Ad9tBAAUNGWfndA/YJrqTGeZ7EgYAHpvoXEOZgAAEHfUhYJ1NMyDzKuMALO5h4jAAayF4Sgz8TXBtk1s/"
		"NosT6BzIUz1HtjRW7XctTveAu0DaetAnA917RSXQ7z0Uv3t2pO3eqVX+eC+p1D6unUSYSvTDJ4eGw9kZPElVsNvy1WaW75I4KAIPYAZPFsMZBSioPXVZ1NhRSLVcxUthlMz/OAOStvL/cRmGRNW6UpMo8n17+uDspcJUS2JmvPuPj/LJP3eSbYtmysgjssMF2reRdiQFWHkpzKAo7vmMLyOcYHKFuxG5MCrTp+vQ8qhP6A1aZghEeWI7cWTJUNRu5h8ZCb/uOUxkjIa/lf4SZch7ekeK4u8XO2IlzC06vOdKXN4FrANB6FexVGdOAXycU2Hyr0o6b7Fw/bR8ywOpH5gx6s+wj49qlV8pKqP4iHBbLuk/ze+HKqO2N4796HcLrMKb5GP3iXVCwfPf14wd8gQv7lqEKLogopQoA2GcaMXb2IeHYa7pAm1vYu+"
		"KbYmSXxy6AxXAS9TIhkRmw8FoPq7No86JROQuI4D2tWVgE125kxgAdMQSWsrcWxMK3QP7Awe0ZqFnOOXmrwGv+xycdsgBLqvc4oyFMkBXHZ8//fspVjORybc1mHcibA1FuwL5oIReFb6AQ==&p=\",\"family\":3,\"locale\":\"en-US\",\"osVersion\":\"10.0.26200.6899.ge_release\",\"browser\":{\"internetExplorer\":\"9.11.26100.0\"},\"netJoinStatus\":2,\"enterprise\":{},\"cloudSku\":false,\"architecture\":9},\"caller\":{\"locale\":\"en-US\",\"name\":\"\",\"version\":\"141.0.3537.85 (Official build) \"},\"client\":{\"version\":\"281483731075072\",\""
		"data\":{\"topTraffic\":\"638004170464094982\",\"customSynchronousLookupUris\":\"0\",\"edgeSettings\":\"2.0-a82cb2897a8bf9445d68dcc2be05af89ad4b2fda1fddb2952693be7cd5353ad3\",\"customSettings\":\"F95BA787499AB4FA9EFFF472CE383A14\"}}},\"config\":{\"user\":{\"uriReputation\":{\"enforcedByPolicy\":false,\"level\":\"warn\"}},\"device\":{\"appControl\":{\"level\":\"anywhere\"},\"appReputation\":{\"enforcedByPolicy\":false,\"level\":\"warn\"}}},\"destination\":{\"uri\":\"https://petstore.octoperf.com/"
		"actions/Order.action?newOrder=&confirmed=true\",\"ip\":\"78.46.109.21\"},\"referrer\":{\"uri\":\"https://petstore.octoperf.com/actions/Order.action\",\"ip\":\"78.46.109.21\"},\"type\":\"top\",\"forceServiceDetermination\":false,\"correlationId\":\"538d2f78-33bd-4106-adf7-51f25ec83f26\",\"synchronous\":false}", 
		LAST);

	web_url("Order.action_3", 
		"URL=https://petstore.octoperf.com/actions/Order.action?newOrder=&confirmed=true", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=https://petstore.octoperf.com/actions/Order.action", 
		"Snapshot=t41.inf", 
		"Mode=HTML", 
		LAST);

	lr_think_time(4);

	web_custom_request("3_11", 
		"URL=https://nav-edge.smartscreen.microsoft.com/api/browser/edge/navigate/3", 
		"Method=POST", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=", 
		"Snapshot=t42.inf", 
		"Mode=HTML", 
		"EncType=application/json; charset=utf-8", 
		"Body={\"userAgent\":\"Mozilla/5.0 (Windows NT 10.0; Win64; x64) AppleWebKit/537.36 (KHTML, like Gecko) Chrome/141.0.0.0 Safari/537.36 Edg/141.0.0.0\",\"redirectChain\":{\"source\":\"https://petstore.octoperf.com/actions/Order.action?newOrder=&confirmed=true\",\"chain\":[]},\"identity\":{\"user\":{\"locale\":\"en-US\"},\"device\":{\"id\":null,\"customId\":\"c800cff6-5f47-473a-afe7-175985e6f9e3\",\"onlineIdTicket\":\"t=GwD2Ad9tBAAUNGWfndA/"
		"YJrqTGeZ7EgYAHpvoXEOZgAAEHfUhYJ1NMyDzKuMALO5h4jAAayF4Sgz8TXBtk1s/NosT6BzIUz1HtjRW7XctTveAu0DaetAnA917RSXQ7z0Uv3t2pO3eqVX+eC+p1D6unUSYSvTDJ4eGw9kZPElVsNvy1WaW75I4KAIPYAZPFsMZBSioPXVZ1NhRSLVcxUthlMz/OAOStvL/cRmGRNW6UpMo8n17+uDspcJUS2JmvPuPj/LJP3eSbYtmysgjssMF2reRdiQFWHkpzKAo7vmMLyOcYHKFuxG5MCrTp+vQ8qhP6A1aZghEeWI7cWTJUNRu5h8ZCb/uOUxkjIa/lf4SZch7ekeK4u8XO2IlzC06vOdKXN4FrANB6FexVGdOAXycU2Hyr0o6b7Fw/bR8ywOpH5gx6s+wj49qlV8pKqP4iHBbLuk/ze+"
		"HKqO2N4796HcLrMKb5GP3iXVCwfPf14wd8gQv7lqEKLogopQoA2GcaMXb2IeHYa7pAm1vYu+KbYmSXxy6AxXAS9TIhkRmw8FoPq7No86JROQuI4D2tWVgE125kxgAdMQSWsrcWxMK3QP7Awe0ZqFnOOXmrwGv+xycdsgBLqvc4oyFMkBXHZ8//fspVjORybc1mHcibA1FuwL5oIReFb6AQ==&p=\",\"family\":3,\"locale\":\"en-US\",\"osVersion\":\"10.0.26200.6899.ge_release\",\"browser\":{\"internetExplorer\":\"9.11.26100.0\"},\"netJoinStatus\":2,\"enterprise\":{},\"cloudSku\":false,\"architecture\":9},\"caller\":{\"locale\":\"en-US\",\"name\":\"\",\"version\":\""
		"141.0.3537.85 (Official build) \"},\"client\":{\"version\":\"281483731075072\",\"data\":{\"topTraffic\":\"638004170464094982\",\"customSynchronousLookupUris\":\"0\",\"edgeSettings\":\"2.0-a82cb2897a8bf9445d68dcc2be05af89ad4b2fda1fddb2952693be7cd5353ad3\",\"customSettings\":\"F95BA787499AB4FA9EFFF472CE383A14\"}}},\"config\":{\"user\":{\"uriReputation\":{\"enforcedByPolicy\":false,\"level\":\"warn\"}},\"device\":{\"appControl\":{\"level\":\"anywhere\"},\"appReputation\":{\"enforcedByPolicy\":false,"
		"\"level\":\"warn\"}}},\"destination\":{\"uri\":\"https://petstore.octoperf.com/actions/Account.action?signoff=\",\"ip\":\"78.46.109.21\"},\"referrer\":{\"uri\":\"https://petstore.octoperf.com/actions/Order.action?newOrder=&confirmed=true\",\"ip\":\"78.46.109.21\"},\"type\":\"top\",\"forceServiceDetermination\":false,\"correlationId\":\"cfdcb155-d7ce-4cf6-a0d9-a2728e7211e8\",\"synchronous\":false}", 
		LAST);

	web_url("Account.action_2", 
		"URL=https://petstore.octoperf.com/actions/Account.action?signoff=", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=https://petstore.octoperf.com/actions/Order.action?newOrder=&confirmed=true", 
		"Snapshot=t43.inf", 
		"Mode=HTML", 
		LAST);

	return 0;
}