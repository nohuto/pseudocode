/*
 * XREFs of ?Execute@CSnapTraceAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x18012B450
 * Callers:
 *     <none>
 * Callees:
 *     ??$ScopeExit@V_lambda_67d86160fea58c273b3d5bbd729165bc_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_67d86160fea58c273b3d5bbd729165bc_@@@details@0@$$QEAV_lambda_67d86160fea58c273b3d5bbd729165bc_@@@Z @ 0x1800143AC (--$ScopeExit@V_lambda_67d86160fea58c273b3d5bbd729165bc_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_67d86.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E000 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800207CC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020A78 (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18009F19C (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x1800E008C (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?GenerateTraceSnapEvent@IAction@Diagnostics@Microsoft@@IEAAJAEAVCInFlightScenario@23@@Z @ 0x1800E1094 (-GenerateTraceSnapEvent@IAction@Diagnostics@Microsoft@@IEAAJAEAVCInFlightScenario@23@@Z.c)
 *     ?IsSlotOwned@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x1800F084C (-IsSlotOwned@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 *     ?SnapSlotTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@AEBU_GUID@@1AEB_KQEBG_N44_K@Z @ 0x18012B194 (-SnapSlotTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@AEBU_GUID@@1AEB_KQEB.c)
 *     _lambda_0b0cc3e43efad76dbbd6d59675857235_::operator() @ 0x18012B364 (_lambda_0b0cc3e43efad76dbbd6d59675857235_--operator().c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CSnapTraceAction::Execute(
        __int64 a1,
        _QWORD *a2,
        struct Microsoft::Diagnostics::CInFlightScenario *a3,
        Microsoft::Diagnostics::CWideStringStream *a4)
{
  __int64 *v8; // rax
  Microsoft::Diagnostics::CWideStringStream *v9; // rax
  unsigned __int64 v10; // r8
  __int64 v11; // rdi
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v13; // rax
  Microsoft::Diagnostics::CWideStringStream *v14; // rax
  Microsoft::Diagnostics::IAction *v15; // rcx
  int TraceSnapEvent; // eax
  char *v17; // rdx
  _FILETIME *v18; // rcx
  int v19; // eax
  unsigned int v20; // edi
  Microsoft::Diagnostics::CTraceSlot *v21; // [rsp+50h] [rbp-B8h] BYREF
  Microsoft::Diagnostics::CWideStringStream *v22; // [rsp+58h] [rbp-B0h] BYREF
  Microsoft::Diagnostics::CWideStringStream **v23[2]; // [rsp+60h] [rbp-A8h] BYREF
  char v24; // [rsp+70h] [rbp-98h]
  __int64 v25; // [rsp+78h] [rbp-90h]
  _QWORD *v26; // [rsp+80h] [rbp-88h]
  _FILETIME SystemTimeAsFileTime[4]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v28[6]; // [rsp+A8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v25 = -2LL;
  v26 = a2;
  v22 = a4;
  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
      (const char *)0x80070057LL);
    std::wstring::_Tidy(a2, 1, 0LL);
    return 2147942487LL;
  }
  v21 = (Microsoft::Diagnostics::CTraceSlot *)*((_QWORD *)xmmword_1801CEFF0 + 1);
  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v28);
  if ( *(_BYTE *)(a1 + 80) )
  {
    GetSystemTimeAsFileTime(SystemTimeAsFileTime);
    v11 = (__int64)SystemTimeAsFileTime[0];
    appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                 (Microsoft::Diagnostics::CWideStringStream *)v28,
                 L"%DiagtrackStorageRoot%\\LocalTraceStore\\",
                 0x27uLL);
    v13 = Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L"savedtrace_", 0xBuLL);
    v14 = Microsoft::Diagnostics::CWideStringStream::operator<<(v13, v11);
    Microsoft::Diagnostics::CWideStringStream::AppendString(v14, L".etl", 4uLL);
  }
  else
  {
    if ( !a2[2] )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x44,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
        (const char *)0x8007010BLL);
      std::wstring::_Tidy(v28, 1, 0LL);
      std::wstring::_Tidy(a2, 1, 0LL);
      return 2147942667LL;
    }
    v8 = Microsoft::Diagnostics::CWideStringStream::operator<<(v28, a2);
    v9 = Microsoft::Diagnostics::CWideStringStream::AppendString(
           (Microsoft::Diagnostics::CWideStringStream *)v8,
           L"\\",
           1uLL);
    v10 = -1LL;
    do
      ++v10;
    while ( Microsoft::Diagnostics::CTraceSlot::k_traceSlotOutputNames[v10] );
    Microsoft::Diagnostics::CWideStringStream::AppendString(
      v9,
      Microsoft::Diagnostics::CTraceSlot::k_traceSlotOutputNames,
      v10);
  }
  SystemTimeAsFileTime[0] = (_FILETIME)&v22;
  SystemTimeAsFileTime[1] = (_FILETIME)&v21;
  wil::ScopeExit<_lambda_67d86160fea58c273b3d5bbd729165bc_>((__int64)v23, (__int128 *)SystemTimeAsFileTime);
  if ( Microsoft::Diagnostics::CTraceSlotSafeWrapper::IsSlotOwned(&v21, (const unsigned __int64 *)(a1 + 72)) )
  {
    TraceSnapEvent = Microsoft::Diagnostics::IAction::GenerateTraceSnapEvent(v15, a3);
    if ( TraceSnapEvent < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x58,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
        (const char *)(unsigned int)TraceSnapEvent);
    v17 = (char *)v28;
    if ( v28[3] >= 8uLL )
      v17 = (char *)v28[0];
    std::wstring::wstring((char *)SystemTimeAsFileTime, v17);
    Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((LPWSTR *)SystemTimeAsFileTime);
    v18 = SystemTimeAsFileTime;
    if ( *(_QWORD *)&SystemTimeAsFileTime[3] >= 8uLL )
      v18 = (_FILETIME *)SystemTimeAsFileTime[0];
    v19 = Microsoft::Diagnostics::CTraceManager::SnapSlotTrace(
            (__int64)xmmword_1801CEFF0,
            0,
            a1 + 16,
            (__int64)a3,
            a1 + 72,
            (__int64)v18,
            *(_BYTE *)(a1 + 81),
            *(_BYTE *)(a1 + 82),
            *(_BYTE *)(a1 + 83),
            *(_QWORD *)(a1 + 88));
    v20 = v19;
    if ( v19 >= 0 )
    {
      std::wstring::_Tidy(SystemTimeAsFileTime, 1, 0LL);
      v24 = 0;
      if ( v22 )
        Microsoft::Diagnostics::CWideStringStream::operator<<(v22, 1u);
      std::wstring::_Tidy(v28, 1, 0LL);
      std::wstring::_Tidy(a2, 1, 0LL);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x65,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
        (const char *)(unsigned int)v19);
      std::wstring::_Tidy(SystemTimeAsFileTime, 1, 0LL);
      if ( v24 )
      {
        v24 = 0;
        lambda_0b0cc3e43efad76dbbd6d59675857235_::operator()(v23);
      }
      std::wstring::_Tidy(v28, 1, 0LL);
      std::wstring::_Tidy(a2, 1, 0LL);
      return v20;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x69,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
      (const char *)0x87C5100DLL);
    if ( v24 )
    {
      v24 = 0;
      lambda_0b0cc3e43efad76dbbd6d59675857235_::operator()(v23);
    }
    std::wstring::_Tidy(v28, 1, 0LL);
    std::wstring::_Tidy(a2, 1, 0LL);
    return 2277838861LL;
  }
}
