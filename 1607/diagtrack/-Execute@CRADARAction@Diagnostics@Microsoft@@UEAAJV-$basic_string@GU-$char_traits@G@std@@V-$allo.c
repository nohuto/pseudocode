/*
 * XREFs of ?Execute@CRADARAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180134A00
 * Callers:
 *     <none>
 * Callees:
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E000 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180020694 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800207CC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020A78 (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@$$A6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180044D88 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@$$A6AHPEAX@Z$1-CloseHandle.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x18004554C (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@_K@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBG$$QEAV10@@Z @ 0x18004F4AC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004F4AC.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     memset @ 0x18005187C (memset.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005283C (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18009F19C (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800C3ADC (-ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$.c)
 */

// Hidden C++ exception states: #wind=8
_BOOL8 __fastcall Microsoft::Diagnostics::CRADARAction::Execute(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        Microsoft::Diagnostics::CWideStringStream *a4)
{
  DWORD v8; // r14d
  _QWORD *v9; // rcx
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v11; // rax
  Microsoft::Diagnostics::CWideStringStream *v12; // rax
  Microsoft::Diagnostics::CWideStringStream *v13; // rax
  HANDLE v14; // rax
  const char *v15; // r9
  wchar_t *v16; // rdx
  _QWORD *v17; // rdi
  int v18; // ebx
  __int64 *v19; // rax
  Microsoft::Diagnostics::CWideStringStream *v20; // rax
  __int64 *v21; // rax
  __int64 *v22; // rax
  const WCHAR *v23; // rdx
  LPCGUID v24; // r8
  LPCGUID v25; // r9
  WCHAR *v26; // rdx
  const char *v27; // r9
  const char *v28; // r9
  BOOL Wow64Process; // [rsp+50h] [rbp-198h] BYREF
  int v31; // [rsp+54h] [rbp-194h]
  void *v32; // [rsp+58h] [rbp-190h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+60h] [rbp-188h] BYREF
  __int64 v34; // [rsp+78h] [rbp-170h]
  _STARTUPINFOW StartupInfo; // [rsp+80h] [rbp-168h] BYREF
  _QWORD *v36; // [rsp+F0h] [rbp-F8h]
  _QWORD v37[4]; // [rsp+F8h] [rbp-F0h] BYREF
  LPCWSTR pwsz[3]; // [rsp+118h] [rbp-D0h] BYREF
  unsigned __int64 v39; // [rsp+130h] [rbp-B8h]
  LPWSTR v40[4]; // [rsp+148h] [rbp-A0h] BYREF
  _QWORD v41[4]; // [rsp+168h] [rbp-80h] BYREF
  _QWORD pData[4]; // [rsp+188h] [rbp-60h] BYREF
  _BYTE v43[16]; // [rsp+1A8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]

  v34 = -2LL;
  v36 = a2;
  v31 = 0;
  try
  {
    v8 = 0;
    if ( *(_QWORD *)(a1 + 88) )
    {
      std::wstring::wstring((__int64)v37, (_QWORD *)(a1 + 72));
      if ( a3 )
        Microsoft::Diagnostics::CInFlightScenario::ExpandPropertyIdentifiers(a3, v37);
      v9 = v37;
      if ( v37[3] >= 8uLL )
        v9 = (_QWORD *)v37[0];
      v8 = _o__wcstoui64(v9, 0LL, 0LL);
      std::wstring::_Tidy(v37, 1, 0LL);
    }
    if ( a4 )
    {
      appended = Microsoft::Diagnostics::CWideStringStream::AppendString(a4, L"PID: ", 5uLL);
      v11 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(appended);
      v12 = Microsoft::Diagnostics::CWideStringStream::AppendString(v11, L"; Wait Time (min): ", 0x13uLL);
      v13 = Microsoft::Diagnostics::CWideStringStream::operator<<(v12, *(_QWORD *)(a1 + 104));
      Microsoft::Diagnostics::CWideStringStream::AppendString(v13, L"\r\n", 2uLL);
    }
    v14 = OpenProcess(0x400u, 0, v8);
    if ( !v14 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x51,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\radaraction.cpp",
        v15);
    v32 = v14;
    Wow64Process = 0;
    if ( !IsWow64Process(v14, &Wow64Process) || (v16 = L"%windir%\\SysWow64\\RdrLeakDiag.exe", !Wow64Process) )
      v16 = L"%windir%\\system32\\RdrLeakDiag.exe";
    std::wstring::wstring((char *)v40, (char *)v16);
    Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString(v40);
    Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)pwsz);
    if ( *(_BYTE *)(a1 + 112) )
    {
      std::to_wstring(pData);
      v31 = 1;
      v17 = std::operator+<unsigned short>(v41, L" -wait ");
      v18 = 3;
    }
    else
    {
      v17 = std::wstring::wstring((char *)v37, (char *)&::pwsz);
      v18 = 4;
    }
    v31 = v18;
    v19 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64 *)pwsz, v40);
    v20 = Microsoft::Diagnostics::CWideStringStream::AppendString(
            (Microsoft::Diagnostics::CWideStringStream *)v19,
            L" -p ",
            4uLL);
    v21 = (__int64 *)Microsoft::Diagnostics::CWideStringStream::operator<<(v20);
    v22 = Microsoft::Diagnostics::CWideStringStream::operator<<(v21, v17);
    Microsoft::Diagnostics::CWideStringStream::AppendString(
      (Microsoft::Diagnostics::CWideStringStream *)v22,
      L" -watson",
      8uLL);
    if ( (v18 & 4) != 0 )
    {
      LOBYTE(v18) = v18 & 0xFB;
      std::wstring::_Tidy(v37, 1, 0LL);
    }
    if ( (v18 & 2) != 0 )
    {
      LOBYTE(v18) = v18 & 0xFD;
      std::wstring::_Tidy(v41, 1, 0LL);
    }
    if ( (v18 & 1) != 0 )
      std::wstring::_Tidy(pData, 1, 0LL);
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x10000) != 0
      && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
    {
      v23 = (const WCHAR *)pwsz;
      if ( v39 >= 8 )
        v23 = pwsz[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v43, v23);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18017305D, v24, v25, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    StartupInfo.cb = 0;
    memset(&StartupInfo.lpReserved, 0, 0x60uLL);
    memset(&ProcessInformation, 0, sizeof(ProcessInformation));
    v26 = (WCHAR *)pwsz;
    if ( v39 >= 8 )
      v26 = (WCHAR *)pwsz[0];
    if ( !CreateProcessW(0LL, v26, 0LL, 0LL, 0, 0x20u, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x71,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\radaraction.cpp",
        v27);
    CloseHandle(ProcessInformation.hThread);
    CloseHandle(ProcessInformation.hProcess);
    std::wstring::_Tidy(pwsz, 1, 0LL);
    std::wstring::_Tidy(v40, 1, 0LL);
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>>(&v32);
  }
  catch ( ... )
  {
    Wow64Process = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x76,
                     (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\radaraction.cpp",
                     v28);
    std::wstring::_Tidy(v36, 1, 0LL);
    return Wow64Process;
  }
  std::wstring::_Tidy(a2, 1, 0LL);
  return 0LL;
}
