/*
 * XREFs of ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@std@@@Z @ 0x18007D1E4
 * Callers:
 *     std::_Func_impl__lambda_8a01892dce732c2d71ba001b05e10bba__std::allocator_int__void_::_Do_call @ 0x1800AB9D0 (std--_Func_impl__lambda_8a01892dce732c2d71ba001b05e10bba__std--allocator_int__void_--_Do_call.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1800034C0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18000351C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x180007BC4 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HasValidPartnerFeature@SettingsEndpoint@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000AA14 (-HasValidPartnerFeature@SettingsEndpoint@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180032250 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800339C8 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_TlgCreateAuto@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z @ 0x180033A44 (-_TlgCreateAuto@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x180037954 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4SettingsType@12@W4SettingsPriority@12@W4SettingsRegistrationType@12@_N4@Z @ 0x18007B63C (--0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     wil::details::ScopeExitFn__lambda_cd6913e61907dffd5dd687355f1fa77d___::_ScopeExitFn__lambda_cd6913e61907dffd5dd687355f1fa77d___ @ 0x18007C694 (wil--details--ScopeExitFn__lambda_cd6913e61907dffd5dd687355f1fa77d___--_ScopeExitFn__lambda_cd69.c)
 *     ??1SettingsEndpoint@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007C9CC (--1SettingsEndpoint@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetUnexpandedSettingsFilePath@SettingsEndpoint@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180083F1C (-GetUnexpandedSettingsFilePath@SettingsEndpoint@Diagnostics@Microsoft@@QEBA-AV-$basic_string@GU-.c)
 *     ?IsEndpointActive@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800844E8 (-IsEndpointActive@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$char_trait.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x1800889A8 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0W4SettingsType@23@W4SettingsPriority@23@W4SettingsRegistrationType@23@_N4@Z @ 0x18008DA80 (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0W4SettingsType@23@W4S.c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0_NW4EndpointUnregistrationReason@23@@Z @ 0x18008F138 (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0_NW4EndpointUnregis.c)
 *     ??1ValueTypePair@@QEAA@XZ @ 0x180098D40 (--1ValueTypePair@@QEAA@XZ.c)
 *     ??0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXPEBG_N@Z @ 0x18009CA4C (--0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXPEBG_N@Z.c)
 *     ??1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ @ 0x18009CB0C (--1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18009DD4C (-GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18016EA80 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=11
void __fastcall Microsoft::Diagnostics::SettingsManager::ApiDownloadSettingsWorkCallback(
        Microsoft::Diagnostics::SettingsManager *this,
        _QWORD **a2)
{
  const WCHAR *v4; // rax
  const WCHAR *v5; // rax
  unsigned int *v6; // rcx
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  __int64 v9; // rcx
  const char *v10; // r9
  char v11; // bl
  _WORD *v12; // rax
  _WORD *v13; // rax
  const WCHAR *v14; // rax
  const WCHAR *v15; // rax
  LPCGUID v16; // r8
  LPCGUID v17; // r9
  char v18; // cl
  const unsigned __int16 *v19; // rdx
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v21; // rax
  const unsigned __int16 *v22; // rdx
  char IsEndpointActive; // r14
  const struct _TlgProvider_t *v24; // rcx
  const GUID *v25; // r8
  const GUID *v26; // r9
  _QWORD *v27; // rax
  __int64 v28; // r8
  const WCHAR *v29; // rax
  const WCHAR *v30; // rax
  const WCHAR *v31; // rax
  LPCWSTR v32; // rdx
  const char *v33; // r9
  _QWORD *v34; // rax
  unsigned int *v35; // rbx
  const char *v36; // r9
  const WCHAR *v37; // rax
  const struct _TlgProvider_t *v38; // rcx
  const GUID *v39; // r8
  const GUID *v40; // r9
  _QWORD *v41; // rax
  __int64 v42; // r9
  __int64 v43; // r8
  bool v44; // zf
  const struct _TlgProvider_t *v45; // rcx
  const GUID *v46; // r8
  const GUID *v47; // r9
  char v48; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v49; // [rsp+4Ch] [rbp-BCh] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp-B8h] BYREF
  int v51; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v52[2]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v53; // [rsp+70h] [rbp-98h]
  unsigned __int64 v54[4]; // [rsp+78h] [rbp-90h] BYREF
  char *Src[4]; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int64 v56[2]; // [rsp+B8h] [rbp-50h] BYREF
  __m128i si128; // [rsp+C8h] [rbp-40h]
  unsigned __int16 *v58[4]; // [rsp+D8h] [rbp-30h] BYREF
  unsigned __int16 *v59[4]; // [rsp+F8h] [rbp-10h] BYREF
  unsigned int v60; // [rsp+118h] [rbp+10h]
  char v61; // [rsp+1A1h] [rbp+99h]
  char v62; // [rsp+1A2h] [rbp+9Ah]
  _BYTE v63[48]; // [rsp+1A8h] [rbp+A0h] BYREF
  _BYTE v64[192]; // [rsp+1D8h] [rbp+D0h] BYREF
  unsigned __int64 pData[4]; // [rsp+298h] [rbp+190h] BYREF
  _BYTE v66[16]; // [rsp+2B8h] [rbp+1B0h] BYREF
  _BYTE v67[16]; // [rsp+2C8h] [rbp+1C0h] BYREF
  int *v68; // [rsp+2D8h] [rbp+1D0h]
  __int64 v69; // [rsp+2E0h] [rbp+1D8h]
  _FILETIME *p_SystemTimeAsFileTime; // [rsp+2E8h] [rbp+1E0h]
  __int64 v71; // [rsp+2F0h] [rbp+1E8h]
  wil::details::in1diag3 *retaddr; // [rsp+340h] [rbp+238h]

  v53 = -2LL;
  BYTE1(v49) = 1;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2200uLL) )
  {
    v4 = (const WCHAR *)std::wstring::c_str(*a2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v66, v4);
    v5 = (const WCHAR *)std::wstring::c_str(*a2 + 4);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v67, v5);
    v6 = (unsigned int *)*a2;
    v51 = *((unsigned __int8 *)*a2 + 64);
    v68 = &v51;
    v69 = 4LL;
    SystemTimeAsFileTime.dwLowDateTime = *((unsigned __int8 *)v6 + 65);
    p_SystemTimeAsFileTime = &SystemTimeAsFileTime;
    v71 = 4LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E1C82, v7, v8, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v56[0]) = 0;
  *((_DWORD *)*a2 + 17) = Microsoft::Diagnostics::DeviceTicket::GetTicket((char *)this + 576, v56);
  v9 = (__int64)*a2;
  v10 = (const char *)*((unsigned int *)*a2 + 17);
  if ( (int)v10 >= 0 )
  {
    v11 = *(_BYTE *)(v9 + 65);
    v12 = std::wstring::c_str((_QWORD *)(v9 + 32));
    std::wstring::wstring((char *)pData, v12);
    v13 = std::wstring::c_str(*a2);
    std::wstring::wstring((char *)Src, v13);
    Microsoft::Diagnostics::SettingsEndpoint::SettingsEndpoint(
      (__int64)v58,
      (unsigned int)Src,
      (unsigned int)pData,
      v11 == 0,
      2,
      4,
      0,
      0);
    std::wstring::~wstring((unsigned __int64 *)Src);
    std::wstring::~wstring(pData);
    if ( (unsigned __int8)Microsoft::Diagnostics::SettingsEndpoint::HasValidPartnerFeature((Microsoft::Diagnostics::SettingsEndpoint *)v58) )
    {
      v18 = *((_BYTE *)*a2 + 64);
      v61 = 1;
      v62 = v18;
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v63);
      v19 = (const unsigned __int16 *)v58;
      if ( v58[3] >= (unsigned __int16 *)8 )
        v19 = v58[0];
      appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                   (Microsoft::Diagnostics::WideStringStream *)v63,
                   v19,
                   (unsigned __int64)v58[2]);
      v21 = Microsoft::Diagnostics::WideStringStream::AppendString(appended, L".", 1uLL);
      v22 = (const unsigned __int16 *)v59;
      if ( v59[3] >= (unsigned __int16 *)8 )
        v22 = v59[0];
      Microsoft::Diagnostics::WideStringStream::AppendString(v21, v22, (unsigned __int64)v59[2]);
      IsEndpointActive = Microsoft::Diagnostics::SettingsManager::IsEndpointActive(this, v63);
      Microsoft::Diagnostics::SettingsEndpoint::GetUnexpandedSettingsFilePath(v58, v54);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v54, 0LL);
      if ( !IsEndpointActive )
      {
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
          TlgWrite(v24, &unk_1801E1BE0, v25, v26, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
        std::wstring::c_str(v59);
        v27 = std::wstring::c_str(v58);
        Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(this, v27, v28, v60, 2, 4);
        v29 = (const WCHAR *)std::wstring::c_str(v54);
        if ( GetFileAttributesW(v29) == -1 )
        {
          std::operator+<unsigned short>(Src, v54, L".inbox");
          v30 = (const WCHAR *)std::wstring::c_str(Src);
          if ( GetFileAttributesW(v30) != -1 )
          {
            std::wstring::c_str(v54);
            v31 = (const WCHAR *)std::wstring::c_str(Src);
            if ( !CopyFileW(v31, v32, 0) )
              wil::details::in1diag3::_Log_GetLastError(
                retaddr,
                (void *)0x163,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                v33);
          }
          std::wstring::~wstring((unsigned __int64 *)Src);
        }
      }
      Microsoft::Diagnostics::PdcNetworkActivation::PdcNetworkActivation(
        (Microsoft::Diagnostics::PdcNetworkActivation *)v64,
        *(&xmmword_18026EB88 + 1),
        L"ApiManager",
        1);
      v48 = 0;
      *(_OWORD *)v52 = 0LL;
      v34 = (_QWORD *)((char *)this + 480);
      *((_QWORD *)this + 62) = 0LL;
      if ( *((_QWORD *)this + 63) >= 8uLL )
        v34 = (_QWORD *)*v34;
      *(_WORD *)v34 = 0;
      v35 = (unsigned int *)*a2;
      v35[17] = Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload(
                  this,
                  (struct Microsoft::Diagnostics::SettingsEndpoint *)v58,
                  (__int64)&v48,
                  0LL,
                  (__int64)v52);
      v36 = (const char *)*((unsigned int *)*a2 + 17);
      if ( (int)v36 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          377LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          v36);
      if ( !IsEndpointActive )
      {
        v37 = (const WCHAR *)std::wstring::c_str(v54);
        if ( GetFileAttributesW(v37) == -1 )
        {
          if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
            TlgWrite(v38, &unk_1801E1BA5, v39, v40, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
          std::wstring::c_str(v59);
          v41 = std::wstring::c_str(v58);
          LOBYTE(v42) = *(_BYTE *)(v42 + 65);
          Microsoft::Diagnostics::SettingsManager::UnregisterSettingsEndpoint(this, v41, v43, v42, 8);
        }
      }
      if ( *((int *)*a2 + 17) >= 0 )
      {
        v44 = v48 == 0;
        *((_DWORD *)*a2 + 17) = v48 == 0;
        if ( !v44 )
        {
          if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2200uLL) )
            TlgWrite(v45, &unk_1801E1B61, v46, v47, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
          BYTE1(v49) = 0;
          SetEvent(*((HANDLE *)xmmword_18026EA98 + 14));
        }
      }
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v52);
      Microsoft::Diagnostics::PdcNetworkActivation::~PdcNetworkActivation((Microsoft::Diagnostics::PdcNetworkActivation *)v64);
      std::wstring::~wstring(v54);
      ValueTypePair::~ValueTypePair((ValueTypePair *)v63);
    }
    else
    {
      if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
      {
        v14 = (const WCHAR *)std::wstring::c_str(v58);
        _TlgCreateAuto((PEVENT_DATA_DESCRIPTOR)v66, v14);
        v15 = (const WCHAR *)std::wstring::c_str(v59);
        _TlgCreateAuto((PEVENT_DATA_DESCRIPTOR)v67, v15);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E1C1B, v16, v17, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      *((_DWORD *)*a2 + 17) = -2147024773;
    }
    Microsoft::Diagnostics::SettingsEndpoint::~SettingsEndpoint((Microsoft::Diagnostics::SettingsEndpoint *)v58);
  }
  else
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      297LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      v10);
  }
  std::wstring::~wstring(v56);
  wil::details::ScopeExitFn__lambda_cd6913e61907dffd5dd687355f1fa77d___::_ScopeExitFn__lambda_cd6913e61907dffd5dd687355f1fa77d___((__int64)&v49);
}
