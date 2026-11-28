/*
 * XREFs of ?OnDownloadLatestSettingsEvent@CUtcApiManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F9FE4
 * Callers:
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180039488 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ??0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXPEAG_N@Z @ 0x1800071A4 (--0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXPEAG_N@Z.c)
 *     ??1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ @ 0x180007244 (--1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CSettingsEndpoint@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4SettingsType@12@W4SettingsPriority@12@W4SettingsRegistrationType@12@_N4@Z @ 0x180007830 (--0CSettingsEndpoint@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ??1CSettingsEndpoint@Diagnostics@Microsoft@@QEAA@XZ @ 0x180007A3C (--1CSettingsEndpoint@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetUnexpandedSettingsFilePath@CSettingsEndpoint@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180007FFC (-GetUnexpandedSettingsFilePath@CSettingsEndpoint@Diagnostics@Microsoft@@QEBA-AV-$basic_string@GU.c)
 *     ?GetTicket@CDeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180015754 (-GetTicket@CDeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x18001BFDC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18001BFDC.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?UnregisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0_NW4EndpointUnregistrationReason@23@@Z @ 0x18002D9A4 (-UnregisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0_NW4EndpointUnregi.c)
 *     ?RegisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0W4SettingsType@23@W4SettingsPriority@23@W4SettingsRegistrationType@23@_N4@Z @ 0x18002DCF8 (-RegisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0W4SettingsType@23@W4.c)
 *     ?PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@AEB_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x18002EE14 (-PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18005D00C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x18007A774 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CFC88 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?IsEndpointActive@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800F9990 (-IsEndpointActive@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$char_trai.c)
 */

