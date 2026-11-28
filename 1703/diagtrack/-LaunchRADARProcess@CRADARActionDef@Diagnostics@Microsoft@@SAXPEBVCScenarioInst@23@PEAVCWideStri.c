/*
 * XREFs of ?LaunchRADARProcess@CRADARActionDef@Diagnostics@Microsoft@@SAXPEBVCScenarioInst@23@PEAVCWideStringStream@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@2PEB_K@Z @ 0x18018E94C
 * Callers:
 *     ?Execute@CRADARActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180085360 (-Execute@CRADARActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 *     ?Execute@CEnableRADARActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x1800854B0 (-Execute@CEnableRADARActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std.c)
 *     ?Execute@CSnapRADARActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x1800855A0 (-Execute@CSnapRADARActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@@.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800343DC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006C348 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     memset @ 0x180079ADE (memset.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x18007A774 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CFD90 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800D2B14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?ExpandPropertyIdentifiers@CScenarioInst@Diagnostics@Microsoft@@QEBAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18011426C (-ExpandPropertyIdentifiers@CScenarioInst@Diagnostics@Microsoft@@QEBAJAEAV-$basic_string@GU-$char.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::CRADARActionDef::LaunchRADARProcess(
        __int64 a1,
        Microsoft::Diagnostics::CWideStringStream *a2,
        __int64 a3,
        unsigned __int16 *a4,
        __int64 a5)
{
  DWORD v8; // edi
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v10; // rax
  HANDLE v11; // rax
  const char *v12; // r9
  void *v13; // rbx
  wchar_t *v14; // rdx
  unsigned __int16 *v15; // rdx
  Microsoft::Diagnostics::CWideStringStream *v16; // rax
  Microsoft::Diagnostics::CWideStringStream *v17; // rax
  Microsoft::Diagnostics::CWideStringStream *v18; // rax
  Microsoft::Diagnostics::CWideStringStream *v19; // rax
  unsigned __int64 v20; // r8
  const WCHAR *v21; // rdx
  LPCGUID v22; // r8
  LPCGUID v23; // r9
  WCHAR *v24; // rdx
  const char *v25; // r9
  BOOL Wow64Process; // [rsp+50h] [rbp-B0h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+70h] [rbp-90h]
  HANDLE v29; // [rsp+78h] [rbp-88h]
  _STARTUPINFOW StartupInfo; // [rsp+80h] [rbp-80h] BYREF
  const void *Src[4]; // [rsp+F0h] [rbp-10h] BYREF
  LPCWSTR pwsz[3]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int64 v33; // [rsp+128h] [rbp+28h]
  void *pData[4]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v35[16]; // [rsp+160h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v28 = -2LL;
  v8 = 0;
  if ( *(_QWORD *)(a3 + 16) )
  {
    std::wstring::wstring((const void **)pData, (const void **)a3);
    if ( a1 )
      Microsoft::Diagnostics::CScenarioInst::ExpandPropertyIdentifiers(a1, pData);
    v8 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(pData);
    std::wstring::_Tidy_deallocate_only((__int64)pData);
  }
  if ( a2 )
  {
    appended = Microsoft::Diagnostics::CWideStringStream::AppendString(a2, L"PID: ", 5uLL);
    Microsoft::Diagnostics::CWideStringStream::operator<<(appended);
    if ( a5 )
    {
      v10 = Microsoft::Diagnostics::CWideStringStream::AppendString(a2, L"; Wait Time (min): ", 0x13uLL);
      Microsoft::Diagnostics::CWideStringStream::operator<<(v10);
    }
    Microsoft::Diagnostics::CWideStringStream::AppendString(a2, L"\r\n", 2uLL);
  }
  v11 = OpenProcess(0x400u, 0, v8);
  v13 = v11;
  if ( !v11 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xDC,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\radaraction.cpp",
      v12);
    __debugbreak();
  }
  v29 = v11;
  Wow64Process = 0;
  if ( !IsWow64Process(v11, &Wow64Process) || (v14 = L"%windir%\\SysWow64\\RdrLeakDiag.exe", !Wow64Process) )
    v14 = L"%windir%\\system32\\RdrLeakDiag.exe";
  std::wstring::wstring(Src, v14);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((char *)Src);
  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)pwsz);
  v15 = (unsigned __int16 *)Src;
  if ( Src[3] >= (const void *)8 )
    v15 = (unsigned __int16 *)Src[0];
  v16 = Microsoft::Diagnostics::CWideStringStream::AppendString(
          (Microsoft::Diagnostics::CWideStringStream *)pwsz,
          v15,
          (unsigned __int64)Src[2]);
  v17 = Microsoft::Diagnostics::CWideStringStream::AppendString(v16, L" -p ", 4uLL);
  v18 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v17);
  v19 = Microsoft::Diagnostics::CWideStringStream::AppendString(v18, L" ", 1uLL);
  v20 = *((_QWORD *)a4 + 2);
  if ( *((_QWORD *)a4 + 3) >= 8uLL )
    a4 = *(unsigned __int16 **)a4;
  Microsoft::Diagnostics::CWideStringStream::AppendString(v19, a4, v20);
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
  {
    v21 = (const WCHAR *)pwsz;
    if ( v33 >= 8 )
      v21 = pwsz[0];
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v35, v21);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D3DAA, v22, v23, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  StartupInfo.cb = 0;
  memset(&StartupInfo.lpReserved, 0, 0x60uLL);
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  v24 = (WCHAR *)pwsz;
  if ( v33 >= 8 )
    v24 = (WCHAR *)pwsz[0];
  if ( !CreateProcessW(0LL, v24, 0LL, 0LL, 0, 0x20u, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xFC,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\radaraction.cpp",
      v25);
    __debugbreak();
  }
  CloseHandle(ProcessInformation.hThread);
  CloseHandle(ProcessInformation.hProcess);
  std::wstring::_Tidy_deallocate_only((__int64)pwsz);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  if ( v13 != (void *)-1LL )
    CloseHandle(v13);
}
