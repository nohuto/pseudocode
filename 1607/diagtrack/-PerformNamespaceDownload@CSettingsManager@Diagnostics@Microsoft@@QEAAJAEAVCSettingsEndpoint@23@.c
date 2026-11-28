/*
 * XREFs of ?PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@AEB_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x1800A3818
 * Callers:
 *     ?DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAVCSettingsEndpoint@23@AEB_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x1800A0E40 (-DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAVCSettingsEndpoint.c)
 *     ?OnDownloadLatestSettingsEvent@CUtcApiManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800AD770 (-OnDownloadLatestSettingsEvent@CUtcApiManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     ??$ScopeExit@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@details@0@$$QEAV_lambda_cd1978c066bdf4604cb1827c94dead99_@@@Z @ 0x1800066D4 (--$ScopeExit@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_cd197.c)
 *     ?Update@CProxyConfig@Diagnostics@Microsoft@@QEAAXAEAVCHttpRequestProxyWrapper@123@J@Z @ 0x18000EED8 (-Update@CProxyConfig@Diagnostics@Microsoft@@QEAAXAEAVCHttpRequestProxyWrapper@123@J@Z.c)
 *     ?Get@CProxyConfig@Diagnostics@Microsoft@@QEAA?AVCHttpRequestProxyWrapper@123@XZ @ 0x18000EF8C (-Get@CProxyConfig@Diagnostics@Microsoft@@QEAA-AVCHttpRequestProxyWrapper@123@XZ.c)
 *     ?FreeProxyConfiguration@CHttpRequest@@SAXPEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@@Z @ 0x180011E8C (-FreeProxyConfiguration@CHttpRequest@@SAXPEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@@Z.c)
 *     ?IncreaseSettingsHttpAttempts@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001258C (-IncreaseSettingsHttpAttempts@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180017A08 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18001A6B4 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N_K@Z @ 0x18001AFD0 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B1C4 (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?AddValue@?$JsonImplementType@PEAG@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@PEBG@Z @ 0x18001B230 (-AddValue@-$JsonImplementType@PEAG@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E000 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?PersistToRegistry@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ @ 0x18001E5EC (-PersistToRegistry@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetUnexpandedSettingsFilePath@CSettingsEndpoint@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18001E854 (-GetUnexpandedSettingsFilePath@CSettingsEndpoint@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU.c)
 *     ?SetETag@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E990 (-SetETag@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAXV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?SetETagQueryParams@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E9BC (-SetETagQueryParams@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAXV-$basic_string@GU-$char_trait.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x18002DFB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x18002E0B0 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x1800329CC (-GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$char_traits@G@s.c)
 *     ?GetMillisToNextDownloadOnCostedNetwork@CSettingsManager@Diagnostics@Microsoft@@AEAAKAEAVCSettingsEndpoint@23@@Z @ 0x1800338A4 (-GetMillisToNextDownloadOnCostedNetwork@CSettingsManager@Diagnostics@Microsoft@@AEAAKAEAVCSettin.c)
 *     ?UnregisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0_NW4EndpointUnregistrationReason@23@@Z @ 0x180034378 (-UnregisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0_NW4EndpointUnregi.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x1800372F8 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800372F8.c)
 *     ?GetQueryParameters@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0_N01QEBG@Z @ 0x18003F5E8 (-GetQueryParameters@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_tr.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@$$A6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180044D88 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@$$A6AHPEAX@Z$1-CloseHandle.c)
 *     ??1CAutoDeleteFile@@QEAA@XZ @ 0x180048EBC (--1CAutoDeleteFile@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180048F74 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??$ScopeExit@V_lambda_381a9201d113992263cb83d5f9b0e765_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_381a9201d113992263cb83d5f9b0e765_@@@details@0@$$QEAV_lambda_381a9201d113992263cb83d5f9b0e765_@@@Z @ 0x180052C0C (--$ScopeExit@V_lambda_381a9201d113992263cb83d5f9b0e765_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_381a9.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18007F3F0 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?IncreaseSettingsHttpFailures@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180085534 (-IncreaseSettingsHttpFailures@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?TryImpersonate@Utils@Diagnostics@Microsoft@@SA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x180087208 (-TryImpersonate@Utils@Diagnostics@Microsoft@@SA_NAEBV-$unique_any_t@V-$unique_storage@U-$handle_.c)
 *     ?GetLoggedInUserTokenHandle@CUserManager@Diagnostics@Microsoft@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@XZ @ 0x180099B90 (-GetLoggedInUserTokenHandle@CUserManager@Diagnostics@Microsoft@@QEAA-AV-$unique_any_t@V-$unique_.c)
 *     ?PartnerAndFeatureAreValid@CSettingsEndpoint@Diagnostics@Microsoft@@SA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1800A31F4 (-PartnerAndFeatureAreValid@CSettingsEndpoint@Diagnostics@Microsoft@@SA_NV-$basic_string@GU-$char.c)
 *     ?PerformDownload@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEBVCSettingsEndpoint@23@_NQEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@3AEAVCAutoDeleteFile@@AEAV?$shared_ptr@VCHttpRequest@@@6@PEAVCHttpRequestProxyWrapper@CProxyConfig@23@PEAX1@Z @ 0x1800A3258 (-PerformDownload@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEBVCSettingsEndpoint@23@_NQEBGAE.c)
 *     ?PersistDownload@CSettingsDownloader@Diagnostics@Microsoft@@SAJ_N0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1AEAVCAutoDeleteFile@@@Z @ 0x1800A43B8 (-PersistDownload@CSettingsDownloader@Diagnostics@Microsoft@@SAJ_N0AEBV-$basic_string@GU-$char_tr.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall Microsoft::Diagnostics::CSettingsManager::PerformNamespaceDownload(
        Microsoft::Diagnostics::CSettingsManager *a1,
        _QWORD *a2,
        _QWORD *a3,
        WCHAR *a4,
        _BYTE *a5,
        void *a6,
        CHttpRequest **a7)
{
  _QWORD *v8; // rdi
  _QWORD *v10; // r15
  wint_t *v11; // rbx
  wint_t *v12; // rax
  unsigned int v13; // ebx
  const WCHAR *v14; // r14
  const WCHAR *v16; // rcx
  void *v17; // rax
  __int64 v18; // r8
  _WORD *v19; // rax
  __int64 v20; // r8
  _WORD *v21; // rax
  __int64 v22; // r8
  LPCWSTR *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // r9
  const WCHAR *v26; // r8
  WCHAR *v27; // rcx
  HRESULT v28; // eax
  const WCHAR *v29; // rcx
  HANDLE FileW; // rax
  __int64 v31; // r8
  int QueryParameters; // eax
  Microsoft::Diagnostics::CSystemStateManager *v33; // rsi
  char v34; // bl
  const GUID *v35; // r8
  const GUID *v36; // r9
  __int64 v37; // rdx
  const GUID *v38; // r8
  const GUID *v39; // r9
  char v40; // dl
  const unsigned __int16 *v41; // r8
  const GUID *v42; // r8
  const char *v43; // r9
  int v44; // r12d
  int v45; // esi
  const WCHAR *v46; // rax
  char v47; // dl
  char *v48; // r8
  _QWORD *v49; // r9
  _QWORD *v50; // rcx
  _QWORD *v51; // rax
  const GUID *v52; // r8
  const GUID *v53; // r9
  char v54; // al
  __int64 v55; // rdx
  unsigned __int64 v56; // rbx
  char *v57; // rcx
  unsigned __int64 v58; // r15
  unsigned __int64 v59; // rax
  char *v60; // rax
  unsigned int v61; // ebx
  void *v62; // rax
  void *v63; // rax
  __int64 *v64; // rcx
  int v65; // eax
  void *v66; // rax
  void *v67; // rax
  __int16 v69; // [rsp+78h] [rbp-90h] BYREF
  __int16 v70; // [rsp+80h] [rbp-88h] BYREF
  _BYTE *v71; // [rsp+88h] [rbp-80h] BYREF
  unsigned int v72; // [rsp+90h] [rbp-78h] BYREF
  Microsoft::Diagnostics::CSettingsManager *v73; // [rsp+98h] [rbp-70h]
  void *v74; // [rsp+A0h] [rbp-68h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE *v76; // [rsp+B0h] [rbp-58h]
  __int64 v77; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v78; // [rsp+C0h] [rbp-48h] BYREF
  _QWORD *v79; // [rsp+C8h] [rbp-40h]
  __int64 v80[2]; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v81[2]; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v82[2]; // [rsp+F0h] [rbp-18h] BYREF
  Microsoft::Diagnostics::CSettingsEndpoint *v83; // [rsp+100h] [rbp-8h] BYREF
  char v84; // [rsp+108h] [rbp+0h]
  __int64 v85; // [rsp+110h] [rbp+8h]
  __int64 v86[5]; // [rsp+118h] [rbp+10h] BYREF
  int v87[4]; // [rsp+140h] [rbp+38h] BYREF
  int v88[4]; // [rsp+150h] [rbp+48h] BYREF
  int v89[4]; // [rsp+160h] [rbp+58h] BYREF
  _BYTE v90[32]; // [rsp+170h] [rbp+68h] BYREF
  char v91[32]; // [rsp+190h] [rbp+88h] BYREF
  char v92[32]; // [rsp+1B0h] [rbp+A8h] BYREF
  char v93[32]; // [rsp+1D0h] [rbp+C8h] BYREF
  char v94[32]; // [rsp+1F0h] [rbp+E8h] BYREF
  char v95[32]; // [rsp+210h] [rbp+108h] BYREF
  char v96[32]; // [rsp+230h] [rbp+128h] BYREF
  char v97[16]; // [rsp+250h] [rbp+148h] BYREF
  unsigned __int64 v98; // [rsp+260h] [rbp+158h]
  unsigned __int64 v99; // [rsp+268h] [rbp+160h]
  _QWORD v100[3]; // [rsp+270h] [rbp+168h] BYREF
  unsigned __int64 v101; // [rsp+288h] [rbp+180h]
  LPCWSTR lpFileName[3]; // [rsp+290h] [rbp+188h] BYREF
  unsigned __int64 v103; // [rsp+2A8h] [rbp+1A0h]
  PWSTR pszPathOut[3]; // [rsp+2B0h] [rbp+1A8h] BYREF
  unsigned __int64 v105; // [rsp+2C8h] [rbp+1C0h]
  PCWSTR pszPathIn[4]; // [rsp+2D0h] [rbp+1C8h] BYREF
  _QWORD v107[5]; // [rsp+2F0h] [rbp+1E8h] BYREF
  char v108[8]; // [rsp+318h] [rbp+210h] BYREF
  int v109[40]; // [rsp+320h] [rbp+218h] BYREF
  _BYTE v110[56]; // [rsp+3C0h] [rbp+2B8h] BYREF
  char v111[32]; // [rsp+3F8h] [rbp+2F0h] BYREF
  char v112[32]; // [rsp+418h] [rbp+310h] BYREF
  char v113[32]; // [rsp+438h] [rbp+330h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4A0h] [rbp+398h]

  v85 = -2LL;
  v79 = a3;
  v8 = a2;
  v73 = a1;
  v76 = a5;
  v71 = v90;
  v10 = a2 + 4;
  v11 = (wint_t *)std::wstring::wstring((__int64)v90, a2 + 4);
  v12 = (wint_t *)std::wstring::wstring((__int64)v91, v8);
  if ( Microsoft::Diagnostics::CSettingsEndpoint::PartnerAndFeatureAreValid(v12, v11) )
  {
    Microsoft::Diagnostics::CSettingsEndpoint::GetUnexpandedSettingsFilePath((__int64)v8, (__int64)lpFileName);
    Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((LPWSTR *)lpFileName);
    v14 = (const WCHAR *)(v8 + 10);
    if ( v8[12] )
    {
      if ( v8[13] < 8uLL ? v8 + 10 : *(_QWORD **)v14 )
      {
        v16 = (const WCHAR *)lpFileName;
        if ( v103 >= 8 )
          v16 = lpFileName[0];
        if ( GetFileAttributesW(v16) == -1 )
        {
          v17 = (void *)std::wstring::wstring((__int64)v92, qword_1801CF1E0);
          Microsoft::Diagnostics::CSettingsEndpoint::SetETag((__int64)v8, v17);
          GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
          Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
            (__int64)v108,
            (__int64)L"SettingsFileWentMissing",
            0x400000000000LL,
            0,
            0,
            0,
            *(_QWORD *)&SystemTimeAsFileTime);
          if ( v8[3] < 8uLL )
            v19 = v8;
          else
            v19 = (_WORD *)*v8;
          v80[0] = (__int64)L"Partner";
          v80[1] = 7LL;
          JsonImplementType<unsigned short *>::AddValue((__int64)v87, (int)v109, v18, (int)v110, (__int64)v80, v19);
          if ( v10[3] < 8uLL )
            v21 = v10;
          else
            v21 = (_WORD *)*v10;
          v81[0] = (__int64)L"Feature";
          v81[1] = 7LL;
          JsonImplementType<unsigned short *>::AddValue((__int64)v88, (int)v109, v20, (int)v110, (__int64)v81, v21);
          v23 = lpFileName;
          if ( v103 >= 8 )
            v23 = (LPCWSTR *)lpFileName[0];
          v82[0] = (__int64)L"DestinationFilePath";
          v82[1] = 19LL;
          JsonImplementType<unsigned short *>::AddValue((__int64)v89, (int)v109, v22, (int)v110, (__int64)v82, v23);
          Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
            (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)v108,
            1);
          Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent(
            (Microsoft::Diagnostics::CAsimovSyntheticEvent *)v108,
            v24);
        }
      }
    }
    std::operator+<unsigned short>(pszPathIn, lpFileName, (char *)L".new");
    LOBYTE(v77) = 0;
    v78 = -1LL;
    v101 = 7LL;
    v100[2] = 0LL;
    LOWORD(v100[0]) = 0;
    std::wstring::wstring((__int64)pszPathOut, (__int64)pszPathIn[2], 0LL, v25);
    v26 = (const WCHAR *)pszPathIn;
    if ( pszPathIn[3] >= (PCWSTR)8 )
      v26 = pszPathIn[0];
    v27 = (WCHAR *)pszPathOut;
    if ( v105 >= 8 )
      v27 = pszPathOut[0];
    v28 = PathCchCanonicalizeEx(v27, (size_t)pszPathOut[2] + 1, v26, 0);
    v13 = v28;
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x41D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v28);
LABEL_122:
      std::wstring::_Tidy(pszPathOut, 1, 0LL);
      std::wstring::_Tidy(v100, 1, 0LL);
      CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)&v77);
      std::wstring::_Tidy(pszPathIn, 1, 0LL);
      std::wstring::_Tidy(lpFileName, 1, 0LL);
      return v13;
    }
    v29 = (const WCHAR *)pszPathOut;
    if ( v105 >= 8 )
      v29 = pszPathOut[0];
    FileW = CreateFileW(v29, 0xC0010000, 1u, 0LL, 2u, 0x100u, 0LL);
    if ( FileW != (HANDLE)-1LL )
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (void **)&v78,
        FileW);
    QueryParameters = Microsoft::Diagnostics::CSettingsDownloader::GetQueryParameters(
                        v100,
                        (__int64)a1 + 360,
                        v31,
                        (_QWORD *)a1 + 49);
    if ( QueryParameters < 0 )
    {
      if ( QueryParameters == -2147024664 )
        Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
          (__int64)&GUID_NULL,
          (__int64)&GUID_NULL,
          0x3Bu,
          0x76Cu,
          232,
          3,
          (__int64)L"Flight settings broker returned an empty ring name");
      else
        Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
          (__int64)&GUID_NULL,
          (__int64)&GUID_NULL,
          0x3Bu,
          0x76Cu,
          QueryParameters,
          3,
          (__int64)L"Flight settings broker failed to get ring name");
    }
    v33 = xmmword_1801CF040;
    Microsoft::Diagnostics::CProxyConfig::Get(
      (__int64)xmmword_1801CF040 + 232,
      (Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper *)v86);
    v34 = 0;
    wil::ScopeExit<_lambda_381a9201d113992263cb83d5f9b0e765_>((__int64)&v69);
    if ( (dword_1801CF070 & 0x100) != 0 )
    {
      Microsoft::Diagnostics::CUserManager::GetLoggedInUserTokenHandle(*(&xmmword_1801CF050 + 1), &v74);
      v34 = Microsoft::Diagnostics::Utils::TryImpersonate(&v74, v37, v38, v39);
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>>(&v74);
    }
    else if ( (unsigned int)hProvider > 4
           && (qword_1801CD860 & 0x10000) != 0
           && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
    {
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016C9B3, v35, v36, 2u, (EVENT_DATA_DESCRIPTOR *)v111);
    }
    v40 = (unsigned int)Microsoft::Diagnostics::CSettingsManager::GetMillisToNextDownloadOnCostedNetwork(
                          v73,
                          (struct Microsoft::Diagnostics::CSettingsEndpoint *)v8) == 0;
    v41 = (const unsigned __int16 *)v100;
    if ( v101 >= 8 )
      v41 = (const unsigned __int16 *)v100[0];
    v44 = Microsoft::Diagnostics::CSettingsDownloader::PerformDownload(
            v8,
            v40,
            v41,
            (const WCHAR *)pszPathOut,
            a4,
            (CHttpRequest **)&v77,
            a7,
            (__int64)v86,
            a6,
            v34);
    if ( HIBYTE(v69) && !RevertToSelf() )
    {
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x448,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        v43);
      __debugbreak();
    }
    v13 = -2147467260;
    if ( v44 == -2147467260 )
    {
      if ( (unsigned int)hProvider > 4
        && (qword_1801CD860 & 0x10000) != 0
        && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
      {
        TlgWrite(
          (TraceLoggingHProvider)&hProvider,
          &unk_18016C92F,
          v42,
          (LPCGUID)v43,
          2u,
          (EVENT_DATA_DESCRIPTOR *)v112);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x46E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)0x80004004LL);
      goto LABEL_121;
    }
    Microsoft::Diagnostics::CProxyConfig::Update(
      (Microsoft::Diagnostics::CSystemStateManager *)((char *)v33 + 232),
      (struct Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper *)v86,
      *((_DWORD *)*a7 + 217));
    if ( *((_QWORD *)*a7 + 117) )
      std::wstring::wstring(v97, *((char **)*a7 + 117));
    else
      std::wstring::wstring(v97, (char *)&pwsz);
    v45 = *((_DWORD *)*a7 + 217);
    if ( v8[12] && (v8[13] < 8uLL ? (v46 = (const WCHAR *)(v8 + 10)) : (v46 = *(const WCHAR **)v14), v46) )
    {
      if ( v8[13] >= 8uLL )
        v14 = *(const WCHAR **)v14;
    }
    else
    {
      v14 = &pwsz;
    }
    v47 = 1;
    if ( v44 < 0 )
      v47 = 3;
    v48 = v97;
    if ( v99 >= 8 )
      v48 = *(char **)v97;
    v49 = v100;
    if ( v101 >= 8 )
      v49 = (_QWORD *)v100[0];
    if ( v10[3] < 8uLL )
      v50 = v10;
    else
      v50 = (_QWORD *)*v10;
    if ( v8[3] < 8uLL )
      v51 = v8;
    else
      v51 = (_QWORD *)*v8;
    Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
      (__int64)&GUID_NULL,
      (__int64)&GUID_NULL,
      0x38u,
      0x76Cu,
      v44,
      v47,
      (__int64)L"Partner: '%s', Feature: '%s', Parameters: '%s', ClientETag: '%s', ServerETag: '%s', Changed: '%d'",
      v51,
      v50,
      v49,
      v14,
      v48,
      v45 == 200);
    if ( v44 < 0 )
    {
      if ( v44 == -2147012894 )
      {
        Microsoft::Diagnostics::CHeartBeat::IncreaseSettingsHttpAttempts(qword_1801CF018);
        Microsoft::Diagnostics::CHeartBeat::IncreaseSettingsHttpFailures(qword_1801CF018);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x48E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v44);
      v13 = v44;
      goto LABEL_120;
    }
    Microsoft::Diagnostics::CHeartBeat::IncreaseSettingsHttpAttempts(qword_1801CF018);
    if ( v45 != 304 && v45 != 404 && v45 != 200 )
    {
      if ( v45 != 204 )
      {
        Microsoft::Diagnostics::CHeartBeat::IncreaseSettingsHttpFailures(qword_1801CF018);
        v13 = -2147024838;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4A0,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)0x8007003ALL);
LABEL_120:
        std::wstring::_Tidy(v97, 1, 0LL);
LABEL_121:
        CHttpRequest::FreeProxyConfiguration((void **)v86);
        goto LABEL_122;
      }
      if ( (unsigned int)(*((_DWORD *)v8 + 18) - 3) <= 1 )
      {
        if ( (unsigned int)hProvider > 2
          && (qword_1801CD860 & 0x10000) != 0
          && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
        {
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016C8DF, v52, v53, 2u, (EVENT_DATA_DESCRIPTOR *)v113);
        }
        v54 = *((_DWORD *)v8 + 16) == 0;
        if ( v10[3] >= 8uLL )
          v10 = (_QWORD *)*v10;
        if ( v8[3] >= 8uLL )
          v8 = (_QWORD *)*v8;
        Microsoft::Diagnostics::CSettingsManager::UnregisterSettingsEndpoint(
          (__int64)v73,
          (const unsigned __int16 *)v8,
          (const unsigned __int16 *)v10,
          v54,
          6);
        *v76 = 1;
        v13 = 0;
        goto LABEL_120;
      }
    }
    v8[19] = *v79;
    *((_WORD *)v8 + 80) = 0;
    v71 = v8;
    wil::ScopeExit<_lambda_cd1978c066bdf4604cb1827c94dead99_>((__int64)&v83, &v71);
    v56 = v98;
    if ( v98 )
    {
      v57 = v97;
      if ( v99 >= 8 )
        v57 = *(char **)v97;
      v58 = *(_WORD *)v57 == 34;
      v70 = 58;
      v59 = std::wstring::find(v97, &v70, 0LL, 1uLL);
      if ( v59 > v58 && v59 < v56 )
      {
        v60 = v97;
        if ( v99 >= 8 )
          v60 = *(char **)v97;
        v61 = _o__wcstoui64(&v60[2 * v58], 0LL, 0LL);
        if ( v61 )
        {
          v72 = 15;
          std::wstring::wstring((char *)v107, (char *)L"MinimumRefreshIntervalMinutes");
          Microsoft::Diagnostics::CSettingsManager::GetSetting((__int64)v73, (__int64)v107, &v72);
          std::wstring::_Tidy(v107, 1, 0LL);
          if ( v61 < v72 )
            v61 = v72;
          if ( v61 > 0x1C20 )
            v61 = 7200;
          v55 = v61 % v72;
          if ( v61 % v72 )
            v61 += v72 - v55;
          *((_DWORD *)v8 + 36) = v61;
        }
      }
      if ( v45 == 304 || v45 == 204 )
      {
        v62 = (void *)std::wstring::wstring((__int64)v93, v97);
        Microsoft::Diagnostics::CSettingsEndpoint::SetETag((__int64)v8, v62);
        v63 = (void *)std::wstring::wstring((__int64)v94, v100);
        Microsoft::Diagnostics::CSettingsEndpoint::SetETagQueryParams((__int64)v8, v63);
      }
    }
    if ( v45 == 200 )
    {
      v64 = &v77;
      LOBYTE(v55) = *((_BYTE *)v8 + 163);
      LOBYTE(v64) = *((_DWORD *)v8 + 16) == 0;
      v65 = Microsoft::Diagnostics::CSettingsDownloader::PersistDownload(v64, v55, lpFileName, pszPathIn, &v77);
      v13 = v65;
      if ( v65 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4F8,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)v65);
        goto LABEL_118;
      }
      *v76 = 1;
      if ( v98 )
      {
        v66 = (void *)std::wstring::wstring((__int64)v95, v97);
        Microsoft::Diagnostics::CSettingsEndpoint::SetETag((__int64)v8, v66);
        v67 = (void *)std::wstring::wstring((__int64)v96, v100);
        Microsoft::Diagnostics::CSettingsEndpoint::SetETagQueryParams((__int64)v8, v67);
      }
    }
    v13 = 0;
LABEL_118:
    if ( v84 )
      Microsoft::Diagnostics::CSettingsEndpoint::PersistToRegistry(v83);
    goto LABEL_120;
  }
  v13 = -2147024773;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x400,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
    (const char *)0x8007007BLL);
  return v13;
}
