/*
 * XREFs of ?RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x1800A5ADC
 * Callers:
 *     ?ConfigurePushNotifications@CSettingsManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x180032F94 (-ConfigurePushNotifications@CSettingsManager@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 * Callees:
 *     ?GetTicket@CDeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800079F4 (-GetTicket@CDeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHSTRING__@@XZ @ 0x180009AF8 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDele.c)
 *     ?Get@CProxyConfig@Diagnostics@Microsoft@@QEAA?AVCHttpRequestProxyWrapper@123@XZ @ 0x18000EF8C (-Get@CProxyConfig@Diagnostics@Microsoft@@QEAA-AVCHttpRequestProxyWrapper@123@XZ.c)
 *     ??1CHttpRequest@@QEAA@XZ @ 0x18000FAF0 (--1CHttpRequest@@QEAA@XZ.c)
 *     ?Init@CHttpRequest@@QEAAJPEAX@Z @ 0x18000FBF0 (-Init@CHttpRequest@@QEAAJPEAX@Z.c)
 *     ??0CHttpRequest@@QEAA@XZ @ 0x18000FCDC (--0CHttpRequest@@QEAA@XZ.c)
 *     ?UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG0H@Z @ 0x18000FE74 (-UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK.c)
 *     ??1CMemoryByteStream@@UEAA@XZ @ 0x1800115D0 (--1CMemoryByteStream@@UEAA@XZ.c)
 *     ?Close@CMemoryByteStream@@UEAAXXZ @ 0x1800116E0 (-Close@CMemoryByteStream@@UEAAXXZ.c)
 *     ??4CHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@QEAAAEAV0123@AEBV0123@@Z @ 0x180011D68 (--4CHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@QEAAAEAV0123@AEBV0123@@Z.c)
 *     ?FreeProxyConfiguration@CHttpRequest@@SAXPEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@@Z @ 0x180011E8C (-FreeProxyConfiguration@CHttpRequest@@SAXPEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@@Z.c)
 *     ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800154CC (-IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_tra_ea_1800154CC.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180017A08 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x180017BB4 (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N_K@Z @ 0x18001AFD0 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B1C4 (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18001B390 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800207CC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020A78 (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?WideStringToMultiByteString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@K@Z @ 0x180021600 (-WideStringToMultiByteString@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180021EE0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18002E1AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18002E350 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x1800329CC (-GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$char_traits@G@s.c)
 *     ?GetQueryParameters@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0_N01QEBG@Z @ 0x18003F5E8 (-GetQueryParameters@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_tr.c)
 *     ?UrlEscapeString@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18003FCF8 (-UrlEscapeString@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@$$A6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180044D88 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@$$A6AHPEAX@Z$1-CloseHandle.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180049484 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     _TlgKeywordOn @ 0x18004F978 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     memset @ 0x18005187C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ??$ScopeExit@V_lambda_381a9201d113992263cb83d5f9b0e765_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_381a9201d113992263cb83d5f9b0e765_@@@details@0@$$QEAV_lambda_381a9201d113992263cb83d5f9b0e765_@@@Z @ 0x180052C0C (--$ScopeExit@V_lambda_381a9201d113992263cb83d5f9b0e765_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_381a9.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG_K@Z @ 0x18007B908 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG_K@Z.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x1800852A0 (_TlgCreateSz.c)
 *     ?CanUseAuthenciatedProxy@CAuthorizationInfo@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180086970 (-CanUseAuthenciatedProxy@CAuthorizationInfo@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?TryImpersonate@Utils@Diagnostics@Microsoft@@SA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x180087208 (-TryImpersonate@Utils@Diagnostics@Microsoft@@SA_NAEBV-$unique_any_t@V-$unique_storage@U-$handle_.c)
 *     ?GetLoggedInUserTokenHandle@CUserManager@Diagnostics@Microsoft@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@XZ @ 0x180099B90 (-GetLoggedInUserTokenHandle@CUserManager@Diagnostics@Microsoft@@QEAA-AV-$unique_any_t@V-$unique_.c)
 *     ??1?$ScopeExitFn@V_lambda_b4445e4e9d862dfef1b4fc2cd90acce8_@@@details@wil@@QEAA@XZ @ 0x18009EBA8 (--1-$ScopeExitFn@V_lambda_b4445e4e9d862dfef1b4fc2cd90acce8_@@@details@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=19
__int64 __fastcall Microsoft::Diagnostics::CSettingsManager::RegisterPushNotificationChannelWithOneSettings(
        __int64 a1,
        const WCHAR *a2,
        _BYTE *a3)
{
  __int64 *v6; // r14
  const char *v7; // r9
  __int64 result; // rax
  __int64 v9; // rbx
  HSTRING *v10; // rax
  int v11; // eax
  unsigned int v12; // ebx
  char *StringRawBuffer; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 *appended; // rax
  __int64 *v18; // rax
  int v19; // r14d
  _QWORD *v20; // rbx
  __int64 v21; // rax
  const char *v22; // r9
  unsigned int LastError; // ebx
  __int64 v24; // r8
  _QWORD *v25; // r9
  _WORD *v26; // rax
  int QueryParameters; // eax
  __int64 v28; // r14
  Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper *v29; // rax
  int v30; // eax
  unsigned int v31; // ebx
  unsigned int v32; // esi
  bool v33; // bl
  int Ticket; // eax
  const GUID *v35; // r8
  const GUID *v36; // r9
  __int64 *v37; // rax
  __int64 *v38; // rax
  char v39; // r15
  __int64 v40; // rdx
  const GUID *v41; // r8
  const GUID *v42; // r9
  const GUID *v43; // r8
  const GUID *v44; // r9
  unsigned __int16 *v45; // rax
  const unsigned __int16 *v46; // r8
  const unsigned __int16 *v47; // rdx
  int Resource; // eax
  unsigned int v49; // esi
  char *Src; // rax
  __int64 v51; // rdx
  unsigned int v52; // r9d
  LPCSTR v53; // r10
  LPCGUID v54; // r8
  LPCGUID v55; // r9
  const GUID *v56; // r8
  const GUID *v57; // r9
  __int64 v58; // rdx
  __int64 v59; // rdx
  __int64 v60; // rdx
  int (*pData)(struct _HTTP_REQUEST_CALLBACK *); // [rsp+28h] [rbp-9B0h]
  void *v62; // [rsp+30h] [rbp-9A8h]
  _BYTE v63[8]; // [rsp+50h] [rbp-988h] BYREF
  HSTRING string; // [rsp+58h] [rbp-980h] BYREF
  int v65; // [rsp+60h] [rbp-978h] BYREF
  unsigned int v66; // [rsp+64h] [rbp-974h] BYREF
  int v67[2]; // [rsp+68h] [rbp-970h] BYREF
  _QWORD *v68; // [rsp+70h] [rbp-968h]
  __int64 v69; // [rsp+78h] [rbp-960h]
  __int64 v70; // [rsp+80h] [rbp-958h]
  void *v71; // [rsp+88h] [rbp-950h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+90h] [rbp-948h] BYREF
  _FILETIME v73; // [rsp+98h] [rbp-940h] BYREF
  void *v74[4]; // [rsp+A0h] [rbp-938h] BYREF
  int v75; // [rsp+C0h] [rbp-918h]
  __int64 v76[2]; // [rsp+C8h] [rbp-910h] BYREF
  __int64 v77[3]; // [rsp+D8h] [rbp-900h] BYREF
  struct $BC2FB811D417144E831EE3AEA4A279C8 UrlComponents; // [rsp+F0h] [rbp-8E8h] BYREF
  __int128 v79; // [rsp+160h] [rbp-878h] BYREF
  __int128 v80; // [rsp+170h] [rbp-868h] BYREF
  void *v81[5]; // [rsp+180h] [rbp-858h] BYREF
  void *v82[4]; // [rsp+1A8h] [rbp-830h] BYREF
  _QWORD v83[2]; // [rsp+1C8h] [rbp-810h] BYREF
  __int64 v84; // [rsp+1D8h] [rbp-800h]
  __int64 v85; // [rsp+1E0h] [rbp-7F8h]
  _QWORD v86[2]; // [rsp+1E8h] [rbp-7F0h] BYREF
  __int64 v87; // [rsp+1F8h] [rbp-7E0h]
  __int64 v88; // [rsp+200h] [rbp-7D8h]
  unsigned __int16 *v89[4]; // [rsp+208h] [rbp-7D0h] BYREF
  _QWORD v90[4]; // [rsp+228h] [rbp-7B0h] BYREF
  unsigned __int16 *v91[4]; // [rsp+248h] [rbp-790h] BYREF
  WCHAR WideCharStr[8]; // [rsp+268h] [rbp-770h] BYREF
  __int64 v93; // [rsp+278h] [rbp-760h]
  _QWORD v94[4]; // [rsp+288h] [rbp-750h] BYREF
  _QWORD v95[6]; // [rsp+2A8h] [rbp-730h] BYREF
  _QWORD v96[6]; // [rsp+2D8h] [rbp-700h] BYREF
  unsigned __int16 v97[16]; // [rsp+308h] [rbp-6D0h] BYREF
  _QWORD v98[5]; // [rsp+328h] [rbp-6B0h] BYREF
  _BYTE v99[8]; // [rsp+350h] [rbp-688h] BYREF
  int v100[40]; // [rsp+358h] [rbp-680h] BYREF
  int v101[14]; // [rsp+3F8h] [rbp-5E0h] BYREF
  _BYTE v102[224]; // [rsp+430h] [rbp-5A8h] BYREF
  _BYTE v103[856]; // [rsp+510h] [rbp-4C8h] BYREF
  void **v104; // [rsp+868h] [rbp-170h]
  int v105; // [rsp+874h] [rbp-164h]
  LPCWSTR pwsz; // [rsp+8A8h] [rbp-130h]
  _BYTE v107[32]; // [rsp+8E0h] [rbp-F8h] BYREF
  int *v108; // [rsp+900h] [rbp-D8h]
  __int64 v109; // [rsp+908h] [rbp-D0h]
  _BYTE v110[16]; // [rsp+910h] [rbp-C8h] BYREF
  _BYTE v111[16]; // [rsp+920h] [rbp-B8h] BYREF
  _BYTE v112[32]; // [rsp+930h] [rbp-A8h] BYREF
  _BYTE v113[32]; // [rsp+950h] [rbp-88h] BYREF
  _BYTE v114[32]; // [rsp+970h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+9D8h] [rbp+0h]

  v77[2] = -2LL;
  try
  {
    *a3 = 0;
    v6 = *(__int64 **)(a1 + 840);
    if ( v6 )
    {
      string = 0LL;
      v9 = *v6;
      v10 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>::operator&(&string);
      v11 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v9 + 48))(v6, v10);
      v12 = v11;
      if ( v11 >= 0 )
      {
        StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
        std::wstring::wstring((char *)v82, StringRawBuffer);
        Microsoft::Diagnostics::Utils::UrlEscapeString((WCHAR *)v82, v14, v15, v16);
        Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v95);
        appended = (__int64 *)Microsoft::Diagnostics::CWideStringStream::AppendString(
                                (Microsoft::Diagnostics::CWideStringStream *)v95,
                                L"{\"ClientType\":\"UTC\",\"ChannelUri\":\"",
                                0x22uLL);
        v18 = Microsoft::Diagnostics::CWideStringStream::operator<<(appended, v82);
        Microsoft::Diagnostics::CWideStringStream::AppendString(
          (Microsoft::Diagnostics::CWideStringStream *)v18,
          L"\"}",
          2uLL);
        std::wstring::wstring(WideCharStr, v95);
        Microsoft::Diagnostics::Utils::WideStringToMultiByteString(v90, WideCharStr, 0xFDE9u);
        *(_QWORD *)v67 = &CMemoryByteStream::`vftable';
        v69 = 0LL;
        v68 = 0LL;
        v70 = 0LL;
        v19 = v93;
        v20 = v90;
        if ( v90[3] >= 0x10uLL )
          v20 = (_QWORD *)v90[0];
        CMemoryByteStream::Close((CMemoryByteStream *)v67);
        v68 = v20;
        LODWORD(v69) = v19;
        HIDWORD(v70) = 1;
        memset(&UrlComponents, 0, sizeof(UrlComponents));
        UrlComponents.dwStructSize = 104;
        UrlComponents.dwHostNameLength = 1;
        UrlComponents.dwUrlPathLength = 1;
        v21 = *((_QWORD *)a2 + 2);
        if ( *((_QWORD *)a2 + 3) >= 8uLL )
          a2 = *(const WCHAR **)a2;
        if ( WinHttpCrackUrl(a2, v21, 0, &UrlComponents) )
        {
          std::wstring::wstring((__int64)v91, UrlComponents.lpszHostName, UrlComponents.dwHostNameLength);
          std::wstring::wstring((__int64)v89, UrlComponents.lpszUrlPath, UrlComponents.dwUrlPathLength);
          v85 = 7LL;
          v84 = 0LL;
          LOWORD(v83[0]) = 0;
          v25 = (_QWORD *)(a1 + 392);
          *(_QWORD *)(a1 + 408) = 0LL;
          if ( *(_QWORD *)(a1 + 416) < 8uLL )
            v26 = (_WORD *)(a1 + 392);
          else
            v26 = (_WORD *)*v25;
          *v26 = 0;
          QueryParameters = Microsoft::Diagnostics::CSettingsDownloader::GetQueryParameters(v83, a1 + 360, v24, v25);
          if ( QueryParameters < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xB8C,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
              (const char *)(unsigned int)QueryParameters);
          v28 = -1LL;
          if ( v84 )
            std::wstring::append(v89, v83, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
          memset(v74, 0, sizeof(v74));
          v75 = 0;
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1801CF040, 0LL, 0LL) )
          {
            v29 = Microsoft::Diagnostics::CProxyConfig::Get(
                    (__int64)xmmword_1801CF040 + 232,
                    (Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper *)v81);
            Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper::operator=((__int64)v74, (__int64)v29);
            CHttpRequest::FreeProxyConfiguration(v81);
          }
          CHttpRequest::CHttpRequest((CHttpRequest *)v103);
          v104 = v74;
          v30 = CHttpRequest::Init((CHttpRequest *)v103, 0LL);
          v31 = v30;
          if ( v30 >= 0 )
          {
            v32 = 8;
            if ( UrlComponents.nScheme == INTERNET_SCHEME_GOPHER )
            {
              v32 = 2057;
              std::wstring::wstring((char *)v97, (char *)L"SkipMicrosoftRootCertCheck");
              v33 = !Microsoft::Diagnostics::Utils::IsTestHookEnabled(v97);
              std::wstring::_Tidy(v97, 1, 0LL);
              if ( v33 )
                v32 = 2121;
            }
            Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v96);
            v88 = 7LL;
            v87 = 0LL;
            LOWORD(v86[0]) = 0;
            Ticket = Microsoft::Diagnostics::CDeviceTicket::GetTicket(a1 + 448, (__int64)v86);
            if ( Ticket < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0xBB5,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                (const char *)(unsigned int)Ticket);
            if ( v87 )
            {
              v37 = (__int64 *)Microsoft::Diagnostics::CWideStringStream::AppendString(
                                 (Microsoft::Diagnostics::CWideStringStream *)v96,
                                 L"Authorization: MsaToken ",
                                 0x18uLL);
              v38 = Microsoft::Diagnostics::CWideStringStream::operator<<(v37, v86);
              Microsoft::Diagnostics::CWideStringStream::AppendString(
                (Microsoft::Diagnostics::CWideStringStream *)v38,
                L"\r\n",
                2uLL);
              std::wstring::wstring(v94, v96);
              v39 = 0;
              wil::ScopeExit<_lambda_381a9201d113992263cb83d5f9b0e765_>((__int64)v63);
              Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v66, 0);
              if ( (unsigned __int8)Microsoft::Diagnostics::CAuthorizationInfo::CanUseAuthenciatedProxy((Microsoft::Diagnostics::CAuthorizationInfo *)&v66) )
              {
                Microsoft::Diagnostics::CUserManager::GetLoggedInUserTokenHandle(*(&xmmword_1801CF050 + 1), &v71);
                v39 = Microsoft::Diagnostics::Utils::TryImpersonate(&v71, v40, v41, v42);
                wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>>(&v71);
              }
              else if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
              {
                TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016BFBF, v43, v44, 2u, (EVENT_DATA_DESCRIPTOR *)v113);
              }
              if ( v94[2] )
              {
                v45 = (unsigned __int16 *)v94;
                if ( v94[3] >= 8uLL )
                  v45 = (unsigned __int16 *)v94[0];
              }
              else
              {
                v45 = 0LL;
              }
              if ( !v39 )
                v32 |= 0x100u;
              v46 = (const unsigned __int16 *)v89;
              if ( v89[3] >= (unsigned __int16 *)8 )
                v46 = v89[0];
              v47 = (const unsigned __int16 *)v91;
              if ( v91[3] >= (unsigned __int16 *)8 )
                v47 = v91[0];
              Resource = CHttpRequest::UploadAndFetchResource(
                           (CHttpRequest *)v103,
                           v47,
                           v46,
                           v32,
                           (struct CByteStream *)v67,
                           pData,
                           v62,
                           0,
                           v45,
                           0);
              v49 = Resource;
              if ( Resource >= 0 )
              {
                wil::details::ScopeExitFn<_lambda_b4445e4e9d862dfef1b4fc2cd90acce8_>::~ScopeExitFn<_lambda_b4445e4e9d862dfef1b4fc2cd90acce8_>((__int64)v63);
                v65 = v105;
                GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
                Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
                  (__int64)v99,
                  (__int64)L"SettingsManager_RegisterPushNotificationChannel",
                  0x400000000000LL,
                  0,
                  0,
                  0,
                  *(_QWORD *)&SystemTimeAsFileTime);
                Src = (char *)v82;
                if ( v82[3] >= (void *)8 )
                  Src = (char *)v82[0];
                v76[0] = (__int64)L"ChannelUri";
                v76[1] = 10LL;
                do
                  ++v28;
                while ( *(_WORD *)&Src[2 * v28] );
                JsonBuilder::AddValue((void **)v100, &v79, 0, (__int64)v101, (char **)v76, 0xF5u, 2 * v28, Src);
                v77[0] = (__int64)L"ResponseCode";
                v77[1] = 12LL;
                JsonBuilder::AddValue((void **)v100, &v80, 0, (__int64)v101, (char **)v77, 0xF6u, 4u, (char *)&v65);
                Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
                  (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)v99,
                  1);
                v52 = (unsigned int)hProvider;
                if ( (_DWORD)hProvider
                  && (qword_1801CD860 & 0x10000) != 0
                  && (qword_1801CD868 & 0x10000) == qword_1801CD868
                  && (unsigned int)hProvider > 4
                  && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
                {
                  v108 = &v65;
                  v109 = 4LL;
                  TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v110, pwsz);
                  TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v111, v53);
                  TlgWrite(
                    (TraceLoggingHProvider)&hProvider,
                    &unk_18016BF3A,
                    v54,
                    v55,
                    5u,
                    (EVENT_DATA_DESCRIPTOR *)v107);
                  v52 = (unsigned int)hProvider;
                }
                if ( v65 == 401 )
                {
                  if ( v52 > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
                    TlgWrite(
                      (TraceLoggingHProvider)&hProvider,
                      &unk_18016BED8,
                      v56,
                      v57,
                      2u,
                      (EVENT_DATA_DESCRIPTOR *)v114);
                  if ( *(_DWORD *)(a1 + 916) )
                  {
                    *a3 = 1;
                    --*(_DWORD *)(a1 + 916);
                  }
                  else
                  {
                    GetSystemTimeAsFileTime(&v73);
                    Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
                      (__int64)v102,
                      (__int64)L"SettingsManager_MaxPushNotificationChannelRegistrationAttemptsMade",
                      0x400000000000LL,
                      0,
                      0,
                      0,
                      *(_QWORD *)&v73);
                    Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
                      (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)v102,
                      1);
                    Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent(
                      (Microsoft::Diagnostics::CAsimovSyntheticEvent *)v102,
                      v58);
                  }
                  Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent(
                    (Microsoft::Diagnostics::CAsimovSyntheticEvent *)v99,
                    v51);
                  std::wstring::_Tidy(v94, 1, 0LL);
                  std::wstring::_Tidy(v86, 1, 0LL);
                  std::wstring::_Tidy(v96, 1, 0LL);
                  CHttpRequest::~CHttpRequest((CHttpRequest *)v103);
                  CHttpRequest::FreeProxyConfiguration(v74);
                  std::wstring::_Tidy(v83, 1, 0LL);
                  std::wstring::_Tidy(v89, 1, 0LL);
                  std::wstring::_Tidy(v91, 1, 0LL);
                  CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)v67);
                  std::string::_Tidy(v90, 1, 0LL);
                  std::wstring::_Tidy(WideCharStr, 1, 0LL);
                  std::wstring::_Tidy(v95, 1, 0LL);
                  std::wstring::_Tidy(v82, 1, 0LL);
                  if ( string )
                    WindowsDeleteString(string);
                  result = 2147942405LL;
                }
                else if ( v65 == 200 )
                {
                  *(_DWORD *)(a1 + 916) = 3;
                  std::wstring::wstring((char *)v98, (char *)L"PushNotificationChannelRetryAttempts");
                  Microsoft::Diagnostics::CSettingsManager::GetSetting(a1, (__int64)v98, (_DWORD *)(a1 + 916));
                  std::wstring::_Tidy(v98, 1, 0LL);
                  Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent(
                    (Microsoft::Diagnostics::CAsimovSyntheticEvent *)v99,
                    v60);
                  std::wstring::_Tidy(v94, 1, 0LL);
                  std::wstring::_Tidy(v86, 1, 0LL);
                  std::wstring::_Tidy(v96, 1, 0LL);
                  CHttpRequest::~CHttpRequest((CHttpRequest *)v103);
                  CHttpRequest::FreeProxyConfiguration(v74);
                  std::wstring::_Tidy(v83, 1, 0LL);
                  std::wstring::_Tidy(v89, 1, 0LL);
                  std::wstring::_Tidy(v91, 1, 0LL);
                  CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)v67);
                  std::string::_Tidy(v90, 1, 0LL);
                  std::wstring::_Tidy(WideCharStr, 1, 0LL);
                  std::wstring::_Tidy(v95, 1, 0LL);
                  std::wstring::_Tidy(v82, 1, 0LL);
                  if ( string )
                    WindowsDeleteString(string);
                  result = 0LL;
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0xC20,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                    (const char *)0x8007003ALL);
                  Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent(
                    (Microsoft::Diagnostics::CAsimovSyntheticEvent *)v99,
                    v59);
                  std::wstring::_Tidy(v94, 1, 0LL);
                  std::wstring::_Tidy(v86, 1, 0LL);
                  std::wstring::_Tidy(v96, 1, 0LL);
                  CHttpRequest::~CHttpRequest((CHttpRequest *)v103);
                  CHttpRequest::FreeProxyConfiguration(v74);
                  std::wstring::_Tidy(v83, 1, 0LL);
                  std::wstring::_Tidy(v89, 1, 0LL);
                  std::wstring::_Tidy(v91, 1, 0LL);
                  CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)v67);
                  std::string::_Tidy(v90, 1, 0LL);
                  std::wstring::_Tidy(WideCharStr, 1, 0LL);
                  std::wstring::_Tidy(v95, 1, 0LL);
                  std::wstring::_Tidy(v82, 1, 0LL);
                  if ( string )
                    WindowsDeleteString(string);
                  result = 2147942458LL;
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xBE4,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                  (const char *)(unsigned int)Resource);
                wil::details::ScopeExitFn<_lambda_b4445e4e9d862dfef1b4fc2cd90acce8_>::~ScopeExitFn<_lambda_b4445e4e9d862dfef1b4fc2cd90acce8_>((__int64)v63);
                std::wstring::_Tidy(v94, 1, 0LL);
                std::wstring::_Tidy(v86, 1, 0LL);
                std::wstring::_Tidy(v96, 1, 0LL);
                CHttpRequest::~CHttpRequest((CHttpRequest *)v103);
                CHttpRequest::FreeProxyConfiguration(v74);
                std::wstring::_Tidy(v83, 1, 0LL);
                std::wstring::_Tidy(v89, 1, 0LL);
                std::wstring::_Tidy(v91, 1, 0LL);
                CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)v67);
                std::string::_Tidy(v90, 1, 0LL);
                std::wstring::_Tidy(WideCharStr, 1, 0LL);
                std::wstring::_Tidy(v95, 1, 0LL);
                std::wstring::_Tidy(v82, 1, 0LL);
                if ( string )
                  WindowsDeleteString(string);
                result = v49;
              }
            }
            else
            {
              if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
                TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016C01C, v35, v36, 2u, (EVENT_DATA_DESCRIPTOR *)v112);
              *a3 = 1;
              std::wstring::_Tidy(v86, 1, 0LL);
              std::wstring::_Tidy(v96, 1, 0LL);
              CHttpRequest::~CHttpRequest((CHttpRequest *)v103);
              CHttpRequest::FreeProxyConfiguration(v74);
              std::wstring::_Tidy(v83, 1, 0LL);
              std::wstring::_Tidy(v89, 1, 0LL);
              std::wstring::_Tidy(v91, 1, 0LL);
              CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)v67);
              std::string::_Tidy(v90, 1, 0LL);
              std::wstring::_Tidy(WideCharStr, 1, 0LL);
              std::wstring::_Tidy(v95, 1, 0LL);
              std::wstring::_Tidy(v82, 1, 0LL);
              if ( string )
                WindowsDeleteString(string);
              result = 2147942405LL;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xB9F,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
              (const char *)(unsigned int)v30);
            CHttpRequest::~CHttpRequest((CHttpRequest *)v103);
            CHttpRequest::FreeProxyConfiguration(v74);
            std::wstring::_Tidy(v83, 1, 0LL);
            std::wstring::_Tidy(v89, 1, 0LL);
            std::wstring::_Tidy(v91, 1, 0LL);
            CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)v67);
            std::string::_Tidy(v90, 1, 0LL);
            std::wstring::_Tidy(WideCharStr, 1, 0LL);
            std::wstring::_Tidy(v95, 1, 0LL);
            std::wstring::_Tidy(v82, 1, 0LL);
            if ( string )
              WindowsDeleteString(string);
            result = v31;
          }
        }
        else
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0xB7E,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                        v22);
          CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)v67);
          std::string::_Tidy(v90, 1, 0LL);
          std::wstring::_Tidy(WideCharStr, 1, 0LL);
          std::wstring::_Tidy(v95, 1, 0LL);
          std::wstring::_Tidy(v82, 1, 0LL);
          if ( string )
            WindowsDeleteString(string);
          result = LastError;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB67,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)v11);
        if ( string )
          WindowsDeleteString(string);
        result = v12;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB63,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)0x8007000DLL);
      result = 2147942413LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xC2C,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v7);
  }
  return result;
}
