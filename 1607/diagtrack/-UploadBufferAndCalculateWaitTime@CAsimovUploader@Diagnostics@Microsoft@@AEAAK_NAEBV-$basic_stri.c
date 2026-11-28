/*
 * XREFs of ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@0AEAVCHeartBeat@23@AEA_NAEAV?$shared_ptr@VCHttpRequest@@@5@@Z @ 0x180087338
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000BAC0 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@0AEAVCHeartBeat@23@AEA_NAEAV?$shared_ptr@VCHttpRequest@@@5@@Z @ 0x180087338 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 * Callees:
 *     ?SetTarget@CDeviceTicket@Diagnostics@Microsoft@@QEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800079CC (-SetTarget@CDeviceTicket@Diagnostics@Microsoft@@QEAAXV-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 *     ?GetTicket@CDeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800079F4 (-GetTicket@CDeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?MultiByteStringToWideString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@K@Z @ 0x180009D98 (-MultiByteStringToWideString@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18000ED7C (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?Update@CProxyConfig@Diagnostics@Microsoft@@QEAAXAEAVCHttpRequestProxyWrapper@123@J@Z @ 0x18000EED8 (-Update@CProxyConfig@Diagnostics@Microsoft@@QEAAXAEAVCHttpRequestProxyWrapper@123@J@Z.c)
 *     ?Get@CProxyConfig@Diagnostics@Microsoft@@QEAA?AVCHttpRequestProxyWrapper@123@XZ @ 0x18000EF8C (-Get@CProxyConfig@Diagnostics@Microsoft@@QEAA-AVCHttpRequestProxyWrapper@123@XZ.c)
 *     ?FreeProxyConfiguration@CHttpRequest@@SAXPEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@@Z @ 0x180011E8C (-FreeProxyConfiguration@CHttpRequest@@SAXPEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@@Z.c)
 *     ?GetEventTargetUrl@EndpointConfig@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800120CC (-GetEventTargetUrl@EndpointConfig@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@G.c)
 *     ?GetServiceTargetUrl@EndpointConfig@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180012374 (-GetServiceTargetUrl@EndpointConfig@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits.c)
 *     ?CheckForUpdatedVortexRegion@EndpointConfig@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180012490 (-CheckForUpdatedVortexRegion@EndpointConfig@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?UpdateHttpRequestLatency@CLatencyData@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180014D20 (-UpdateHttpRequestLatency@CLatencyData@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18001A6B4 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180021EE0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18002208C (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18002D808 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002DE1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ @ 0x180031AD4 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ.c)
 *     ?ParseResponseHeaders@CAsimovUploader@Diagnostics@Microsoft@@CA?AV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@PEBG@Z @ 0x180031C40 (-ParseResponseHeaders@CAsimovUploader@Diagnostics@Microsoft@@CA-AV-$unordered_map@V-$basic_strin.c)
 *     ?GetVortexResponseEventCount@CAsimovUploader@Diagnostics@Microsoft@@CAKPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180032300 (-GetVortexResponseEventCount@CAsimovUploader@Diagnostics@Microsoft@@CAKPEBGAEBV-$basic_string@GU.c)
 *     ??1?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x180038614 (--1-$unordered_map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@U-$hash@V-$.c)
 *     ?SetVortexUrl@CAsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180038674 (-SetVortexUrl@CAsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_traits@G.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@$$A6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180044D88 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@$$A6AHPEAX@Z$1-CloseHandle.c)
 *     ??R?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEBA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180045860 (--R-$hash@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@QEBA_KAEBV-$basic_.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180052A40 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ??C?$SharedMemory@UUploaderStats@Diagnostics@Microsoft@@X@@QEAAPEAUUploaderStats@Diagnostics@Microsoft@@XZ @ 0x180052B14 (--C-$SharedMemory@UUploaderStats@Diagnostics@Microsoft@@X@@QEAAPEAUUploaderStats@Diagnostics@Mic.c)
 *     ??$ScopeExit@V_lambda_381a9201d113992263cb83d5f9b0e765_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_381a9201d113992263cb83d5f9b0e765_@@@details@0@$$QEAV_lambda_381a9201d113992263cb83d5f9b0e765_@@@Z @ 0x180052C0C (--$ScopeExit@V_lambda_381a9201d113992263cb83d5f9b0e765_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_381a9.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18007F3F0 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?IncreaseInvalidHttpCodes@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x18008548C (-IncreaseInvalidHttpCodes@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?IncreaseVortexHttpFailures4xx@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180085574 (-IncreaseVortexHttpFailures4xx@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CalculateRandomizedBackoff@CAsimovUploader@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800867E4 (-CalculateRandomizedBackoff@CAsimovUploader@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?GetVortexEndpoint@CAsimovHttpClient@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180086DB8 (-GetVortexEndpoint@CAsimovHttpClient@Diagnostics@Microsoft@@QEBA-AV-$basic_string@GU-$char_trait.c)
 *     ?TryImpersonate@Utils@Diagnostics@Microsoft@@SA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x180087208 (-TryImpersonate@Utils@Diagnostics@Microsoft@@SA_NAEBV-$unique_any_t@V-$unique_storage@U-$handle_.c)
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@0AEAVCHeartBeat@23@AEA_NAEAV?$shared_ptr@VCHttpRequest@@@5@@Z @ 0x180087338 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 *     ?UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00AEBV?$vector@EV?$allocator@E@std@@@5@K0W4NetworkCost@@AEAUUploaderStats@23@AEAV?$shared_ptr@VCHttpRequest@@@5@PEAVCHttpRequestProxyWrapper@CProxyConfig@23@_N@Z @ 0x180089180 (-UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_tra.c)
 *     ?GetLoggedInUserTokenHandle@CUserManager@Diagnostics@Microsoft@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@XZ @ 0x180099B90 (-GetLoggedInUserTokenHandle@CUserManager@Diagnostics@Microsoft@@QEAA-AV-$unique_any_t@V-$unique_.c)
 *     ?GetAuthenticationIdentity@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x1800AE73C (-GetAuthenticationIdentity@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$basic_string@.c)
 */

