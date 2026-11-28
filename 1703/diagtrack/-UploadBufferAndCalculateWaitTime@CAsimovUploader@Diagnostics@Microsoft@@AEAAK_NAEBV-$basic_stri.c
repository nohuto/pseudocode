/*
 * XREFs of ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@5@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@W4StorageBufferType@@0PEAVCHeartBeat@23@AEA_NAEAV45@@Z @ 0x1800238A0
 * Callers:
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@5@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@W4StorageBufferType@@0PEAVCHeartBeat@23@AEA_NAEAV45@@Z @ 0x1800238A0 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180024A40 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?IncreaseDroppedUploaderCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x180003734 (-IncreaseDroppedUploaderCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?IncreaseUploadedEventCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x180003868 (-IncreaseUploadedEventCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?IncreaseVortexHttpAttempts@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800038BC (-IncreaseVortexHttpAttempts@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z @ 0x1800088E4 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@K@Z.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180008D04 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x18000BA6C (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     ??1?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@CScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@CScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x180010200 (--1-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBU_GUID@@U.c)
 *     ?ParseResponseHeaders@CAsimovUploader@Diagnostics@Microsoft@@CA?AV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@PEBG@Z @ 0x1800122D0 (-ParseResponseHeaders@CAsimovUploader@Diagnostics@Microsoft@@CA-AV-$unordered_map@V-$basic_strin.c)
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAXXZ @ 0x180013524 (-clear@-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std.c)
 *     ?GetTicket@CDeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180015754 (-GetTicket@CDeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?GetServiceTargetUrl@CAsimovEndpointConfig@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4VortexEndpointType@23@@Z @ 0x1800195F4 (-GetServiceTargetUrl@CAsimovEndpointConfig@Diagnostics@Microsoft@@QEBA-AV-$basic_string@GU-$char.c)
 *     ?CheckForUpdatedVortexRegion@CAsimovEndpointConfig@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800199EC (-CheckForUpdatedVortexRegion@CAsimovEndpointConfig@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?GetEventTargetUrl@CAsimovEndpointConfig@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4VortexEndpointType@23@@Z @ 0x180019CD8 (-GetEventTargetUrl@CAsimovEndpointConfig@Diagnostics@Microsoft@@QEBA-AV-$basic_string@GU-$char_t.c)
 *     ?Update@CProxyConfig@Diagnostics@Microsoft@@QEAAXAEAVCHttpRequestProxyWrapper@123@J@Z @ 0x180019D94 (-Update@CProxyConfig@Diagnostics@Microsoft@@QEAAXAEAVCHttpRequestProxyWrapper@123@J@Z.c)
 *     ?Get@CProxyConfig@Diagnostics@Microsoft@@QEAA?AVCHttpRequestProxyWrapper@123@XZ @ 0x180019E48 (-Get@CProxyConfig@Diagnostics@Microsoft@@QEAA-AVCHttpRequestProxyWrapper@123@XZ.c)
 *     ?UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00AEBV?$vector@EV?$allocator@E@std@@@5@K0W4NetworkCost@@AEAUUploaderStats@23@AEAV?$unique_ptr@VCHttpRequest@@U?$default_delete@VCHttpRequest@@@std@@@5@PEAVCHttpRequestProxyWrapper@CProxyConfig@23@_N@Z @ 0x18001A2DC (-UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_tra.c)
 *     ?SetVortexUrl@CAsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001A624 (-SetVortexUrl@CAsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_traits@G.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18001B528 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??_GCHttpRequest@@QEAAPEAXI@Z @ 0x18001D7B8 (--_GCHttpRequest@@QEAAPEAXI@Z.c)
 *     ?LogTimerEvent@CBlackBox@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E478 (-LogTimerEvent@CBlackBox@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@5@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@W4StorageBufferType@@0PEAVCHeartBeat@23@AEA_NAEAV45@@Z @ 0x1800238A0 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x180034C8C (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?IncrementCounter@CEventMonitorManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4EventMonitorCounter@@K@Z @ 0x180037858 (-IncrementCounter@CEventMonitorManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_t.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z @ 0x180038C70 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180038C70.c)
 *     ?GetLoggedInUserTokenHandle@CUserManager@Diagnostics@Microsoft@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@XZ @ 0x18003F21C (-GetLoggedInUserTokenHandle@CUserManager@Diagnostics@Microsoft@@QEAA-AV-$unique_any_t@V-$unique_.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18004660C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800467D0 (--1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?ParseVortexResponse@CAsimovUploader@Diagnostics@Microsoft@@CAXAEAVCHttpRequest@@AEAK1@Z @ 0x18006A774 (-ParseVortexResponse@CAsimovUploader@Diagnostics@Microsoft@@CAXAEAVCHttpRequest@@AEAK1@Z.c)
 *     ?TryImpersonate@Os@Utils@Diagnostics@Microsoft@@SA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1800705D4 (-TryImpersonate@Os@Utils@Diagnostics@Microsoft@@SA_NAEBV-$unique_any_t@V-$unique_storage@U-$hand.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@_K@std@@YA_NQEBG_K01@Z @ 0x1800708AC (--$_Traits_equal@U-$char_traits@G@std@@_K@std@@YA_NQEBG_K01@Z.c)
 *     ?FreeProxyConfiguration@CHttpRequest@@SAXPEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@@Z @ 0x180071288 (-FreeProxyConfiguration@CHttpRequest@@SAXPEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@@Z.c)
 *     ?StorageBufferTypeToVortexEndpointType@CAsimovUploader@Diagnostics@Microsoft@@SA?AW4VortexEndpointType@23@W4StorageBufferType@@@Z @ 0x1800720F8 (-StorageBufferTypeToVortexEndpointType@CAsimovUploader@Diagnostics@Microsoft@@SA-AW4VortexEndpoi.c)
 *     wil::ScopeExit__lambda_bc3b85888e32214bb4a9d3de61d31a33___ @ 0x180076C40 (wil--ScopeExit__lambda_bc3b85888e32214bb4a9d3de61d31a33___.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??0?$basic_string_view@GU?$char_traits@G@utl@@@utl@@QEAA@PEBG@Z @ 0x1800C84E8 (--0-$basic_string_view@GU-$char_traits@G@utl@@@utl@@QEAA@PEBG@Z.c)
 *     ??$AddPartCField@J@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBJ@Z @ 0x1800C9760 (--$AddPartCField@J@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string_view@GU-.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CDAF0 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1110 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IncreaseInvalidHttpCodes@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800D270C (-IncreaseInvalidHttpCodes@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?IncreaseVortexHttpFailures4xx@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D28D0 (-IncreaseVortexHttpFailures4xx@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseVortexHttpFailures5xx@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D291C (-IncreaseVortexHttpFailures5xx@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CalculateRandomizedBackoff@CAsimovUploader@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800D4CEC (-CalculateRandomizedBackoff@CAsimovUploader@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?GetVortexEndpoint@CAsimovHttpClient@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800D526C (-GetVortexEndpoint@CAsimovHttpClient@Diagnostics@Microsoft@@QEBA-AV-$basic_string@GU-$char_trait.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@J@Z @ 0x1800D69F0 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@J@Z.c)
 *     ?GetAuthenticationIdentity@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x1800FC4AC (-GetAuthenticationIdentity@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$basic_string@.c)
 */

