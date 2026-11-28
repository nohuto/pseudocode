/*
 * XREFs of ?PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@AEB_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x18002EE14
 * Callers:
 *     ?DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAVCSettingsEndpoint@23@AEB_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x180030510 (-DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAVCSettingsEndpoint.c)
 *     ?OnDownloadLatestSettingsEvent@CUtcApiManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F9FE4 (-OnDownloadLatestSettingsEvent@CUtcApiManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___ @ 0x180003344 (wil--ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?IncreaseSettingsHttpAttempts@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180003904 (-IncreaseSettingsHttpAttempts@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?PerformDownload@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEBVCSettingsEndpoint@23@_NQEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@3AEAVCAutoDeleteFile@@AEAVCWideStringStream@23@AEAV?$shared_ptr@VCHttpRequest@@@6@PEAVCHttpRequestProxyWrapper@CProxyConfig@23@PEAX1KKKK@Z @ 0x180005F34 (-PerformDownload@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEBVCSettingsEndpoint@23@_NQEBGAE.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?PersistToRegistry@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ @ 0x180007D38 (-PersistToRegistry@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetUnexpandedSettingsFilePath@CSettingsEndpoint@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180007FFC (-GetUnexpandedSettingsFilePath@CSettingsEndpoint@Diagnostics@Microsoft@@QEBA-AV-$basic_string@GU.c)
 *     ?GetETag@CSettingsEndpoint@Diagnostics@Microsoft@@QEBAPEBGXZ @ 0x18000815C (-GetETag@CSettingsEndpoint@Diagnostics@Microsoft@@QEBAPEBGXZ.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x18000BA6C (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     ?Update@CProxyConfig@Diagnostics@Microsoft@@QEAAXAEAVCHttpRequestProxyWrapper@123@J@Z @ 0x180019D94 (-Update@CProxyConfig@Diagnostics@Microsoft@@QEAAXAEAVCHttpRequestProxyWrapper@123@J@Z.c)
 *     ?Get@CProxyConfig@Diagnostics@Microsoft@@QEAA?AVCHttpRequestProxyWrapper@123@XZ @ 0x180019E48 (-Get@CProxyConfig@Diagnostics@Microsoft@@QEAA-AVCHttpRequestProxyWrapper@123@XZ.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x18001BFDC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18001BFDC.c)
 *     ?GetMillisToNextDownloadOnCostedNetwork@CSettingsManager@Diagnostics@Microsoft@@AEBAKAEAVCSettingsEndpoint@23@@Z @ 0x18002CE5C (-GetMillisToNextDownloadOnCostedNetwork@CSettingsManager@Diagnostics@Microsoft@@AEBAKAEAVCSettin.c)
 *     ?UnregisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0_NW4EndpointUnregistrationReason@23@@Z @ 0x18002D9A4 (-UnregisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0_NW4EndpointUnregi.c)
 *     ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x180031ED8 (-GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$ch_ea_180031ED8.c)
 *     ??$_Traits_find_ch@U?$char_traits@G@std@@_K@std@@YA_KQEBG_K1G@Z @ 0x180032004 (--$_Traits_find_ch@U-$char_traits@G@std@@_K@std@@YA_KQEBG_K1G@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetLoggedInUserTokenHandle@CUserManager@Diagnostics@Microsoft@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@XZ @ 0x18003F21C (-GetLoggedInUserTokenHandle@CUserManager@Diagnostics@Microsoft@@QEAA-AV-$unique_any_t@V-$unique_.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x180046E40 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?GetQueryParameters@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0_N01QEBG@Z @ 0x18005A040 (-GetQueryParameters@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_tr.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TryImpersonate@Os@Utils@Diagnostics@Microsoft@@SA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1800705D4 (-TryImpersonate@Os@Utils@Diagnostics@Microsoft@@SA_NAEBV-$unique_any_t@V-$unique_storage@U-$hand.c)
 *     ?FreeProxyConfiguration@CHttpRequest@@SAXPEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@@Z @ 0x180071288 (-FreeProxyConfiguration@CHttpRequest@@SAXPEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@@Z.c)
 *     ?Close@CAutoDeleteFile@@QEAAXXZ @ 0x1800733B8 (-Close@CAutoDeleteFile@@QEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180073408 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
 *     wil::ScopeExit__lambda_bc3b85888e32214bb4a9d3de61d31a33___ @ 0x180076C40 (wil--ScopeExit__lambda_bc3b85888e32214bb4a9d3de61d31a33___.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x18007A774 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     wil::details::ScopeExitFn__lambda_2cd9b83beea425779dc63788328dea4f___::_ScopeExitFn__lambda_2cd9b83beea425779dc63788328dea4f___ @ 0x18007CEA4 (wil--details--ScopeExitFn__lambda_2cd9b83beea425779dc63788328dea4f___--_ScopeExitFn__lambda_2cd9.c)
 *     ?HasValidPartnerFeature@CSettingsEndpoint@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18007D020 (-HasValidPartnerFeature@CSettingsEndpoint@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IncreaseSettingsHttpFailures@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D2838 (-IncreaseSettingsHttpFailures@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?PersistDownload@CSettingsDownloader@Diagnostics@Microsoft@@SAJ_N0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1AEAVCAutoDeleteFile@@@Z @ 0x1800F01D0 (-PersistDownload@CSettingsDownloader@Diagnostics@Microsoft@@SAJ_N0AEBV-$basic_string@GU-$char_tr.c)
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall Microsoft::Diagnostics::CSettingsManager::PerformNamespaceDownload(
        Microsoft::Diagnostics::CSettingsManager *a1,
        Microsoft::Diagnostics::CSettingsEndpoint *a2,
        _QWORD *a3,
        Microsoft::Diagnostics::CSettingsEndpoint *a4,
        _BYTE *a5,
        void *a6,
        __int64 a7)
{
  __int64 v7; // rdi
  Microsoft::Diagnostics::CSettingsManager *v8; // r13
  const char *v9; // r9
  __int64 result; // rax
  const WCHAR *v11; // rcx
  void *v12; // rsi
  WCHAR *Src; // rcx
  __int64 v14; // r15
  __int64 v15; // rax
  _QWORD *v16; // rcx
  __int64 v17; // rax
  LPCWSTR *v18; // rcx
  __int64 v19; // rax
  const WCHAR *v20; // r8
  WCHAR *v21; // rcx
  HRESULT v22; // eax
  unsigned __int32 v23; // esi
  const WCHAR *v24; // rcx
  HANDLE FileW; // rax
  int QueryParameters; // eax
  int v27; // eax
  int v28; // eax
  __int64 v29; // r13
  char v30; // si
  const GUID *v31; // r8
  const GUID *v32; // r9
  char v33; // dl
  LPCWSTR *v34; // r8
  int v35; // esi
  const GUID *v36; // r8
  const GUID *v37; // r9
  __int64 v38; // rsi
  WCHAR *v39; // rdx
  int v40; // r13d
  WCHAR *v41; // rcx
  __int64 v42; // rax
  const unsigned __int16 *v43; // r12
  WCHAR *v44; // rcx
  __int64 v45; // rax
  LPCWSTR *v46; // rcx
  __int64 v47; // rax
  Microsoft::Diagnostics::CSettingsEndpoint *v48; // rcx
  WCHAR *ETag; // rcx
  __int64 v50; // rax
  LPCWSTR *v51; // rcx
  __int64 v52; // rax
  LPCWSTR *v53; // rax
  int v54; // eax
  const WCHAR *v55; // rdx
  const WCHAR *v56; // rdx
  const WCHAR *v57; // rdx
  Microsoft::Diagnostics::CSettingsEndpoint *v58; // rcx
  const WCHAR *v59; // rax
  const WCHAR *v60; // rdx
  const WCHAR *v61; // rdx
  LPCGUID v62; // r8
  LPCGUID v63; // r9
  const GUID *v64; // r8
  const GUID *v65; // r9
  char v66; // bl
  __int64 v67; // rdx
  LPCWSTR *v68; // rax
  unsigned __int64 v69; // rsi
  unsigned __int64 v70; // r12
  LPCWSTR *v71; // rcx
  unsigned __int64 v72; // rax
  __int64 v73; // r8
  unsigned __int64 v74; // r10
  LPCWSTR *v75; // r11
  LPCWSTR *v76; // rax
  unsigned int v77; // esi
  void *v78; // rsi
  void *v79; // rsi
  __int64 *v80; // rcx
  int v81; // eax
  void *v82; // rsi
  void *v83; // rsi
  int dwCreationDisposition; // [rsp+20h] [rbp-5D8h]
  int dwCreationDispositiona; // [rsp+20h] [rbp-5D8h]
  int dwCreationDispositionb; // [rsp+20h] [rbp-5D8h]
  int dwCreationDispositionc; // [rsp+20h] [rbp-5D8h]
  int dwCreationDispositiond; // [rsp+20h] [rbp-5D8h]
  char *v89; // [rsp+80h] [rbp-578h] BYREF
  Microsoft::Diagnostics::CSettingsEndpoint *v90; // [rsp+88h] [rbp-570h] BYREF
  __int64 v91; // [rsp+90h] [rbp-568h]
  __int64 v92; // [rsp+98h] [rbp-560h] BYREF
  HANDLE hObject; // [rsp+A0h] [rbp-558h] BYREF
  HANDLE v94; // [rsp+A8h] [rbp-550h] BYREF
  __int64 v95; // [rsp+B0h] [rbp-548h]
  unsigned int v96; // [rsp+B8h] [rbp-540h] BYREF
  _QWORD *v97; // [rsp+C0h] [rbp-538h] BYREF
  Microsoft::Diagnostics::CSettingsManager *v98; // [rsp+C8h] [rbp-530h]
  __int64 v99; // [rsp+D0h] [rbp-528h]
  _BYTE *v100; // [rsp+D8h] [rbp-520h]
  void *v101; // [rsp+E0h] [rbp-518h]
  __int64 v102[6]; // [rsp+E8h] [rbp-510h] BYREF
  LPCWSTR v103[2]; // [rsp+118h] [rbp-4E0h] BYREF
  __int64 v104; // [rsp+128h] [rbp-4D0h]
  unsigned __int64 v105; // [rsp+130h] [rbp-4C8h]
  LPCWSTR pwsz[3]; // [rsp+138h] [rbp-4C0h] BYREF
  unsigned __int64 v107; // [rsp+150h] [rbp-4A8h]
  LPCWSTR lpFileName[3]; // [rsp+158h] [rbp-4A0h] BYREF
  unsigned __int64 v109; // [rsp+170h] [rbp-488h]
  PWSTR pszPathOut[3]; // [rsp+178h] [rbp-480h] BYREF
  unsigned __int64 v111; // [rsp+190h] [rbp-468h]
  PCWSTR pszPathIn[4]; // [rsp+198h] [rbp-460h] BYREF
  LPCWSTR v113[3]; // [rsp+1B8h] [rbp-440h] BYREF
  unsigned __int64 v114; // [rsp+1D0h] [rbp-428h]
  void **v115; // [rsp+1F0h] [rbp-408h] BYREF
  int v116[66]; // [rsp+1F8h] [rbp-400h] BYREF
  int v117[28]; // [rsp+300h] [rbp-2F8h] BYREF
  void **v118; // [rsp+370h] [rbp-288h] BYREF
  int v119[66]; // [rsp+378h] [rbp-280h] BYREF
  int v120[28]; // [rsp+480h] [rbp-178h] BYREF
  int v121[8]; // [rsp+4F0h] [rbp-108h] BYREF
  char v122[32]; // [rsp+510h] [rbp-E8h] BYREF
  char **v123; // [rsp+530h] [rbp-C8h]
  __int64 v124; // [rsp+538h] [rbp-C0h]
  char v125[16]; // [rsp+540h] [rbp-B8h] BYREF
  char v126[16]; // [rsp+550h] [rbp-A8h] BYREF
  char v127[16]; // [rsp+560h] [rbp-98h] BYREF
  char v128[16]; // [rsp+570h] [rbp-88h] BYREF
  char v129[16]; // [rsp+580h] [rbp-78h] BYREF
  char v130[16]; // [rsp+590h] [rbp-68h] BYREF
  HANDLE *v131; // [rsp+5A0h] [rbp-58h]
  __int64 v132; // [rsp+5A8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+5F8h] [rbp+0h]

  v102[5] = -2LL;
  v90 = a4;
  v97 = a3;
  v7 = (__int64)a2;
  v8 = a1;
  v98 = a1;
  v100 = a5;
  v101 = a6;
  v99 = a7;
  try
  {
    if ( !Microsoft::Diagnostics::CSettingsEndpoint::HasValidPartnerFeature(a2) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x486,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)0x8007007BLL,
        dwCreationDisposition);
      return 2147942523LL;
    }
    Microsoft::Diagnostics::CSettingsEndpoint::GetUnexpandedSettingsFilePath(v7, (__int64)lpFileName);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(lpFileName);
    if ( !Microsoft::Diagnostics::CSettingsEndpoint::GetETag((Microsoft::Diagnostics::CSettingsEndpoint *)v7) )
      goto LABEL_22;
    v11 = (const WCHAR *)lpFileName;
    if ( v109 >= 8 )
      v11 = lpFileName[0];
    if ( GetFileAttributesW(v11) == -1 )
    {
      v12 = (void *)std::wstring::wstring(v121, &unk_18024C010);
      std::wstring::operator=((void *)(v7 + 80), v12);
      std::wstring::_Tidy_deallocate_only(v12);
      Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
        (__int64)&v118,
        L"SettingsManager_SettingsFileWentMissing_0",
        0x400000000000LL,
        0,
        0,
        0,
        0);
      v118 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
      if ( *(_QWORD *)(v7 + 24) < 8uLL )
        Src = (WCHAR *)v7;
      else
        Src = *(WCHAR **)v7;
      v92 = (__int64)L"Partner";
      hObject = HANDLE_FLAG_PROTECT_FROM_CLOSE|HANDLE_FLAG_INHERIT|0x4;
      v14 = -1LL;
      v15 = -1LL;
      do
        ++v15;
      while ( Src[v15] );
      JsonBuilder::AddValue((int)v119, (int)&v94, 0, (int)v120, (__int64)&v92, 245, 2 * v15, Src);
      v16 = (_QWORD *)(v7 + 32);
      if ( *(_QWORD *)(v7 + 56) >= 8uLL )
        v16 = (_QWORD *)*v16;
      v92 = (__int64)L"Feature";
      hObject = HANDLE_FLAG_PROTECT_FROM_CLOSE|HANDLE_FLAG_INHERIT|0x4;
      v17 = -1LL;
      do
        ++v17;
      while ( *((_WORD *)v16 + v17) );
      JsonBuilder::AddValue((int)v119, (int)&v94, 0, (int)v120, (__int64)&v92, 245, 2 * v17, v16);
      v18 = lpFileName;
      if ( v109 >= 8 )
        v18 = (LPCWSTR *)lpFileName[0];
      v92 = (__int64)L"DestinationFilePath";
      hObject = HANDLE_FLAG_PROTECT_FROM_CLOSE|HANDLE_FLAG_INHERIT|0x10;
      v19 = -1LL;
      do
        ++v19;
      while ( *((_WORD *)v18 + v19) );
      JsonBuilder::AddValue((int)v119, (int)&v94, 0, (int)v120, (__int64)&v92, 245, 2 * v19, v18);
      Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
        (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v118,
        1);
      Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v118);
      v8 = v98;
    }
    else
    {
LABEL_22:
      v14 = -1LL;
    }
    std::operator+<unsigned short>(pszPathIn, (__int64)lpFileName, L".new");
    LOBYTE(v92) = 0;
    hObject = (HANDLE)-1LL;
    std::wstring::wstring(pszPathOut, pszPathIn[2]);
    v20 = (const WCHAR *)pszPathIn;
    if ( pszPathIn[3] >= (PCWSTR)8 )
      v20 = pszPathIn[0];
    v21 = (WCHAR *)pszPathOut;
    if ( v111 >= 8 )
      v21 = pszPathOut[0];
    v22 = PathCchCanonicalizeEx(v21, (size_t)pszPathOut[2] + 1, v20, 0);
    v23 = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x4A5,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v22,
        dwCreationDisposition);
      std::wstring::_Tidy_deallocate_only(pszPathOut);
      CAutoDeleteFile::Close((CAutoDeleteFile *)&v92);
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(hObject);
      std::wstring::_Tidy_deallocate_only(pszPathIn);
      std::wstring::_Tidy_deallocate_only(lpFileName);
      return v23;
    }
    v24 = (const WCHAR *)pszPathOut;
    if ( v111 >= 8 )
      v24 = pszPathOut[0];
    FileW = CreateFileW(v24, 0xC0010000, 1u, 0LL, 2u, 0x100u, 0LL);
    if ( FileW != (HANDLE)-1LL )
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        &hObject,
        FileW);
    pwsz[2] = 0LL;
    v107 = 7LL;
    LOWORD(pwsz[0]) = 0;
    QueryParameters = Microsoft::Diagnostics::CSettingsDownloader::GetQueryParameters(pwsz, (char *)v8 + 360);
    LODWORD(v89) = QueryParameters;
    if ( QueryParameters < 0 )
    {
      if ( QueryParameters == -2147024664 )
      {
        Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
          (__int64)&v118,
          L"SettingsManager_EmptyRingName_0",
          0x400000000000LL,
          0,
          0,
          0,
          0);
        v118 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
        v94 = L"ErrorCode";
        v95 = 9LL;
        JsonBuilder::AddValue((int)v119, (int)v121, 0, (int)v120, (__int64)&v94, 247, 4, &v89);
        v27 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
                (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v118,
                1);
        if ( v27 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x4B8,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
            (const char *)(unsigned int)v27,
            dwCreationDispositiona);
      }
      else
      {
        Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
          (__int64)&v118,
          L"SettingsManager_FailedToGetRingName_0",
          0x400000000000LL,
          0,
          0,
          0,
          0);
        v118 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
        v94 = L"ErrorCode";
        v95 = 9LL;
        JsonBuilder::AddValue((int)v119, (int)v121, 0, (int)v120, (__int64)&v94, 247, 4, &v89);
        v28 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
                (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v118,
                1);
        if ( v28 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x4BF,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
            (const char *)(unsigned int)v28,
            dwCreationDispositionb);
      }
      Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v118);
    }
    v29 = *((_QWORD *)&xmmword_18024C558 + 1);
    Microsoft::Diagnostics::CProxyConfig::Get(
      *((_QWORD *)&xmmword_18024C558 + 1) + 264LL,
      (Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper *)v102);
    Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v113);
    v30 = 0;
    wil::ScopeExit__lambda_bc3b85888e32214bb4a9d3de61d31a33___(&v96);
    Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo(
      (__int64)&gs_lifetimeManager,
      (unsigned int *)&v94,
      0);
    if ( ((unsigned __int16)v94 & 0x100) != 0 )
    {
      Microsoft::Diagnostics::CUserManager::GetLoggedInUserTokenHandle(xmmword_18024C578, &v94);
      v30 = Microsoft::Diagnostics::Utils::Os::TryImpersonate(&v94);
      if ( (char *)v94 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(v94);
    }
    else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CA659, v31, v32, 2u, (EVENT_DATA_DESCRIPTOR *)v121);
    }
    v33 = (unsigned int)Microsoft::Diagnostics::CSettingsManager::GetMillisToNextDownloadOnCostedNetwork(
                          v98,
                          (struct Microsoft::Diagnostics::CSettingsEndpoint *)v7) == 0;
    v34 = pwsz;
    if ( v107 >= 8 )
      v34 = (LPCWSTR *)pwsz[0];
    LODWORD(v89) = Microsoft::Diagnostics::CSettingsDownloader::PerformDownload(
                     (Microsoft::Diagnostics::CSettingsEndpoint *)v7,
                     v33,
                     (const unsigned __int16 *)v34,
                     (__int64)pszPathOut,
                     (unsigned __int16 *)v90,
                     (__int64)&v92,
                     (Microsoft::Diagnostics::CWideStringStream *)v113,
                     (CHttpRequest **)v99,
                     (__int64)v102,
                     v101,
                     v30,
                     *((_DWORD *)v98 + 237),
                     *((_DWORD *)v98 + 238),
                     *((_DWORD *)v98 + 239),
                     *((_DWORD *)v98 + 240));
    wil::details::ScopeExitFn__lambda_2cd9b83beea425779dc63788328dea4f___::_ScopeExitFn__lambda_2cd9b83beea425779dc63788328dea4f___(&v96);
    v35 = (int)v89;
    if ( (_DWORD)v89 == -2147467260 )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      {
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CA5D5, v36, v37, 2u, (EVENT_DATA_DESCRIPTOR *)v121);
        v35 = (int)v89;
      }
      if ( v35 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4F5,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)v35,
          dwCreationDispositionc);
      std::wstring::_Tidy_deallocate_only(v113);
      CHttpRequest::FreeProxyConfiguration((struct _HTTP_REQUEST_PROXY_CONFIGURATION *)v102);
      std::wstring::_Tidy_deallocate_only(pwsz);
      std::wstring::_Tidy_deallocate_only(pszPathOut);
      CAutoDeleteFile::Close((CAutoDeleteFile *)&v92);
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(hObject);
LABEL_167:
      std::wstring::_Tidy_deallocate_only(pszPathIn);
      std::wstring::_Tidy_deallocate_only(lpFileName);
      return (unsigned int)v35;
    }
    v38 = v99;
    Microsoft::Diagnostics::CProxyConfig::Update(
      (Microsoft::Diagnostics::CProxyConfig *)(v29 + 264),
      (struct Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper *)v102,
      *(_DWORD *)(*(_QWORD *)v99 + 884LL));
    if ( *(_QWORD *)(*(_QWORD *)v38 + 952LL) )
      v39 = *(WCHAR **)(*(_QWORD *)v38 + 952LL);
    else
      v39 = (WCHAR *)&::pwsz;
    std::wstring::wstring(v103, v39);
    v40 = *(_DWORD *)(*(_QWORD *)v38 + 884LL);
    Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
      (__int64)&v115,
      L"SettingsManager_DownloadOneSettingsNamespace_0",
      0x400000000000LL,
      0,
      0,
      0,
      0);
    v115 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
    v90 = (Microsoft::Diagnostics::CSettingsEndpoint *)L"ErrorCode";
    v91 = 9LL;
    JsonBuilder::AddValue((int)v116, (int)v121, 0, (int)v117, (__int64)&v90, 247, 4, &v89);
    if ( *(_QWORD *)(v7 + 24) < 8uLL )
      v41 = (WCHAR *)v7;
    else
      v41 = *(WCHAR **)v7;
    v90 = (Microsoft::Diagnostics::CSettingsEndpoint *)L"Partner";
    v91 = 7LL;
    v42 = -1LL;
    do
      ++v42;
    while ( v41[v42] );
    JsonBuilder::AddValue((int)v116, (int)v121, 0, (int)v117, (__int64)&v90, 245, 2 * v42, v41);
    v43 = (const unsigned __int16 *)(v7 + 32);
    if ( *(_QWORD *)(v7 + 56) < 8uLL )
      v44 = (WCHAR *)(v7 + 32);
    else
      v44 = *(WCHAR **)v43;
    v90 = (Microsoft::Diagnostics::CSettingsEndpoint *)L"Feature";
    v91 = 7LL;
    v45 = -1LL;
    do
      ++v45;
    while ( v44[v45] );
    JsonBuilder::AddValue((int)v116, (int)v121, 0, (int)v117, (__int64)&v90, 245, 2 * v45, v44);
    v46 = pwsz;
    if ( v107 >= 8 )
      v46 = (LPCWSTR *)pwsz[0];
    v90 = (Microsoft::Diagnostics::CSettingsEndpoint *)L"Parameters";
    v91 = 10LL;
    v47 = -1LL;
    do
      ++v47;
    while ( *((_WORD *)v46 + v47) );
    JsonBuilder::AddValue((int)v116, (int)v121, 0, (int)v117, (__int64)&v90, 245, 2 * v47, v46);
    if ( Microsoft::Diagnostics::CSettingsEndpoint::GetETag((Microsoft::Diagnostics::CSettingsEndpoint *)v7) )
      ETag = (WCHAR *)Microsoft::Diagnostics::CSettingsEndpoint::GetETag(v48);
    else
      ETag = (WCHAR *)&::pwsz;
    v90 = (Microsoft::Diagnostics::CSettingsEndpoint *)L"ClientETag";
    v91 = 10LL;
    v50 = -1LL;
    do
      ++v50;
    while ( ETag[v50] );
    JsonBuilder::AddValue((int)v116, (int)v121, 0, (int)v117, (__int64)&v90, 245, 2 * v50, ETag);
    v51 = v103;
    if ( v105 >= 8 )
      v51 = (LPCWSTR *)v103[0];
    v90 = (Microsoft::Diagnostics::CSettingsEndpoint *)L"ServerETag";
    v91 = 10LL;
    v52 = -1LL;
    do
      ++v52;
    while ( *((_WORD *)v51 + v52) );
    JsonBuilder::AddValue((int)v116, (int)v121, 0, (int)v117, (__int64)&v90, 245, 2 * v52, v51);
    v53 = v113;
    if ( v114 >= 8 )
      v53 = (LPCWSTR *)v113[0];
    v90 = (Microsoft::Diagnostics::CSettingsEndpoint *)L"Headers";
    v91 = 7LL;
    do
      ++v14;
    while ( *((_WORD *)v53 + v14) );
    JsonBuilder::AddValue((int)v116, (int)v121, 0, (int)v117, (__int64)&v90, 245, 2 * v14, v53);
    LODWORD(v94) = v40 == 200;
    v90 = (Microsoft::Diagnostics::CSettingsEndpoint *)L"Changed";
    v91 = 7LL;
    JsonBuilder::AddValue((int)v116, (int)v121, 0, (int)v117, (__int64)&v90, 247, 4, &v94);
    v54 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
            (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v115,
            1);
    if ( v54 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x507,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v54,
        dwCreationDispositiond);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
    {
      v123 = &v89;
      v124 = 4LL;
      if ( *(_QWORD *)(v7 + 24) < 8uLL )
        v55 = (const WCHAR *)v7;
      else
        v55 = *(const WCHAR **)v7;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v125, v55);
      if ( *(_QWORD *)(v7 + 56) < 8uLL )
        v56 = (const WCHAR *)(v7 + 32);
      else
        v56 = *(const WCHAR **)v43;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v126, v56);
      v57 = (const WCHAR *)pwsz;
      if ( v107 >= 8 )
        v57 = pwsz[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v127, v57);
      if ( Microsoft::Diagnostics::CSettingsEndpoint::GetETag((Microsoft::Diagnostics::CSettingsEndpoint *)v7) )
        v59 = (const WCHAR *)Microsoft::Diagnostics::CSettingsEndpoint::GetETag(v58);
      else
        v59 = &::pwsz;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v128, v59);
      v60 = (const WCHAR *)v103;
      if ( v105 >= 8 )
        v60 = v103[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v129, v60);
      v61 = (const WCHAR *)v113;
      if ( v114 >= 8 )
        v61 = v113[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v130, v61);
      LODWORD(v94) = v40 == 200;
      v131 = &v94;
      v132 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CA548, v62, v63, 0xAu, (EVENT_DATA_DESCRIPTOR *)v122);
    }
    v35 = (int)v89;
    if ( (int)v89 < 0 )
    {
      if ( (_DWORD)v89 == -2147012894 )
      {
        Microsoft::Diagnostics::CHeartBeat::IncreaseSettingsHttpAttempts(xmmword_18024C538);
        Microsoft::Diagnostics::CHeartBeat::IncreaseSettingsHttpFailures(xmmword_18024C538);
        v35 = (int)v89;
      }
      if ( v35 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x521,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)v35,
          dwCreationDispositiond);
      Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v115);
      std::wstring::_Tidy_deallocate_only(v103);
      std::wstring::_Tidy_deallocate_only(v113);
      CHttpRequest::FreeProxyConfiguration((struct _HTTP_REQUEST_PROXY_CONFIGURATION *)v102);
      std::wstring::_Tidy_deallocate_only(pwsz);
      std::wstring::_Tidy_deallocate_only(pszPathOut);
      CAutoDeleteFile::Close((CAutoDeleteFile *)&v92);
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(hObject);
      goto LABEL_167;
    }
    Microsoft::Diagnostics::CHeartBeat::IncreaseSettingsHttpAttempts(xmmword_18024C538);
    if ( v40 == 304 || v40 == 404 || v40 == 200 )
      goto LABEL_136;
    if ( v40 != 204 )
    {
      Microsoft::Diagnostics::CHeartBeat::IncreaseSettingsHttpFailures(xmmword_18024C538);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x533,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)0x8007003ALL,
        dwCreationDispositiond);
      Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v115);
      std::wstring::_Tidy_deallocate_only(v103);
      std::wstring::_Tidy_deallocate_only(v113);
      CHttpRequest::FreeProxyConfiguration((struct _HTTP_REQUEST_PROXY_CONFIGURATION *)v102);
      std::wstring::_Tidy_deallocate_only(pwsz);
      std::wstring::_Tidy_deallocate_only(pszPathOut);
      CAutoDeleteFile::Close((CAutoDeleteFile *)&v92);
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(hObject);
      std::wstring::_Tidy_deallocate_only(pszPathIn);
      std::wstring::_Tidy_deallocate_only(lpFileName);
      return 2147942458LL;
    }
    if ( (unsigned int)(*(_DWORD *)(v7 + 72) - 3) > 1 )
    {
LABEL_136:
      *(_QWORD *)(v7 + 152) = *v97;
      *(_WORD *)(v7 + 160) = 0;
      v97 = (_QWORD *)v7;
      wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___((__int64)&v90, &v97);
      if ( v104 )
      {
        v68 = v103;
        v69 = v105;
        if ( v105 >= 8 )
          v68 = (LPCWSTR *)v103[0];
        v70 = *(_WORD *)v68 == 34;
        v71 = v103;
        if ( v105 >= 8 )
          v71 = (LPCWSTR *)v103[0];
        v72 = std::_Traits_find_ch<std::char_traits<unsigned short>,unsigned __int64>(v71, v104, 0LL, 58LL);
        if ( v72 > v70 && v72 < v74 )
        {
          v76 = v103;
          if ( v69 >= 8 )
            v76 = v75;
          v77 = _o__wcstoui64((char *)v76 + 2 * v70, 0LL, v73);
          if ( v77 )
          {
            v96 = 15;
            std::wstring::wstring(v121, L"MinimumRefreshIntervalMinutes");
            Microsoft::Diagnostics::CSettingsManager::GetSetting(v98, v121, &v96);
            std::wstring::_Tidy_deallocate_only(v121);
            if ( v77 < v96 )
              v77 = v96;
            if ( v77 > 0x1C20 )
              v77 = 7200;
            v67 = v77 % v96;
            if ( v77 % v96 )
              v77 = v96 + v77 - v67;
            *(_DWORD *)(v7 + 144) = v77;
          }
        }
        if ( v40 == 304 || v40 == 204 )
        {
          v78 = (void *)std::wstring::wstring(v121, v103);
          std::wstring::operator=((void *)(v7 + 80), v78);
          std::wstring::_Tidy_deallocate_only(v78);
          v79 = (void *)std::wstring::wstring(v121, pwsz);
          std::wstring::operator=((void *)(v7 + 112), v79);
          std::wstring::_Tidy_deallocate_only(v79);
        }
      }
      if ( v40 == 200 )
      {
        v80 = &v92;
        LOBYTE(v67) = *(_BYTE *)(v7 + 163);
        LOBYTE(v80) = *(_DWORD *)(v7 + 64) == 0;
        v81 = Microsoft::Diagnostics::CSettingsDownloader::PersistDownload(v80, v67, lpFileName, pszPathIn);
        v35 = v81;
        if ( v81 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x58B,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
            (const char *)(unsigned int)v81,
            (int)&v92);
          if ( (_BYTE)v91 )
            Microsoft::Diagnostics::CSettingsEndpoint::PersistToRegistry(v90);
          Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v115);
          std::wstring::_Tidy_deallocate_only(v103);
          std::wstring::_Tidy_deallocate_only(v113);
          CHttpRequest::FreeProxyConfiguration((struct _HTTP_REQUEST_PROXY_CONFIGURATION *)v102);
          std::wstring::_Tidy_deallocate_only(pwsz);
          std::wstring::_Tidy_deallocate_only(pszPathOut);
          CAutoDeleteFile::Close((CAutoDeleteFile *)&v92);
          if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
            CloseHandle(hObject);
          goto LABEL_167;
        }
        *v100 = 1;
        if ( v104 )
        {
          v82 = (void *)std::wstring::wstring(v121, v103);
          std::wstring::operator=((void *)(v7 + 80), v82);
          std::wstring::_Tidy_deallocate_only(v82);
          v83 = (void *)std::wstring::wstring(v121, pwsz);
          std::wstring::operator=((void *)(v7 + 112), v83);
          std::wstring::_Tidy_deallocate_only(v83);
        }
        if ( (_BYTE)v91 )
          Microsoft::Diagnostics::CSettingsEndpoint::PersistToRegistry(v90);
        Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v115);
        std::wstring::_Tidy_deallocate_only(v103);
        std::wstring::_Tidy_deallocate_only(v113);
        CHttpRequest::FreeProxyConfiguration((struct _HTTP_REQUEST_PROXY_CONFIGURATION *)v102);
        std::wstring::_Tidy_deallocate_only(pwsz);
        std::wstring::_Tidy_deallocate_only(pszPathOut);
        CAutoDeleteFile::Close((CAutoDeleteFile *)&v92);
        if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
          CloseHandle(hObject);
      }
      else
      {
        if ( (_BYTE)v91 )
          Microsoft::Diagnostics::CSettingsEndpoint::PersistToRegistry(v90);
        Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v115);
        std::wstring::_Tidy_deallocate_only(v103);
        std::wstring::_Tidy_deallocate_only(v113);
        CHttpRequest::FreeProxyConfiguration((struct _HTTP_REQUEST_PROXY_CONFIGURATION *)v102);
        std::wstring::_Tidy_deallocate_only(pwsz);
        std::wstring::_Tidy_deallocate_only(pszPathOut);
        CAutoDeleteFile::Close((CAutoDeleteFile *)&v92);
        if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
          CloseHandle(hObject);
      }
    }
    else
    {
      if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CA4F8, v64, v65, 2u, (EVENT_DATA_DESCRIPTOR *)v121);
      v66 = *(_DWORD *)(v7 + 64) == 0;
      if ( *(_QWORD *)(v7 + 56) >= 8uLL )
        v43 = *(const unsigned __int16 **)v43;
      if ( *(_QWORD *)(v7 + 24) >= 8uLL )
        v7 = *(_QWORD *)v7;
      Microsoft::Diagnostics::CSettingsManager::UnregisterSettingsEndpoint(
        (__int64)v98,
        (const unsigned __int16 *)v7,
        v43,
        v66,
        6);
      *v100 = 1;
      Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v115);
      std::wstring::_Tidy_deallocate_only(v103);
      std::wstring::_Tidy_deallocate_only(v113);
      CHttpRequest::FreeProxyConfiguration((struct _HTTP_REQUEST_PROXY_CONFIGURATION *)v102);
      std::wstring::_Tidy_deallocate_only(pwsz);
      std::wstring::_Tidy_deallocate_only(pszPathOut);
      CAutoDeleteFile::Close((CAutoDeleteFile *)&v92);
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(hObject);
    }
    std::wstring::_Tidy_deallocate_only(pszPathIn);
    std::wstring::_Tidy_deallocate_only(lpFileName);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x599,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v9);
  }
  return result;
}