// Hidden C++ exception states: #wind=9 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CAsimovUploader::UploadBufferAndCalculateWaitTime(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        char a6,
        unsigned __int8 a7,
        Microsoft::Diagnostics::CHeartBeat *a8,
        char *a9,
        __int64 *a10)
{
  Microsoft::Diagnostics::CHeartBeat *v11; // rbx
  int v12; // ecx
  __int64 result; // rax
  __int64 v14; // rcx
  void *ServiceTargetUrl; // rax
  __int64 EventTargetUrl; // rax
  _QWORD *AuthenticationIdentity; // rax
  _FILETIME v18; // rdx
  const GUID *v19; // r9
  const GUID *v20; // r8
  _QWORD *v21; // rbx
  int Ticket; // eax
  const GUID *v23; // r9
  int Data1; // eax
  unsigned int v25; // ebx
  char v26; // bl
  const GUID *v27; // r8
  const GUID *v28; // r9
  __int64 v29; // rdx
  const GUID *v30; // r8
  const GUID *v31; // r9
  __int64 v32; // rbx
  const char *v33; // r9
  unsigned int v34; // ecx
  __int64 v35; // rax
  __int64 v36; // rax
  unsigned int v37; // eax
  __int64 v38; // rcx
  __int64 v39; // rax
  Microsoft::Diagnostics::CProxyConfig *v40; // rdx
  __int64 v41; // rax
  _QWORD *v42; // rbx
  _QWORD *v43; // rcx
  _QWORD *v44; // rax
  int v45; // eax
  bool v46; // zf
  char v47; // al
  Microsoft::Diagnostics::CLatencyData *v48; // rbx
  ULONGLONG v49; // rax
  Microsoft::Diagnostics::CHeartBeat *v50; // rbx
  int v51; // edx
  unsigned int v52; // ebx
  unsigned int v53; // ebx
  Microsoft::Diagnostics::CHeartBeat *v54; // rbx
  __int64 v55; // rdx
  const GUID *v56; // r9
  __int64 v57; // [rsp+38h] [rbp-370h]
  char v58; // [rsp+58h] [rbp-350h]
  char v59; // [rsp+60h] [rbp-348h]
  unsigned int v61; // [rsp+64h] [rbp-344h] BYREF
  unsigned int v62; // [rsp+68h] [rbp-340h]
  unsigned int v63; // [rsp+6Ch] [rbp-33Ch] BYREF
  unsigned int VortexResponseEventCount; // [rsp+70h] [rbp-338h] BYREF
  unsigned int v65; // [rsp+74h] [rbp-334h]
  Microsoft::Diagnostics::CHeartBeat *v66; // [rsp+78h] [rbp-330h]
  _FILETIME SystemTimeAsFileTime; // [rsp+80h] [rbp-328h] BYREF
  __int64 *v68; // [rsp+88h] [rbp-320h]
  Microsoft::Diagnostics::CXTokenIdentityProvider *v69; // [rsp+90h] [rbp-318h] BYREF
  Microsoft::Diagnostics::CProxyConfig *v70; // [rsp+98h] [rbp-310h]
  unsigned __int64 v71; // [rsp+A0h] [rbp-308h] BYREF
  _FILETIME v72; // [rsp+A8h] [rbp-300h] BYREF
  char *v73; // [rsp+B0h] [rbp-2F8h]
  __int64 v74; // [rsp+B8h] [rbp-2F0h]
  __int64 v75; // [rsp+C0h] [rbp-2E8h]
  ULONGLONG TickCount64; // [rsp+C8h] [rbp-2E0h]
  Microsoft::Diagnostics::CHeartBeat *v77; // [rsp+D0h] [rbp-2D8h]
  __int64 v78; // [rsp+D8h] [rbp-2D0h]
  char *v79; // [rsp+E0h] [rbp-2C8h] BYREF
  char v80; // [rsp+E8h] [rbp-2C0h]
  char *v81; // [rsp+F0h] [rbp-2B8h] BYREF
  char v82; // [rsp+F8h] [rbp-2B0h]
  char *v83; // [rsp+100h] [rbp-2A8h] BYREF
  char v84; // [rsp+108h] [rbp-2A0h]
  char *v85; // [rsp+110h] [rbp-298h] BYREF
  char v86; // [rsp+118h] [rbp-290h]
  __int64 v87; // [rsp+130h] [rbp-278h]
  void *v88[5]; // [rsp+138h] [rbp-270h] BYREF
  char v89[8]; // [rsp+160h] [rbp-248h] BYREF
  _QWORD *v90; // [rsp+168h] [rbp-240h]
  __int64 v91; // [rsp+178h] [rbp-230h]
  __int64 v92; // [rsp+190h] [rbp-218h]
  char v93[32]; // [rsp+1A0h] [rbp-208h] BYREF
  _QWORD v94[4]; // [rsp+1C0h] [rbp-1E8h] BYREF
  _QWORD v95[4]; // [rsp+1E0h] [rbp-1C8h] BYREF
  __int64 v96[4]; // [rsp+200h] [rbp-1A8h] BYREF
  _QWORD v97[4]; // [rsp+220h] [rbp-188h] BYREF
  __int64 v98[4]; // [rsp+240h] [rbp-168h] BYREF
  _QWORD v99[4]; // [rsp+260h] [rbp-148h] BYREF
  char pData[32]; // [rsp+280h] [rbp-128h] BYREF
  unsigned __int8 *v101; // [rsp+2A0h] [rbp-108h]
  __int64 v102; // [rsp+2A8h] [rbp-100h]
  __int64 v103; // [rsp+2B0h] [rbp-F8h]
  __int64 v104; // [rsp+2B8h] [rbp-F0h]
  __int64 v105; // [rsp+2C0h] [rbp-E8h]
  __int64 v106; // [rsp+2C8h] [rbp-E0h]
  _FILETIME *v107; // [rsp+2D0h] [rbp-D8h]
  __int64 v108; // [rsp+2D8h] [rbp-D0h]
  unsigned __int64 *v109; // [rsp+2E0h] [rbp-C8h]
  __int64 v110; // [rsp+2E8h] [rbp-C0h]
  char v111[32]; // [rsp+2F0h] [rbp-B8h] BYREF
  unsigned int *v112; // [rsp+310h] [rbp-98h]
  __int64 v113; // [rsp+318h] [rbp-90h]
  int *p_VortexResponseEventCount; // [rsp+320h] [rbp-88h]
  __int64 v115; // [rsp+328h] [rbp-80h]
  char v116[32]; // [rsp+330h] [rbp-78h] BYREF
  __int64 v117; // [rsp+350h] [rbp-58h]
  __int64 v118; // [rsp+358h] [rbp-50h]
  char v119[32]; // [rsp+360h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3A8h] [rbp+0h]

  v87 = -2LL;
  v74 = a4;
  v75 = a3;
  v78 = a1;
  v11 = a8;
  v66 = a8;
  v77 = a8;
  v73 = a9;
  v68 = a10;
  if ( !*(_BYTE *)(a1 + 7665) )
  {
    v65 = 0;
    v62 = 0;
    v59 = 0;
    if ( Microsoft::Diagnostics::EndpointConfig::CheckForUpdatedVortexRegion((Microsoft::Diagnostics::EndpointConfig *)(a1 + 6360)) )
    {
      ServiceTargetUrl = (void *)Microsoft::Diagnostics::EndpointConfig::GetServiceTargetUrl(
                                   (struct _Mtx_internal_imp_t *)(a1 + 6360),
                                   (__int64)v93);
      Microsoft::Diagnostics::CDeviceTicket::SetTarget((void *)(a1 + 6744), ServiceTargetUrl);
      EventTargetUrl = Microsoft::Diagnostics::EndpointConfig::GetEventTargetUrl(
                         (struct _Mtx_internal_imp_t *)(a1 + 6360),
                         (__int64)v97);
      Microsoft::Diagnostics::CAsimovHttpClient::SetVortexUrl(a1 + 232, EventTargetUrl);
      std::wstring::_Tidy(v97, 1, 0LL);
    }
    v94[3] = 7LL;
    v94[2] = 0LL;
    LOWORD(v94[0]) = 0;
    if ( a2 || (unsigned int)XblaIsConsole(v14) )
    {
      v69 = (Microsoft::Diagnostics::CXTokenIdentityProvider *)(qword_1801CEFB8 + 536);
      Microsoft::Diagnostics::CAsimovHttpClient::GetVortexEndpoint((_QWORD *)(a1 + 232), (__int64)v99);
      AuthenticationIdentity = (_QWORD *)Microsoft::Diagnostics::CXTokenIdentityProvider::GetAuthenticationIdentity(v69);
      std::wstring::operator=(v94, AuthenticationIdentity);
      std::wstring::_Tidy(v98, 1, 0LL);
      std::wstring::_Tidy(v99, 1, 0LL);
    }
    v71 = *(_QWORD *)(a1 + 6864) + 50000000LL;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v18 = SystemTimeAsFileTime;
    v72 = SystemTimeAsFileTime;
    v19 = (const GUID *)(a1 + 6864);
    if ( a7
      || !*(_QWORD *)&v19->Data1
      || (v20 = (const GUID *)(a1 + 6856), *(int *)(a1 + 6856) < 0)
      || *(_QWORD *)&SystemTimeAsFileTime > v71 )
    {
      if ( (unsigned int)hProvider > 4
        && (qword_1801CD860 & 0x1000000) != 0
        && (qword_1801CD868 & 0x1000000) == qword_1801CD868 )
      {
        v101 = &a7;
        v102 = 1LL;
        v103 = a1 + 6864;
        v104 = 8LL;
        v105 = a1 + 6856;
        v106 = 4LL;
        v107 = &v72;
        v108 = 8LL;
        v109 = &v71;
        v110 = 8LL;
        TlgWrite(
          (TraceLoggingHProvider)&hProvider,
          &unk_18016A635,
          (LPCGUID)0x1000000,
          v19,
          7u,
          (EVENT_DATA_DESCRIPTOR *)pData);
        v18 = v72;
      }
      *(_FILETIME *)(a1 + 6864) = v18;
      v21 = (_QWORD *)(a1 + 6824);
      Ticket = Microsoft::Diagnostics::CDeviceTicket::GetTicket(a1 + 6744, a1 + 6824);
      v20 = (const GUID *)(a1 + 6856);
      *(_DWORD *)(a1 + 6856) = Ticket;
      if ( Ticket < 0 )
      {
        if ( (unsigned int)hProvider > 4
          && (qword_1801CD860 & 0x1000000) != 0
          && (qword_1801CD868 & 0x1000000) == qword_1801CD868 )
        {
          v117 = a1 + 6856;
          v118 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016A5EE, v20, v23, 3u, (EVENT_DATA_DESCRIPTOR *)v116);
          v20 = (const GUID *)(a1 + 6856);
        }
        *(_QWORD *)(a1 + 6840) = 0LL;
        if ( *(_QWORD *)(a1 + 6848) >= 8uLL )
          v21 = (_QWORD *)*v21;
        *(_WORD *)v21 = 0;
      }
      v11 = v66;
    }
    Data1 = v20->Data1;
    if ( v20->Data1 == -2147023834 )
    {
      v25 = Microsoft::Diagnostics::CAsimovUploader::CalculateRandomizedBackoff((Microsoft::Diagnostics::CAsimovUploader *)a1);
      v62 = v25;
      *(_DWORD *)(a1 + 7596) *= *(_DWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(a1 + 7160);
      std::wstring::_Tidy(v94, 1, 0LL);
      return v25;
    }
    if ( Data1 < 0 )
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        (__int64)&GUID_NULL,
        (__int64)&GUID_NULL,
        0x35u,
        0x898u,
        Data1,
        3,
        (__int64)L"Failed device ticket query.");
    TickCount64 = GetTickCount64();
    v79 = (char *)v11 + 32;
    v80 = 0;
    std::_Mutex_base::lock((Microsoft::Diagnostics::CHeartBeat *)((char *)v11 + 32));
    v80 = 1;
    ++*((_DWORD *)v11 + 50);
    std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v79);
    v70 = (Microsoft::Diagnostics::CSystemStateManager *)((char *)xmmword_1801CF040 + 232);
    Microsoft::Diagnostics::CProxyConfig::Get(
      (__int64)xmmword_1801CF040 + 232,
      (Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper *)v88);
    v26 = 0;
    wil::ScopeExit<_lambda_381a9201d113992263cb83d5f9b0e765_>((__int64)&v61);
    if ( (dword_1801CF070 & 0x100) != 0 )
    {
      Microsoft::Diagnostics::CUserManager::GetLoggedInUserTokenHandle(*(&xmmword_1801CF050 + 1), &v69);
      v26 = Microsoft::Diagnostics::Utils::TryImpersonate((void **)&v69, v29, v30, v31);
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>>((void **)&v69);
    }
    else if ( (unsigned int)hProvider > 4 )
    {
      if ( (qword_1801CD860 & 0x10000) != 0 && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016A54E, v27, v28, 2u, (EVENT_DATA_DESCRIPTOR *)v119);
      v26 = 0;
    }
    v58 = v26;
    v32 = (__int64)v68;
    Microsoft::Diagnostics::CAsimovHttpClient::UploadEventBuffer(
      a1 + 232,
      (unsigned int)v94,
      v75,
      a1 + 7600,
      v74,
      a5,
      a1 + 6824,
      a6,
      *(_QWORD *)(a1 + 7640),
      (__int64)v68,
      (__int64)v88,
      v58);
    if ( BYTE1(v61) && !RevertToSelf() )
    {
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x533,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploader.cpp",
        v33);
      __debugbreak();
    }
    Microsoft::Diagnostics::CProxyConfig::Update(
      v70,
      (struct Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper *)v88,
      *(_DWORD *)(*(_QWORD *)(a1 + 7640) + 24LL));
    v34 = *(_DWORD *)(*(_QWORD *)v32 + 868LL);
    v61 = v34;
    if ( *(int *)(*(_QWORD *)(a1 + 7640) + 24LL) < 0 )
    {
      v35 = SharedMemory<Microsoft::Diagnostics::UploaderStats,void>::operator->(a1 + 7632);
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        (__int64)&GUID_NULL,
        (__int64)&GUID_NULL,
        0x3Cu,
        0x898u,
        *(_DWORD *)(v35 + 24),
        3,
        (__int64)L"Failed network connection to Vortex.");
      v36 = SharedMemory<Microsoft::Diagnostics::UploaderStats,void>::operator->(a1 + 7632);
      v37 = wil::verify_hresult<long>(*(_DWORD *)(v36 + 24));
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1377LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploader.cpp",
        (const char *)v37);
    }
    Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
      (__int64)&GUID_NULL,
      (__int64)&GUID_NULL,
      0x3Du,
      0x898u,
      v34,
      1,
      (__int64)L"Successful network connection to Vortex.");
    Microsoft::Diagnostics::CAsimovUploader::ParseResponseHeaders((__int64)v89, *(_QWORD *)(*(_QWORD *)v32 + 920LL));
    v39 = std::hash<std::wstring>::operator()(
            v38,
            Microsoft::Diagnostics::CAsimovUploader::k_shedNonCriticalEventsHeaderName);
    v40 = (Microsoft::Diagnostics::CProxyConfig *)(16 * (v39 & v92));
    v70 = v40;
    v41 = v91;
    v42 = *(_QWORD **)((char *)v40 + v91);
    while ( 1 )
    {
      v43 = v90;
      if ( *(_QWORD **)((char *)v40 + v41) == v90 )
        v44 = v90;
      else
        v44 = **(_QWORD ***)((char *)v40 + v41 + 8);
      if ( v42 == v44 )
      {
        v42 = v90;
        goto LABEL_52;
      }
      if ( !(unsigned int)std::wstring::compare(
                            (__int64)(v42 + 2),
                            Microsoft::Diagnostics::CAsimovUploader::k_shedNonCriticalEventsHeaderName) )
        break;
      v42 = (_QWORD *)*v42;
      v41 = v91;
      v40 = v70;
    }
    v45 = std::wstring::compare(
            (__int64)Microsoft::Diagnostics::CAsimovUploader::k_shedNonCriticalEventsHeaderName,
            v42 + 2);
    v43 = v90;
    if ( v45 )
      v42 = v90;
