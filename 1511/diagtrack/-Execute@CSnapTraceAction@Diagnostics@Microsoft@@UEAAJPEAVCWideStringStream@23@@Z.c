/*
 * XREFs of ?Execute@CSnapTraceAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800EF0D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180029900 (--0-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003140C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180047330 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060920 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x180088B50 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?GenerateTraceSnapEvent@IAction@Diagnostics@Microsoft@@IEAAJV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D0088 (-GenerateTraceSnapEvent@IAction@Diagnostics@Microsoft@@IEAAJV-$shared_ptr@VCInFlightScenario@Dia.c)
 *     ?SnapAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@_KPEBG@Z @ 0x1800D8B3C (-SnapAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@_KPEBG@.c)
 *     ?IsAlternativeTraceRunning@CTraceManager@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x1800EF36C (-IsAlternativeTraceRunning@CTraceManager@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CSnapTraceAction::Execute(
        Microsoft::Diagnostics::CSnapTraceAction *this,
        struct Microsoft::Diagnostics::CWideStringStream *a2)
{
  wil *v3; // rcx
  __int64 result; // rax
  unsigned __int16 *v5; // rdx
  Microsoft::Diagnostics::CWideStringStream *v6; // rax
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v8; // rax
  Microsoft::Diagnostics::CWideStringStream *v9; // rax
  Microsoft::Diagnostics::CInFlightScenario **v10; // rax
  __int64 v11; // rcx
  int TraceSnapEvent; // eax
  void **v13; // rdx
  struct Microsoft::Diagnostics::CWideStringStream *v14; // rdx
  void **v15; // r9
  int v16; // eax
  unsigned int v17; // ebx
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-78h] BYREF
  __int64 v19; // [rsp+30h] [rbp-68h]
  void *Src[4]; // [rsp+38h] [rbp-60h] BYREF
  void *v21[6]; // [rsp+58h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v19 = -2LL;
  try
  {
    Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v21);
    if ( *((_BYTE *)this + 129) )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                   (Microsoft::Diagnostics::CWideStringStream *)v21,
                   L"%DiagtrackStorageRoot%\\LocalTraceStore\\",
                   0x27uLL);
      v8 = Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L"savedtrace_", 0xBuLL);
      v9 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v8);
      Microsoft::Diagnostics::CWideStringStream::AppendString(v9, L".etl", 4uLL);
    }
    else
    {
      if ( !*((_QWORD *)this + 4) )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x3B,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\snaptraceaction.cpp",
          (const char *)0x8007010BLL);
        std::wstring::_Tidy(v21, 1, 0LL);
        return 2147942667LL;
      }
      v5 = (unsigned __int16 *)((char *)this + 16);
      if ( *((_QWORD *)this + 5) >= 8uLL )
        v5 = *(unsigned __int16 **)v5;
      v6 = Microsoft::Diagnostics::CWideStringStream::AppendString(
             (Microsoft::Diagnostics::CWideStringStream *)v21,
             v5,
             *((_QWORD *)this + 4));
      Microsoft::Diagnostics::CWideStringStream::AppendString(v6, L"trace.etl", 9uLL);
    }
    if ( Microsoft::Diagnostics::CTraceManager::IsAlternativeTraceRunning(
           *((Microsoft::Diagnostics::CTraceManager **)&xmmword_180176CF0 + 1),
           *((_QWORD *)this + 15)) )
    {
      if ( *((_QWORD *)this + 6) )
      {
        v10 = (Microsoft::Diagnostics::CInFlightScenario **)std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(
                                                              &SystemTimeAsFileTime,
                                                              (__int64 *)this + 6);
        TraceSnapEvent = Microsoft::Diagnostics::IAction::GenerateTraceSnapEvent(v11, v10);
        if ( TraceSnapEvent < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x46,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\snaptraceaction.cpp",
            (const char *)(unsigned int)TraceSnapEvent);
      }
    }
    v13 = v21;
    if ( v21[3] >= (void *)8 )
      v13 = (void **)v21[0];
    std::wstring::wstring(Src, v13);
    Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((LPWSTR *)Src);
    v15 = Src;
    if ( Src[3] >= (void *)8 )
      v15 = (void **)Src[0];
    v16 = Microsoft::Diagnostics::CTraceManager::SnapAlternativeTrace(
            *((Microsoft::Diagnostics::CTraceManager **)&xmmword_180176CF0 + 1),
            v14,
            *((_QWORD *)this + 15),
            v15);
    v17 = v16;
    if ( v16 >= 0 )
    {
      std::wstring::_Tidy(Src, 1, 0LL);
      std::wstring::_Tidy(v21, 1, 0LL);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x4E,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\snaptraceaction.cpp",
        (const char *)(unsigned int)v16);
      std::wstring::_Tidy(Src, 1, 0LL);
      std::wstring::_Tidy(v21, 1, 0LL);
      result = v17;
    }
  }
  catch ( ... )
  {
    SystemTimeAsFileTime.dwLowDateTime = wil::ResultFromCaughtException(v3);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      82LL,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\snaptraceaction.cpp",
      (const char *)SystemTimeAsFileTime.dwLowDateTime);
    return SystemTimeAsFileTime.dwLowDateTime;
  }
  return result;
}
