/*
 * XREFs of ?OnDownloadLatestSettingsEvent@CUtcApiManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800AD770
 * Callers:
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18002EBE4 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?GetTicket@CDeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800079F4 (-GetTicket@CDeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ??0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXPEAG_N@Z @ 0x180009C08 (--0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXPEAG_N@Z.c)
 *     ??1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ @ 0x180009CA0 (--1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E000 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ??1CSettingsEndpoint@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001E324 (--1CSettingsEndpoint@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetUnexpandedSettingsFilePath@CSettingsEndpoint@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18001E854 (-GetUnexpandedSettingsFilePath@CSettingsEndpoint@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU.c)
 *     ??0CSettingsEndpoint@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4SettingsType@12@W4SettingsPriority@12@W4SettingsRegistrationType@12@_N4@Z @ 0x18001EDF0 (--0CSettingsEndpoint@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits_ea_18001EDF0.c)
 *     ??1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020550 (--1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800207CC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020A78 (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?UnregisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0_NW4EndpointUnregistrationReason@23@@Z @ 0x180034378 (-UnregisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0_NW4EndpointUnregi.c)
 *     ?RegisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0W4SettingsType@23@W4SettingsPriority@23@W4SettingsRegistrationType@23@_N4@Z @ 0x180034444 (-RegisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0W4SettingsType@23@W4.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x1800372F8 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800372F8.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180052860 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18007CBF0 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800809E8 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@AEB_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x1800A3818 (-PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@.c)
 *     ?IsEndpointActive@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800AD1A8 (-IsEndpointActive@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$char_trai.c)
 */