// Hidden C++ exception states: #wind=10
char __fastcall Microsoft::Diagnostics::CUtcApiManager::OnDownloadLatestSettingsEvent(
        Microsoft::Diagnostics::CUtcApiManager *this)
{
  Microsoft::Diagnostics::CSettingsManager *v2; // rdi
  int Ticket; // eax
  char v4; // di
  BOOL v5; // esi
  _WORD *v6; // rdx
  _WORD *v7; // rdx
  char v8; // al
  unsigned __int16 *v9; // rdx
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v11; // rax
  unsigned __int16 *v12; // rdx
  bool IsEndpointActive; // si
  const GUID *v14; // r8
  const GUID *v15; // r9
  unsigned __int16 **v16; // r8
  unsigned __int16 **v17; // rdx
  const WCHAR *v18; // rcx
  const WCHAR *v19; // rcx
  const WCHAR *v20; // rdx
  const WCHAR *v21; // rcx
  const char *v22; // r9
  int v23; // eax
  const WCHAR *v24; // rcx
  const GUID *v25; // r8
  const GUID *v26; // r9
  const unsigned __int16 *v27; // r8
  const unsigned __int16 *v28; // rdx
  UINT32 cData[2]; // [rsp+28h] [rbp-E0h]
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+30h] [rbp-D8h]
  int v32[2]; // [rsp+48h] [rbp-C0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp-B8h] BYREF
  _FILETIME SystemTimeAsFileTime_8[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v35; // [rsp+68h] [rbp-A0h]
  LPCWSTR lpFileName[3]; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v37; // [rsp+88h] [rbp-80h]
  LPCWSTR lpExistingFileName[3]; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int64 v39; // [rsp+A8h] [rbp-60h]
  _WORD v40[8]; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v41; // [rsp+C0h] [rbp-48h]
  __int64 v42; // [rsp+C8h] [rbp-40h]
  unsigned __int16 *v43[3]; // [rsp+D8h] [rbp-30h] BYREF
  unsigned __int64 v44; // [rsp+F0h] [rbp-18h]
  unsigned __int16 *v45[3]; // [rsp+F8h] [rbp-10h] BYREF
  unsigned __int64 v46; // [rsp+110h] [rbp+8h]
  int v47; // [rsp+118h] [rbp+10h]
  char v48; // [rsp+178h] [rbp+70h]
  char v49; // [rsp+179h] [rbp+71h]
  _QWORD v50[6]; // [rsp+188h] [rbp+80h] BYREF
  _BYTE v51[192]; // [rsp+1B8h] [rbp+B0h] BYREF
  const void *Src[4]; // [rsp+278h] [rbp+170h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C0h] [rbp+1B8h]

  v35 = -2LL;
  v2 = xmmword_18024C4B0;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v41 = 0LL;
  v42 = 7LL;
  v40[0] = 0;
  Ticket = Microsoft::Diagnostics::CDeviceTicket::GetTicket((__int64)v2 + 448, v40);
  *((_DWORD *)this + 98) = Ticket;
  if ( Ticket >= 0 )
  {
    v5 = *((_BYTE *)this + 397) == 0;
    v6 = (_WORD *)((char *)this + 360);
    if ( *((_QWORD *)this + 48) >= 8uLL )
      v6 = *(_WORD **)v6;
    std::wstring::wstring(Src, v6);
    v7 = (_WORD *)((char *)this + 328);
    if ( *((_QWORD *)this + 44) >= 8uLL )
      v7 = *(_WORD **)v7;
    std::wstring::wstring((const void **)lpExistingFileName, v7);
    Microsoft::Diagnostics::CSettingsEndpoint::CSettingsEndpoint(
      (__int64)v43,
      (__int64)lpExistingFileName,
      (__int64)Src,
      v5,
      2,
      4,
      0,
      0);
    std::wstring::_Tidy_deallocate_only((__int64)lpExistingFileName);
    std::wstring::_Tidy_deallocate_only((__int64)Src);
    v8 = *((_BYTE *)this + 396);
    v48 = 1;
    v49 = v8;
    Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v50);
    v9 = (unsigned __int16 *)v43;
    if ( v44 >= 8 )
      v9 = v43[0];
    appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                 (Microsoft::Diagnostics::CWideStringStream *)v50,
                 v9,
                 (unsigned __int64)v43[2]);
    v11 = Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L".", 1uLL);
    v12 = (unsigned __int16 *)v45;
    if ( v46 >= 8 )
      v12 = v45[0];
    Microsoft::Diagnostics::CWideStringStream::AppendString(v11, v12, (unsigned __int64)v45[2]);
    IsEndpointActive = Microsoft::Diagnostics::CSettingsManager::IsEndpointActive((__int64)v2, v50);
    Microsoft::Diagnostics::CSettingsEndpoint::GetUnexpandedSettingsFilePath((__int64)v43, (__int64)lpFileName);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((char *)lpFileName);
    if ( !IsEndpointActive )
    {
      if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10001uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CCA48, v14, v15, 2u, (EVENT_DATA_DESCRIPTOR *)Src);
      v16 = v45;
      if ( v46 >= 8 )
        v16 = (unsigned __int16 **)v45[0];
      v17 = v43;
      if ( v44 >= 8 )
        v17 = (unsigned __int16 **)v43[0];
      LODWORD(pData) = 4;
      cData[0] = 2;
      Microsoft::Diagnostics::CSettingsManager::RegisterSettingsEndpoint(
        (__int64)v2,
        v17,
        v16,
        v47,
        *(_QWORD *)cData,
        pData);
      v18 = (const WCHAR *)lpFileName;
      if ( v37 >= 8 )
        v18 = lpFileName[0];
      if ( GetFileAttributesW(v18) == -1 )
      {
        std::operator+<unsigned short>(lpExistingFileName, (__int64)lpFileName, L".inbox");
        v19 = (const WCHAR *)lpExistingFileName;
        if ( v39 >= 8 )
          v19 = lpExistingFileName[0];
        if ( GetFileAttributesW(v19) != -1 )
        {
          v20 = (const WCHAR *)lpFileName;
          if ( v37 >= 8 )
            v20 = lpFileName[0];
          v21 = (const WCHAR *)lpExistingFileName;
          if ( v39 >= 8 )
            v21 = lpExistingFileName[0];
          if ( !CopyFileW(v21, v20, 0) )
            wil::details::in1diag3::_Log_GetLastError(
              retaddr,
              (void *)0x2FD,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              v22);
        }
        std::wstring::_Tidy_deallocate_only((__int64)lpExistingFileName);
      }
    }
    Microsoft::Diagnostics::PdcNetworkActivation::PdcNetworkActivation(
      (Microsoft::Diagnostics::PdcNetworkActivation *)v51,
      P,
      L"ApiManager",
      1);
    LOBYTE(v32[0]) = 0;
    *(_OWORD *)&SystemTimeAsFileTime_8[0].dwLowDateTime = 0LL;
    v23 = Microsoft::Diagnostics::CSettingsManager::PerformNamespaceDownload(
            v2,
            (Microsoft::Diagnostics::CSettingsEndpoint *)v43,
            &SystemTimeAsFileTime,
            (Microsoft::Diagnostics::CSettingsEndpoint *)v40,
            v32,
            0LL,
            (__int64)SystemTimeAsFileTime_8);
    *((_DWORD *)this + 98) = v23;
    if ( v23 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x30E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v23);
    if ( !IsEndpointActive )
    {
      v24 = (const WCHAR *)lpFileName;
      if ( v37 >= 8 )
        v24 = lpFileName[0];
      if ( GetFileAttributesW(v24) == -1 )
      {
        if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10001uLL) )
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CCA81, v25, v26, 2u, (EVENT_DATA_DESCRIPTOR *)Src);
        v27 = (const unsigned __int16 *)v45;
        if ( v46 >= 8 )
          v27 = v45[0];
        v28 = (const unsigned __int16 *)v43;
        if ( v44 >= 8 )
          v28 = v43[0];
        Microsoft::Diagnostics::CSettingsManager::UnregisterSettingsEndpoint(
          (__int64)v2,
          v28,
          v27,
          *((_BYTE *)this + 397),
          8);
      }
    }
    if ( *((int *)this + 98) >= 0 )
    {
      v4 = v32[0];
      *((_DWORD *)this + 98) = LOBYTE(v32[0]) == 0;
    }
    else
    {
      v4 = 0;
    }
    if ( SystemTimeAsFileTime_8[1] )
      std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&SystemTimeAsFileTime_8[1]);
    Microsoft::Diagnostics::PdcNetworkActivation::~PdcNetworkActivation((Microsoft::Diagnostics::PdcNetworkActivation *)v51);
    std::wstring::_Tidy_deallocate_only((__int64)lpFileName);
    std::wstring::_Tidy_deallocate_only((__int64)v50);
    Microsoft::Diagnostics::CSettingsEndpoint::~CSettingsEndpoint((Microsoft::Diagnostics::CSettingsEndpoint *)v43);
  }
  else
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x2D1,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)Ticket);
    v4 = 0;
  }
  std::wstring::_Tidy_deallocate_only((__int64)v40);
  return v4;
}