LABEL_52:
    if ( v42 == v43
      || (v46 = (unsigned int)std::wstring::compare(
                                (__int64)(v42 + 6),
                                Microsoft::Diagnostics::CAsimovUploader::k_shedNonCriticalEventsHeaderValue) == 0,
          v47 = 1,
          !v46) )
    {
      v47 = 0;
    }
    *v73 = v47;
    v48 = (Microsoft::Diagnostics::CLatencyData *)*((_QWORD *)&xmmword_1801CF020 + 1);
    v49 = GetTickCount64();
    Microsoft::Diagnostics::CLatencyData::UpdateHttpRequestLatency(v48, v49 - TickCount64);
    SystemTimeAsFileTime.dwLowDateTime = v61 / 0x64;
    if ( v61 / 0x64 == 2 )
    {
      if ( v61 != 400 )
      {
        v54 = v66;
LABEL_70:
        v61 = 0;
        v63 = 0;
        VortexResponseEventCount = a5;
        v55 = *v68;
        if ( *(_DWORD *)(*v68 + 888) && *(_QWORD *)(v55 + 880) )
        {
          std::string::string((__int64)v96, *(_BYTE **)(v55 + 880));
          Microsoft::Diagnostics::Utils::MultiByteStringToWideString((__int64)v95, v96, 0xFDE9u);
          std::string::_Tidy(v96, 1, 0LL);
          VortexResponseEventCount = Microsoft::Diagnostics::CAsimovUploader::GetVortexResponseEventCount(
                                       (char *)L"rej",
                                       (__int64)v95);
          v63 = Microsoft::Diagnostics::CAsimovUploader::GetVortexResponseEventCount((char *)L"acc", (__int64)v95);
          std::wstring::_Tidy(v95, 1, 0LL);
          v61 = v63;
        }
        v83 = (char *)v54 + 32;
        v84 = 0;
        std::_Mutex_base::lock((Microsoft::Diagnostics::CHeartBeat *)((char *)v54 + 32));
        v84 = 1;
        *((_DWORD *)v54 + 51) += v61;
        std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v83);
        v65 = VortexResponseEventCount;
        v85 = (char *)v54 + 32;
        v86 = 0;
        std::_Mutex_base::lock((Microsoft::Diagnostics::CHeartBeat *)((char *)v54 + 32));
        v86 = 1;
        *((_DWORD *)v54 + 42) += v65;
        std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v85);
        if ( (unsigned int)hProvider > 4
          && (qword_1801CD860 & 0x10000) != 0
          && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
        {
          v112 = &v63;
          v113 = 4LL;
          p_VortexResponseEventCount = (int *)&VortexResponseEventCount;
          v115 = 4LL;
          TlgWrite(
            (TraceLoggingHProvider)&hProvider,
            &unk_18016A4E5,
            (LPCGUID)0x10000,
            v56,
            4u,
            (EVENT_DATA_DESCRIPTOR *)v111);
        }
        v53 = 0;
        v62 = 0;
LABEL_78:
        std::unordered_map<std::wstring,std::wstring>::~unordered_map<std::wstring,std::wstring>((__int64)v89);
        CHttpRequest::FreeProxyConfiguration(v88);
        std::wstring::_Tidy(v94, 1, 0LL);
        if ( v59 )
        {
          v53 = Microsoft::Diagnostics::CAsimovUploader::CalculateRandomizedBackoff((Microsoft::Diagnostics::CAsimovUploader *)a1);
          v12 = *(_DWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(a1 + 7160)
              * *(_DWORD *)(a1 + 7596);
        }
        else
        {
          v12 = *(_DWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(a1 + 7016);
        }
        result = v53;
        goto LABEL_82;
      }
    }
    else if ( v61 != 400 )
    {
      v50 = v66;
      Microsoft::Diagnostics::CHeartBeat::IncreaseInvalidHttpCodes(v66, v61);
      if ( SystemTimeAsFileTime.dwLowDateTime == 4 )
      {
        Microsoft::Diagnostics::CHeartBeat::IncreaseVortexHttpFailures4xx(v50);
      }
      else if ( SystemTimeAsFileTime.dwLowDateTime == 5 )
      {
        v81 = (char *)v50 + 32;
        v82 = 0;
        std::_Mutex_base::lock((Microsoft::Diagnostics::CHeartBeat *)((char *)v50 + 32));
        v82 = 1;
        ++*((_DWORD *)v50 + 53);
        std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v81);
      }
      LODWORD(v57) = a7;
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        (__int64)&GUID_NULL,
        (__int64)&GUID_NULL,
        0x36u,
        0x898u,
        v61,
        3,
        (__int64)L"Vortex returned non-2XX/non-400 error code. SecondTry: %d",
        v57);
      if ( v61 == 401 && !a7 )
      {
        v51 = (int)v68;
        LOBYTE(v51) = a2;
        v52 = Microsoft::Diagnostics::CAsimovUploader::UploadBufferAndCalculateWaitTime(
                a1,
                v51,
                v75,
                v74,
                a5,
                a6,
                1,
                (__int64)v50,
                (__int64)v73,
                (__int64)v68);
        std::unordered_map<std::wstring,std::wstring>::~unordered_map<std::wstring,std::wstring>((__int64)v89);
        CHttpRequest::FreeProxyConfiguration(v88);
        std::wstring::_Tidy(v94, 1, 0LL);
        return v52;
      }
      if ( *(_DWORD *)(*v68 + 912) )
      {
        v53 = *(_DWORD *)(*v68 + 912);
        v62 = v53;
      }
      else
      {
        v59 = 1;
        v53 = v65;
      }
      goto LABEL_78;
    }
    v54 = v66;
    Microsoft::Diagnostics::CHeartBeat::IncreaseVortexHttpFailures4xx(v66);
    Microsoft::Diagnostics::CHeartBeat::IncreaseInvalidHttpCodes(v54, v61);
    goto LABEL_70;
  }
  v12 = *(_DWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(a1 + 7016);
  result = 0LL;
LABEL_82:
  *(_DWORD *)(a1 + 7596) = v12;
  return result;
}