// Hidden C++ exception states: #wind=15 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CAsimovUploader::UploadBufferAndCalculateWaitTime(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 ***a4,
        __int64 *a5,
        unsigned int a6,
        char a7,
        char a8,
        char a9,
        Microsoft::Diagnostics::CHeartBeat *a10,
        _BYTE *a11,
        _QWORD *a12)
{
  char v12; // bl
  Microsoft::Diagnostics::CAsimovUploader *v13; // rdi
  _QWORD *v14; // rax
  HANDLE *v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // rdi
  _WORD *v19; // rcx
  void *EventTargetUrl; // rax
  DWORD *v21; // r9
  __int64 VortexEndpoint; // rax
  LPCGUID v23; // r8
  LPCGUID v24; // r9
  __int64 v25; // rbx
  void *AuthenticationIdentity; // rax
  unsigned int *v27; // rbx
  const GUID *v28; // r9
  _FILETIME *v29; // r10
  const GUID *v30; // r8
  __int64 v31; // r11
  _QWORD *v32; // rbx
  int Ticket; // eax
  const GUID *v34; // r8
  const GUID *v35; // r9
  unsigned int v36; // ebx
  int v37; // eax
  char v38; // bl
  const GUID *v39; // r8
  const GUID *v40; // r9
  __int64 v41; // rax
  const char *v42; // r9
  _FILETIME v43; // rbx
  int v44; // eax
  __int64 v45; // rax
  void *v46; // rax
  const GUID *v47; // r8
  const GUID *v48; // r9
  __int64 v49; // rax
  void *v50; // rax
  _QWORD *v51; // rdi
  _QWORD *i; // rbx
  __int64 *v53; // r8
  _QWORD *v54; // rcx
  _QWORD *v55; // r10
  _QWORD *v56; // rcx
  __int64 *v57; // r8
  __int64 *v58; // r8
  _QWORD *v59; // rcx
  __int64 v60; // r10
  Microsoft::Diagnostics::CLatencyData *v61; // rbx
  signed __int64 v62; // rax
  double v63; // xmm6_8
  Microsoft::Diagnostics::CHeartBeat *v64; // rbx
  int v65; // eax
  int v66; // edx
  unsigned int v67; // ebx
  int v68; // ebx
  unsigned int v69; // edi
  Microsoft::Diagnostics::CHeartBeat *v70; // rbx
  Microsoft::Diagnostics::CHeartBeat *v71; // rax
  __int64 **v72; // rdi
  __int64 *v73; // rbx
  __int64 *v74; // rax
  __int64 *j; // rax
  const GUID *v76; // r8
  const GUID *v77; // r9
  Microsoft::Diagnostics::CAsimovUploader *v78; // rbx
  int cData; // [rsp+20h] [rbp-3C8h]
  int cDataa; // [rsp+20h] [rbp-3C8h]
  int cDatab; // [rsp+20h] [rbp-3C8h]
  bool v82; // [rsp+60h] [rbp-388h]
  _FILETIME SystemTimeAsFileTime; // [rsp+68h] [rbp-380h] BYREF
  unsigned int Src; // [rsp+70h] [rbp-378h] BYREF
  unsigned int v86; // [rsp+74h] [rbp-374h] BYREF
  __int64 v87; // [rsp+78h] [rbp-370h]
  unsigned int v88; // [rsp+80h] [rbp-368h]
  Microsoft::Diagnostics::CHeartBeat *v89; // [rsp+88h] [rbp-360h]
  Microsoft::Diagnostics::CAsimovUploader *v90; // [rsp+90h] [rbp-358h]
  unsigned __int64 v91; // [rsp+98h] [rbp-350h] BYREF
  _FILETIME v92; // [rsp+A0h] [rbp-348h] BYREF
  _QWORD *v93; // [rsp+A8h] [rbp-340h]
  _BYTE *v94; // [rsp+B0h] [rbp-338h]
  __int64 *v95; // [rsp+B8h] [rbp-330h]
  __int64 v96; // [rsp+C0h] [rbp-328h]
  __int64 ***v97; // [rsp+C8h] [rbp-320h]
  Microsoft::Diagnostics::CHeartBeat *v98; // [rsp+D0h] [rbp-318h]
  __int64 v99; // [rsp+D8h] [rbp-310h]
  __int64 v100; // [rsp+E0h] [rbp-308h]
  _BYTE v101[40]; // [rsp+E8h] [rbp-300h] BYREF
  char v102[8]; // [rsp+110h] [rbp-2D8h] BYREF
  void *v103[2]; // [rsp+118h] [rbp-2D0h] BYREF
  _BYTE v104[40]; // [rsp+128h] [rbp-2C0h] BYREF
  __int64 TickCount64; // [rsp+150h] [rbp-298h] BYREF
  __int64 v106; // [rsp+158h] [rbp-290h]
  Microsoft::Diagnostics::CProxyConfig *v107[4]; // [rsp+170h] [rbp-278h] BYREF
  _WORD v108[8]; // [rsp+190h] [rbp-258h] BYREF
  __int64 v109; // [rsp+1A0h] [rbp-248h]
  __int64 v110; // [rsp+1A8h] [rbp-240h]
  void **v111; // [rsp+1B0h] [rbp-238h] BYREF
  int v112[66]; // [rsp+1B8h] [rbp-230h] BYREF
  int v113[28]; // [rsp+2C0h] [rbp-128h] BYREF
  _BYTE pData[32]; // [rsp+330h] [rbp-B8h] BYREF
  _FILETIME *p_SystemTimeAsFileTime; // [rsp+350h] [rbp-98h]
  __int64 v116; // [rsp+358h] [rbp-90h]
  unsigned int *v117; // [rsp+360h] [rbp-88h] BYREF
  __int64 v118; // [rsp+368h] [rbp-80h]
  __int64 v119; // [rsp+370h] [rbp-78h]
  __int64 v120; // [rsp+378h] [rbp-70h]
  _FILETIME *v121; // [rsp+380h] [rbp-68h]
  __int64 v122; // [rsp+388h] [rbp-60h]
  unsigned __int64 *v123; // [rsp+390h] [rbp-58h]
  __int64 v124; // [rsp+398h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+3E8h] [rbp+0h]

  v100 = -2LL;
  v97 = a4;
  v96 = a3;
  v12 = a2;
  v13 = (Microsoft::Diagnostics::CAsimovUploader *)a1;
  v90 = (Microsoft::Diagnostics::CAsimovUploader *)a1;
  v99 = a1;
  v95 = a5;
  v89 = a10;
  v98 = a10;
  v94 = a11;
  v14 = a12;
  v93 = a12;
  if ( *(_BYTE *)(a1 + 9416) )
  {
    *(_DWORD *)(a1 + 9356) = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(a1 + 8456);
    return 0LL;
  }
  a12[2] = 0LL;
  if ( v14[3] >= 8uLL )
    v14 = (_QWORD *)*v14;
  *(_WORD *)v14 = 0;
  v88 = 0;
  v82 = 0;
  Src = 0;
  v87 = a1 + 7104;
  if ( Microsoft::Diagnostics::CAsimovEndpointConfig::CheckForUpdatedVortexRegion((Microsoft::Diagnostics::CAsimovEndpointConfig *)(a1 + 7104)) )
  {
    v17 = *((_QWORD *)v13 + 1026);
    v18 = *((_QWORD *)v13 + 1027);
    while ( v17 != v18 )
    {
      SystemTimeAsFileTime = (_FILETIME)Microsoft::Diagnostics::CAsimovEndpointConfig::GetServiceTargetUrl(
                                          v87,
                                          v107,
                                          *(_DWORD *)v17);
      std::wstring::operator=((void *)(v17 + 1048), *(void **)&SystemTimeAsFileTime);
      ((void (__fastcall *)(_QWORD))std::wstring::_Tidy_deallocate_only)(SystemTimeAsFileTime);
      *(_QWORD *)(v17 + 1144) = 0LL;
      if ( *(_QWORD *)(v17 + 1152) < 8uLL )
        v19 = (_WORD *)(v17 + 1128);
      else
        v19 = *(_WORD **)(v17 + 1128);
      *v19 = 0;
      *(_DWORD *)(v17 + 1160) = 0;
      *(_QWORD *)(v17 + 1168) = 0LL;
      EventTargetUrl = Microsoft::Diagnostics::CAsimovEndpointConfig::GetEventTargetUrl(
                         v87,
                         &TickCount64,
                         *(_DWORD *)v17);
      Microsoft::Diagnostics::CAsimovHttpClient::SetVortexUrl(v17 + 8, (__int64)EventTargetUrl);
      std::wstring::_Tidy_deallocate_only(&TickCount64);
      v16 = *(HANDLE **)(v17 + 1176);
      *(_QWORD *)(v17 + 1176) = 0LL;
      if ( v16 )
        CHttpRequest::`scalar deleting destructor'(v16);
      v17 += 1184LL;
    }
    v13 = v90;
    v12 = a2;
  }
  LOBYTE(v16) = a8;
  v87 = *((_QWORD *)v13 + 1026)
      + 1184LL * (unsigned int)Microsoft::Diagnostics::CAsimovUploader::StorageBufferTypeToVortexEndpointType(v16);
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
  {
    SystemTimeAsFileTime.dwLowDateTime = *v21;
    p_SystemTimeAsFileTime = &SystemTimeAsFileTime;
    v116 = 4LL;
    VortexEndpoint = Microsoft::Diagnostics::CAsimovHttpClient::GetVortexEndpoint(v21 + 2, &TickCount64);
    if ( *(_QWORD *)(VortexEndpoint + 24) >= 8uLL )
      VortexEndpoint = *(_QWORD *)VortexEndpoint;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)&v117, (LPCWSTR)VortexEndpoint);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C8071, v23, v24, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    std::wstring::_Tidy_deallocate_only(&TickCount64);
  }
  v109 = 0LL;
  v110 = 7LL;
  v108[0] = 0;
  if ( v12 || (unsigned int)XblaIsConsole() )
  {
    v25 = xmmword_18024C4D8;
    Microsoft::Diagnostics::CAsimovHttpClient::GetVortexEndpoint(v87 + 8, v107);
    AuthenticationIdentity = (void *)Microsoft::Diagnostics::CXTokenIdentityProvider::GetAuthenticationIdentity(
                                       (Microsoft::Diagnostics::CXTokenIdentityProvider *)(v25 + 568),
                                       &TickCount64);
    std::wstring::operator=(v108, AuthenticationIdentity);
    std::wstring::_Tidy_deallocate_only(&TickCount64);
    std::wstring::_Tidy_deallocate_only(v107);
  }
  v27 = (unsigned int *)(v87 + 1168);
  v91 = *(_QWORD *)(v87 + 1168) + 50000000LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v28 = (const GUID *)SystemTimeAsFileTime;
  v92 = SystemTimeAsFileTime;
  if ( a9
    || !*(_QWORD *)v27
    || (v29 = (_FILETIME *)(v87 + 1160), SystemTimeAsFileTime = (_FILETIME)(v87 + 1160), *(int *)(v87 + 1160) < 0)
    || (unsigned __int64)v28 > v91 )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
    {
      p_SystemTimeAsFileTime = (_FILETIME *)&a9;
      v116 = 1LL;
      v117 = v27;
      v118 = 8LL;
      v119 = v31 + 1160;
      v120 = 4LL;
      v121 = &v92;
      v122 = 8LL;
      v123 = &v91;
      v124 = 8LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C7FEC, v30, v28, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
      v28 = (const GUID *)v92;
    }
    *(_QWORD *)v27 = v28;
    v32 = (_QWORD *)(v87 + 1128);
    Ticket = Microsoft::Diagnostics::CDeviceTicket::GetTicket(v87 + 1048, (void *)(v87 + 1128));
    v29 = (_FILETIME *)(v87 + 1160);
    SystemTimeAsFileTime = (_FILETIME)(v87 + 1160);
    *(_DWORD *)(v87 + 1160) = Ticket;
    if ( Ticket < 0 )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
      {
        p_SystemTimeAsFileTime = v29;
        v116 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C7FA5, v34, v35, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        v29 = (_FILETIME *)SystemTimeAsFileTime;
      }
      v32[2] = 0LL;
      if ( v32[3] >= 8uLL )
        v32 = (_QWORD *)*v32;
      *(_WORD *)v32 = 0;
    }
  }
  if ( v29->dwLowDateTime == -2147023834 )
  {
    v36 = Microsoft::Diagnostics::CAsimovUploader::CalculateRandomizedBackoff(v13);
    v88 = v36;
    *((_DWORD *)v13 + 2339) *= (unsigned int)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)v13 + 8680);
    std::wstring::_Tidy_deallocate_only(v108);
    return v36;
  }
  if ( (v29->dwLowDateTime & 0x80000000) != 0 )
  {
    Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
      (__int64)&v111,
      L"AsimovUploader_QueryMsaDeviceTicketFailed_0",
      0x400000000000LL,
      0,
      0,
      0,
      0);
    v111 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
    TickCount64 = (__int64)L"ErrorCode";
    v106 = 9LL;
    JsonBuilder::AddValue(
      (int)v112,
      (int)v107,
      0,
      (int)v113,
      (__int64)&TickCount64,
      247,
      4,
      *(void **)&SystemTimeAsFileTime);
    v37 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
            (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v111,
            1);
    if ( v37 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x585,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploader.cpp",
        (const char *)(unsigned int)v37,
        cData);
    Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v111);
  }
  TickCount64 = GetTickCount64();
  if ( v89 )
    Microsoft::Diagnostics::CHeartBeat::IncreaseVortexHttpAttempts(v89);
  v107[0] = (Microsoft::Diagnostics::CProxyConfig *)(*((_QWORD *)&xmmword_18024C558 + 1) + 264LL);
  Microsoft::Diagnostics::CProxyConfig::Get(
    *((_QWORD *)&xmmword_18024C558 + 1) + 264LL,
    (Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper *)v101);
  v38 = 0;
  wil::ScopeExit__lambda_bc3b85888e32214bb4a9d3de61d31a33___(&v86);
  Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo(
    (__int64)&gs_lifetimeManager,
    (unsigned int *)&SystemTimeAsFileTime,
    0);
  if ( (SystemTimeAsFileTime.dwLowDateTime & 0x100) != 0 )
  {
    Microsoft::Diagnostics::CUserManager::GetLoggedInUserTokenHandle(xmmword_18024C578, &SystemTimeAsFileTime);
    v38 = Microsoft::Diagnostics::Utils::Os::TryImpersonate(&SystemTimeAsFileTime);
    if ( (unsigned __int64)(*(_QWORD *)&SystemTimeAsFileTime - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(*(HANDLE *)&SystemTimeAsFileTime);
  }
  else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
  {
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C7F05, v39, v40, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v41 = *((_QWORD *)v13 + 1175);
  SystemTimeAsFileTime = (_FILETIME)(v87 + 1176);
  Microsoft::Diagnostics::CAsimovHttpClient::UploadEventBuffer(
    v87 + 8,
    (__int64)v108,
    v96,
    (__int64)v13 + 9360,
    v95,
    a6,
    v87 + 1128,
    a7,
    v41,
    (CHttpRequest **)(v87 + 1176),
    (__int64)v101,
    v38);
  if ( BYTE1(v86) && !RevertToSelf() )
  {
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x597,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploader.cpp",
      v42);
    __debugbreak();
  }
  Microsoft::Diagnostics::CProxyConfig::Update(
    v107[0],
    (struct Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper *)v101,
    *(_DWORD *)(*((_QWORD *)v13 + 1175) + 24LL));
  v43 = SystemTimeAsFileTime;
  Src = *(_DWORD *)(**(_QWORD **)&SystemTimeAsFileTime + 884LL);
  if ( *(int *)(*((_QWORD *)v13 + 1175) + 24LL) < 0 )
  {
    Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
      &v111,
      (__int64)L"AsimovUploader_VortexUploadNetworkError_0",
      0x200000000000LL,
      0LL,
      0,
      0);
    utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>::basic_string_view<unsigned short,utl::char_traits<unsigned short>>(
      &TickCount64,
      L"ErrorCode");
    Microsoft::Diagnostics::CAsimovSyntheticEvent::AddPartCField<long>(
      &v111,
      &TickCount64,
      *((_QWORD *)v13 + 1175) + 24LL);
    v44 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
            (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v111,
            1);
    if ( v44 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x5C1,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploader.cpp",
        (const char *)(unsigned int)v44,
        cDataa);
    v45 = std::to_wstring(v107, *(unsigned int *)(*((_QWORD *)v13 + 1175) + 24LL));
    v46 = (void *)std::operator+<unsigned short>(&TickCount64, L"UplFail: ", v45);
    Microsoft::Diagnostics::CBlackBox::LogTimerEvent((__int64)&qword_18024C300, v46);
    Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)&TickCount64);
    Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v107);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5C5,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploader.cpp",
      (const char *)*(unsigned int *)(*((_QWORD *)v13 + 1175) + 24LL),
      cDataa);
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
  {
    p_SystemTimeAsFileTime = (_FILETIME *)&Src;
    v116 = 4LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C7EBF, v47, v48, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v49 = std::to_wstring((__int64)pData);
  v50 = (void *)std::operator+<unsigned short>(v107, L"UplSucc: ", v49);
  Microsoft::Diagnostics::CBlackBox::LogTimerEvent((__int64)&qword_18024C300, v50);
  std::wstring::_Tidy_deallocate_only(v107);
  std::wstring::_Tidy_deallocate_only(pData);
  Microsoft::Diagnostics::CAsimovUploader::ParseResponseHeaders((__int64)v102, *(_QWORD *)(**(_QWORD **)&v43 + 936LL));
  v51 = v103[0];
  for ( i = *(_QWORD **)v103[0]; i != v51; i = (_QWORD *)*i )
  {
    v53 = &Microsoft::Diagnostics::CAsimovUploader::k_shedNonCriticalEventsHeaderName;
    if ( (unsigned __int64)qword_18024BF08 >= 8 )
      v53 = (__int64 *)Microsoft::Diagnostics::CAsimovUploader::k_shedNonCriticalEventsHeaderName;
    if ( i[5] < 8uLL )
      v54 = i + 2;
    else
      v54 = (_QWORD *)i[2];
    if ( !(unsigned __int8)std::_Traits_equal<std::char_traits<unsigned short>,unsigned __int64>(
                             v54,
                             i[4],
                             v53,
                             qword_18024BF00) )
      goto LABEL_75;
    v56 = v55 + 4;
    v57 = &Microsoft::Diagnostics::CAsimovUploader::k_shedNonCriticalEventsHeaderValue;
    if ( (unsigned __int64)qword_18024BF28 >= 8 )
      v57 = (__int64 *)Microsoft::Diagnostics::CAsimovUploader::k_shedNonCriticalEventsHeaderValue;
    if ( v55[7] >= 8uLL )
      v56 = (_QWORD *)*v56;
    if ( (unsigned __int8)std::_Traits_equal<std::char_traits<unsigned short>,unsigned __int64>(
                            v56,
                            v55[6],
                            v57,
                            qword_18024BF20) )
    {
      *v94 = 1;
    }
    else
    {
LABEL_75:
      v58 = &Microsoft::Diagnostics::CAsimovUploader::k_shedTenantHeaderName;
      if ( (unsigned __int64)qword_18024BF48 >= 8 )
        v58 = (__int64 *)Microsoft::Diagnostics::CAsimovUploader::k_shedTenantHeaderName;
      if ( v55[3] < 8uLL )
        v59 = v55;
      else
        v59 = (_QWORD *)*v55;
      if ( (unsigned __int8)std::_Traits_equal<std::char_traits<unsigned short>,unsigned __int64>(
                              v59,
                              v55[2],
                              v58,
                              qword_18024BF40) )
        std::wstring::operator=(v93, v60 + 32);
    }
  }
  v61 = xmmword_18024C548;
  v62 = GetTickCount64() - TickCount64;
  v63 = (double)(int)v62;
  if ( v62 < 0 )
    v63 = v63 + 1.844674407370955e19;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&TickCount64,
    (Microsoft::Diagnostics::CLatencyData *)((char *)v61 + 8));
  ++*((_QWORD *)v61 + 14);
  *((double *)v61 + 16) = v63 / 60000.0 + *((double *)v61 + 16);
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>(&TickCount64);
  if ( Src / 0x64 == 2 )
  {
    if ( Src != 400 )
    {
      v70 = v89;
LABEL_104:
      SystemTimeAsFileTime.dwLowDateTime = 0;
      v86 = a6;
      Microsoft::Diagnostics::CAsimovUploader::ParseVortexResponse(
        *(struct CHttpRequest **)(v87 + 1176),
        (unsigned int *)&SystemTimeAsFileTime,
        &v86);
      if ( v70 )
      {
        Microsoft::Diagnostics::CHeartBeat::IncreaseUploadedEventCounter(v70, SystemTimeAsFileTime.dwLowDateTime);
        Microsoft::Diagnostics::CHeartBeat::IncreaseDroppedUploaderCounter(v70, v86);
      }
      if ( v97[1] && !v86 )
      {
        v71 = (Microsoft::Diagnostics::CHeartBeat *)*((_QWORD *)&xmmword_18024C588 + 1);
        v89 = (Microsoft::Diagnostics::CHeartBeat *)*((_QWORD *)&xmmword_18024C588 + 1);
        v72 = *v97;
        v73 = **v97;
        while ( v73 != (__int64 *)v72 )
        {
          Microsoft::Diagnostics::CEventMonitorManager::IncrementCounter(v71, v73 + 4, 3LL, *((unsigned int *)v73 + 16));
          v71 = v89;
          if ( !*((_BYTE *)v73 + 25) )
          {
            v74 = (__int64 *)v73[2];
            if ( *((_BYTE *)v74 + 25) )
            {
              for ( j = (__int64 *)v73[1]; !*((_BYTE *)j + 25) && v73 == (__int64 *)j[2]; j = (__int64 *)j[1] )
                v73 = j;
              v73 = j;
            }
            else
            {
              do
              {
                v73 = v74;
                v74 = (__int64 *)*v74;
              }
              while ( !*((_BYTE *)v74 + 25) );
            }
            v71 = v89;
          }
        }
      }
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      {
        p_SystemTimeAsFileTime = &SystemTimeAsFileTime;
        v116 = (__int64)v77;
        v117 = &v86;
        v118 = (__int64)v77;
        TlgWrite(
          (TraceLoggingHProvider)&hProvider,
          &unk_1801C7E56,
          v76,
          v77,
          (UINT32)v77,
          (EVENT_DATA_DESCRIPTOR *)pData);
      }
      v69 = 0;
      v88 = 0;
      goto LABEL_123;
    }
LABEL_101:
    v70 = v89;
    if ( v89 )
    {
      Microsoft::Diagnostics::CHeartBeat::IncreaseVortexHttpFailures4xx(v89);
      Microsoft::Diagnostics::CHeartBeat::IncreaseInvalidHttpCodes(v70, Src);
    }
    goto LABEL_104;
  }
  if ( Src == 400 )
    goto LABEL_101;
  v64 = v89;
  if ( v89 )
  {
    Microsoft::Diagnostics::CHeartBeat::IncreaseInvalidHttpCodes(v89, Src);
    if ( Src / 0x64 == 4 )
    {
      Microsoft::Diagnostics::CHeartBeat::IncreaseVortexHttpFailures4xx(v64);
    }
    else if ( Src / 0x64 == 5 )
    {
      Microsoft::Diagnostics::CHeartBeat::IncreaseVortexHttpFailures5xx(v64);
    }
  }
  Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
    (__int64)&v111,
    L"AsimovUploader_VortexErrorResponse_0",
    0x400000000000LL,
    0,
    0,
    0,
    0);
  v111 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
  TickCount64 = (__int64)L"ErrorCode";
  v106 = 9LL;
  JsonBuilder::AddValue((int)v112, (int)v107, 0, (int)v113, (__int64)&TickCount64, 246, 4, &Src);
  TickCount64 = (__int64)L"SecondTry";
  v106 = 9LL;
  JsonBuilder::AddValue((int)v112, (int)v107, 0, (int)v113, (__int64)&TickCount64, 249, 1, &a9);
  v65 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
          (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v111,
          1);
  if ( v65 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x624,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploader.cpp",
      (const char *)(unsigned int)v65,
      cDatab);
  if ( Src == 401 && !a9 )
  {
    LOBYTE(v66) = a2;
    v67 = Microsoft::Diagnostics::CAsimovUploader::UploadBufferAndCalculateWaitTime(
            (_DWORD)v90,
            v66,
            v96,
            (_DWORD)v97,
            (__int64)v95,
            a6,
            a7,
            a8,
            1,
            (__int64)v64,
            (__int64)v94,
            (__int64)v93);
    Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v111);
    std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::CScenarioCacheLRU::ScenarioMapValue>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::CScenarioCacheLRU::ScenarioMapValue>>>>>>>::~vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::CScenarioCacheLRU::ScenarioMapValue>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::CScenarioCacheLRU::ScenarioMapValue>>>>>>>((__int64)v104);
    std::list<std::pair<std::wstring const,std::wstring>>::clear((__int64)v103);
    std::_Deallocate(v103[0], 1uLL, 0x50uLL);
    CHttpRequest::FreeProxyConfiguration((struct _HTTP_REQUEST_PROXY_CONFIGURATION *)v101);
    std::wstring::_Tidy_deallocate_only(v108);
    return v67;
  }
  v68 = *(_DWORD *)(*(_QWORD *)(v87 + 1176) + 928LL);
  v69 = 0;
  if ( v68 )
    v69 = *(_DWORD *)(*(_QWORD *)(v87 + 1176) + 928LL);
  v88 = v69;
  Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v111);
  v82 = v68 == 0;
LABEL_123:
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::CScenarioCacheLRU::ScenarioMapValue>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::CScenarioCacheLRU::ScenarioMapValue>>>>>>>::~vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::CScenarioCacheLRU::ScenarioMapValue>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::CScenarioCacheLRU::ScenarioMapValue>>>>>>>((__int64)v104);
  std::list<std::pair<std::wstring const,std::wstring>>::clear((__int64)v103);
  std::_Deallocate(v103[0], 1uLL, 0x50uLL);
  CHttpRequest::FreeProxyConfiguration((struct _HTTP_REQUEST_PROXY_CONFIGURATION *)v101);
  std::wstring::_Tidy_deallocate_only(v108);
  v78 = v90;
  if ( v82 )
  {
    v69 = Microsoft::Diagnostics::CAsimovUploader::CalculateRandomizedBackoff(v90);
    *((_DWORD *)v78 + 2339) *= (unsigned int)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)v78 + 8680);
  }
  else
  {
    *((_DWORD *)v78 + 2339) = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)v90 + 8456);
  }
  return v69;
}
