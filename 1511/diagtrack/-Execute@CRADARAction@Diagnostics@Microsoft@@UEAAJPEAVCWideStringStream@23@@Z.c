/*
 * XREFs of ?Execute@CRADARAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800F6A80
 * Callers:
 *     <none>
 * Callees:
 *     ?Close@?$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800032E4 (-Close@-$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180013268 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180020BDC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x18003058C (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003140C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$StringToUIntT@E@Utils@Diagnostics@Microsoft@@SAEAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180032BE4 (--$StringToUIntT@E@Utils@Diagnostics@Microsoft@@SAEAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003B8B0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBG$$QEAV10@@Z @ 0x180045310 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180045310.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180047330 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060920 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x180088B50 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180088BD0 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B8664 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D3B64 (-ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$.c)
 */

// Hidden C++ exception states: #wind=7
_BOOL8 __fastcall Microsoft::Diagnostics::CRADARAction::Execute(
        Microsoft::Diagnostics::CRADARAction *this,
        struct Microsoft::Diagnostics::CWideStringStream *a2)
{
  DWORD v4; // esi
  Microsoft::Diagnostics::CInFlightScenario *v5; // rcx
  struct Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v7; // rax
  Microsoft::Diagnostics::CWideStringStream *v8; // rax
  Microsoft::Diagnostics::CWideStringStream *v9; // rax
  HANDLE v10; // rax
  const char *v11; // r9
  wchar_t *v12; // rdx
  _QWORD *v13; // rax
  __int64 v14; // rdi
  char v15; // bl
  unsigned __int16 *v16; // rdx
  Microsoft::Diagnostics::CWideStringStream *v17; // rax
  struct Microsoft::Diagnostics::CWideStringStream *v18; // rax
  Microsoft::Diagnostics::CWideStringStream *v19; // rax
  unsigned __int64 v20; // r8
  Microsoft::Diagnostics::CWideStringStream *v21; // rax
  WCHAR *v22; // rdx
  const char *v23; // r9
  wil *v24; // rcx
  BOOL Wow64Process; // [rsp+58h] [rbp-180h] BYREF
  void **v27; // [rsp+60h] [rbp-178h] BYREF
  HANDLE hProcess; // [rsp+68h] [rbp-170h]
  _PROCESS_INFORMATION ProcessInformation; // [rsp+70h] [rbp-168h] BYREF
  __int64 v30; // [rsp+88h] [rbp-150h]
  _STARTUPINFOW StartupInfo; // [rsp+90h] [rbp-148h] BYREF
  void *Src[2]; // [rsp+100h] [rbp-D8h] BYREF
  unsigned __int64 v33; // [rsp+110h] [rbp-C8h]
  unsigned __int64 v34; // [rsp+118h] [rbp-C0h]
  void *v35[4]; // [rsp+120h] [rbp-B8h] BYREF
  LPWSTR lpCommandLine[6]; // [rsp+140h] [rbp-98h] BYREF
  void *v37[4]; // [rsp+170h] [rbp-68h] BYREF
  void *v38[4]; // [rsp+190h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]

  v30 = -2LL;
  try
  {
    v4 = 0;
    if ( *((_QWORD *)this + 17) )
    {
      std::wstring::wstring(v35, (_QWORD *)this + 15);
      v5 = (Microsoft::Diagnostics::CInFlightScenario *)*((_QWORD *)this + 6);
      if ( v5 )
        Microsoft::Diagnostics::CInFlightScenario::ExpandPropertyIdentifiers(v5, (WCHAR *)v35);
      v4 = Microsoft::Diagnostics::Utils::StringToUIntT<unsigned char>((const wchar_t *)v35);
      std::wstring::_Tidy(v35, 1, 0LL);
    }
    if ( a2 )
    {
      appended = Microsoft::Diagnostics::CWideStringStream::AppendString(a2, L"PID: ", 5uLL);
      v7 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(appended);
      v8 = Microsoft::Diagnostics::CWideStringStream::AppendString(v7, L"; Wait Time (min): ", 0x13uLL);
      v9 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v8);
      Microsoft::Diagnostics::CWideStringStream::AppendString(v9, L"\r\n", 2uLL);
    }
    v10 = OpenProcess(0x400u, 0, v4);
    if ( !v10 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x4E,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\radaraction.cpp",
        v11);
    v27 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
    hProcess = v10;
    v34 = 7LL;
    v33 = 0LL;
    LOWORD(Src[0]) = 0;
    Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)lpCommandLine);
    Wow64Process = 0;
    if ( !IsWow64Process(hProcess, &Wow64Process) || (v12 = L"%windir%\\SysWow64\\RdrLeakDiag.exe", !Wow64Process) )
      v12 = L"%windir%\\system32\\RdrLeakDiag.exe";
    std::wstring::assign(Src, v12);
    Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((LPWSTR *)Src);
    if ( *((_BYTE *)this + 160) )
    {
      v13 = std::to_wstring(v37, *((_QWORD *)this + 19));
      v14 = std::operator+<unsigned short>((__int64)v38, L" -wait ", v13);
      v15 = 3;
    }
    else
    {
      v14 = (__int64)std::wstring::wstring(v35, &word_180111618);
      v15 = 4;
    }
    v16 = (unsigned __int16 *)Src;
    if ( v34 >= 8 )
      v16 = (unsigned __int16 *)Src[0];
    v17 = Microsoft::Diagnostics::CWideStringStream::AppendString(
            (Microsoft::Diagnostics::CWideStringStream *)lpCommandLine,
            v16,
            v33);
    v18 = Microsoft::Diagnostics::CWideStringStream::AppendString(v17, L" -p ", 4uLL);
    v19 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v18);
    v20 = *(_QWORD *)(v14 + 16);
    if ( *(_QWORD *)(v14 + 24) >= 8uLL )
      v14 = *(_QWORD *)v14;
    v21 = Microsoft::Diagnostics::CWideStringStream::AppendString(v19, (unsigned __int16 *)v14, v20);
    Microsoft::Diagnostics::CWideStringStream::operator<<(v21);
    if ( (v15 & 4) != 0 )
    {
      v15 &= ~4u;
      std::wstring::_Tidy(v35, 1, 0LL);
    }
    if ( (v15 & 2) != 0 )
    {
      v15 &= ~2u;
      std::wstring::_Tidy(v38, 1, 0LL);
    }
    if ( (v15 & 1) != 0 )
      std::wstring::_Tidy(v37, 1, 0LL);
    StartupInfo.cb = 0;
    memset_0(&StartupInfo.lpReserved, 0, 0x60uLL);
    memset(&ProcessInformation, 0, sizeof(ProcessInformation));
    v22 = (WCHAR *)lpCommandLine;
    if ( lpCommandLine[3] >= (LPWSTR)8 )
      v22 = lpCommandLine[0];
    if ( !CreateProcessW(0LL, v22, 0LL, 0LL, 0, 0x20u, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x66,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\radaraction.cpp",
        v23);
    CloseHandle(ProcessInformation.hThread);
    CloseHandle(ProcessInformation.hProcess);
    std::wstring::_Tidy((void **)lpCommandLine, 1, 0LL);
    std::wstring::_Tidy(Src, 1, 0LL);
    v27 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
    Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)&v27);
  }
  catch ( ... )
  {
    Wow64Process = wil::ResultFromCaughtException(v24);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      107LL,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\radaraction.cpp",
      (const char *)Wow64Process);
    return Wow64Process;
  }
  return 0LL;
}