// Hidden C++ exception states: #wind=10
bool __fastcall Microsoft::Diagnostics::CUtcApiManager::OnDownloadLatestSettingsEvent(
        Microsoft::Diagnostics::CUtcApiManager *this)
{
  Microsoft::Diagnostics::CSettingsManager *v2; // rsi
  int v3; // ebx
  int Ticket; // eax
  __int64 v5; // rdx
  BOOL v6; // r14d
  char *v7; // rdx
  char *v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx
  char v11; // al
  __int64 *v12; // rax
  __int64 *appended; // rax
  char IsEndpointActive; // r14
  const GUID *v15; // r8
  const GUID *v16; // r9
  char *v17; // r8
  char *v18; // rdx
  const WCHAR *v19; // rcx
  const WCHAR *v20; // rcx
  __int64 v21; // rdx
  const WCHAR *v22; // rdx
  const WCHAR *v23; // rcx
  const char *v24; // r9
  int v25; // eax
  const WCHAR *v26; // rcx
  const GUID *v27; // r8
  const GUID *v28; // r9
  const unsigned __int16 *v29; // r8
  const unsigned __int16 *v30; // rdx
  __int64 v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // rdx
  UINT32 cData[2]; // [rsp+28h] [rbp-E0h]
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+30h] [rbp-D8h]
  int v37[2]; // [rsp+48h] [rbp-C0h] BYREF
  _FILETIME SystemTimeAsFileTime[4]; // [rsp+50h] [rbp-B8h] BYREF
  LPCWSTR lpFileName[3]; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v40; // [rsp+88h] [rbp-80h]
  LPCWSTR lpExistingFileName[3]; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int64 v42; // [rsp+A8h] [rbp-60h]
  WCHAR v43[8]; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v44; // [rsp+C0h] [rbp-48h]
  __int64 v45; // [rsp+C8h] [rbp-40h]
  _QWORD v46[3]; // [rsp+D8h] [rbp-30h] BYREF
  unsigned __int64 v47; // [rsp+F0h] [rbp-18h]
  _QWORD v48[3]; // [rsp+F8h] [rbp-10h] BYREF
  unsigned __int64 v49; // [rsp+110h] [rbp+8h]
  int v50; // [rsp+118h] [rbp+10h]
  char v51; // [rsp+178h] [rbp+70h]
  char v52; // [rsp+179h] [rbp+71h]
  __int64 v53[6]; // [rsp+188h] [rbp+80h] BYREF
  _BYTE v54[112]; // [rsp+1B8h] [rbp+B0h] BYREF
  char v55[32]; // [rsp+228h] [rbp+120h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+270h] [rbp+168h]

  SystemTimeAsFileTime[3] = (_FILETIME)-2LL;
  v2 = xmmword_1801CEF90;
  GetSystemTimeAsFileTime(SystemTimeAsFileTime);
  v45 = 7LL;
  v3 = 0;
  v44 = 0LL;
  v43[0] = 0;
  Ticket = Microsoft::Diagnostics::CDeviceTicket::GetTicket((__int64)v2 + 448, (__int64)v43);
  *((_DWORD *)this + 98) = Ticket;
  if ( Ticket >= 0 )
  {
    v6 = *((_BYTE *)this + 397) == 0;
    v7 = (char *)this + 360;
    if ( *((_QWORD *)this + 48) >= 8uLL )
      v7 = *(char **)v7;
    std::wstring::wstring(v55, v7);
    v8 = (char *)this + 328;
    if ( *((_QWORD *)this + 44) >= 8uLL )
      v8 = *(char **)v8;
    std::wstring::wstring((char *)lpExistingFileName, v8);
    Microsoft::Diagnostics::CSettingsEndpoint::CSettingsEndpoint(
      (__int64)v46,
      (__int64)lpExistingFileName,
      (__int64)v55,
      v6,
      2,
      4,
      0,
      0);
    Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(
      (Microsoft::Diagnostics::CWideStringStream *)lpExistingFileName,
      v9);
    Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v55, v10);
    v11 = *((_BYTE *)this + 396);
    v51 = 1;
    v52 = v11;
    Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v53);
    v12 = Microsoft::Diagnostics::CWideStringStream::operator<<(v53, v46);
    appended = (__int64 *)Microsoft::Diagnostics::CWideStringStream::AppendString(
                            (Microsoft::Diagnostics::CWideStringStream *)v12,
                            L".",
                            1uLL);
    Microsoft::Diagnostics::CWideStringStream::operator<<(appended, v48);
    IsEndpointActive = Microsoft::Diagnostics::CSettingsManager::IsEndpointActive((__int64)v2, v53);
    Microsoft::Diagnostics::CSettingsEndpoint::GetUnexpandedSettingsFilePath((__int64)v46, (__int64)lpFileName);
    Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((LPWSTR *)lpFileName);
    if ( !IsEndpointActive )
    {
      if ( (unsigned int)hProvider > 4
        && (qword_1801CD860 & 0x10001) != 0
        && (qword_1801CD868 & 0x10001) == qword_1801CD868 )
      {
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016D3EB, v15, v16, 2u, (EVENT_DATA_DESCRIPTOR *)v55);
      }
      v17 = (char *)v48;
      if ( v49 >= 8 )
        v17 = (char *)v48[0];
      v18 = (char *)v46;
      if ( v47 >= 8 )
        v18 = (char *)v46[0];
      LODWORD(pData) = 4;
      cData[0] = 2;
      Microsoft::Diagnostics::CSettingsManager::RegisterSettingsEndpoint(
        (__int64)v2,
        v18,
        v17,
        v50,
        *(_QWORD *)cData,
        pData);
      v19 = (const WCHAR *)lpFileName;
      if ( v40 >= 8 )
        v19 = lpFileName[0];
      if ( GetFileAttributesW(v19) == -1 )
      {
        std::operator+<unsigned short>(lpExistingFileName, lpFileName, (char *)L".inbox");
        v20 = (const WCHAR *)lpExistingFileName;
        if ( v42 >= 8 )
          v20 = lpExistingFileName[0];
        if ( GetFileAttributesW(v20) != -1 )
        {
          v22 = (const WCHAR *)lpFileName;
          if ( v40 >= 8 )
            v22 = lpFileName[0];
          v23 = (const WCHAR *)lpExistingFileName;
          if ( v42 >= 8 )
            v23 = lpExistingFileName[0];
          if ( !CopyFileW(v23, v22, 0) )
            wil::details::in1diag3::_Log_GetLastError(
              retaddr,
              (void *)0x2C4,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              v24);
        }
        Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(
          (Microsoft::Diagnostics::CWideStringStream *)lpExistingFileName,
          v21);
      }
    }
    Microsoft::Diagnostics::PdcNetworkActivation::PdcNetworkActivation(
      (Microsoft::Diagnostics::PdcNetworkActivation *)v54,
      *(&pv + 1),
      L"ApiManager",
      1);
    LOBYTE(v37[0]) = 0;
    *(_OWORD *)&SystemTimeAsFileTime[1].dwLowDateTime = 0LL;
    v25 = Microsoft::Diagnostics::CSettingsManager::PerformNamespaceDownload(
            v2,
            v46,
            SystemTimeAsFileTime,
            v43,
            v37,
            0LL,
            (CHttpRequest **)&SystemTimeAsFileTime[1]);
    *((_DWORD *)this + 98) = v25;
    if ( v25 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2D6,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v25);
    if ( !IsEndpointActive )
    {
      v26 = (const WCHAR *)lpFileName;
      if ( v40 >= 8 )
        v26 = lpFileName[0];
      if ( GetFileAttributesW(v26) == -1 )
      {
        if ( (unsigned int)hProvider > 4
          && (qword_1801CD860 & 0x10001) != 0
          && (qword_1801CD868 & 0x10001) == qword_1801CD868 )
        {
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016D424, v27, v28, 2u, (EVENT_DATA_DESCRIPTOR *)v55);
        }
        v29 = (const unsigned __int16 *)v48;
        if ( v49 >= 8 )
          v29 = (const unsigned __int16 *)v48[0];
        v30 = (const unsigned __int16 *)v46;
        if ( v47 >= 8 )
          v30 = (const unsigned __int16 *)v46[0];
        Microsoft::Diagnostics::CSettingsManager::UnregisterSettingsEndpoint(
          (__int64)v2,
          v30,
          v29,
          *((_BYTE *)this + 397),
          8);
      }
    }
    if ( *((int *)this + 98) >= 0 )
    {
      LOBYTE(v3) = LOBYTE(v37[0]) == 0;
      *((_DWORD *)this + 98) = v3;
      LOBYTE(v3) = v37[0];
    }
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&SystemTimeAsFileTime[1]);
    Microsoft::Diagnostics::PdcNetworkActivation::~PdcNetworkActivation((Microsoft::Diagnostics::PdcNetworkActivation *)v54);
    Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(
      (Microsoft::Diagnostics::CWideStringStream *)lpFileName,
      v31);
    Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v53, v32);
    Microsoft::Diagnostics::CSettingsEndpoint::~CSettingsEndpoint((Microsoft::Diagnostics::CSettingsEndpoint *)v46, v33);
  }
  else
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      664LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)Ticket);
  }
  Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v43, v5);
  return v3;
}
