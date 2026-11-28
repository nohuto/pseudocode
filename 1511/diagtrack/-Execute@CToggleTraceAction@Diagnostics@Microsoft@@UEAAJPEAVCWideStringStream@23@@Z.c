/*
 * XREFs of ?Execute@CToggleTraceAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800F0E40
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180029900 (--0-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x180030634 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?GenerateTraceSnapEvent@IAction@Diagnostics@Microsoft@@IEAAJV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D0088 (-GenerateTraceSnapEvent@IAction@Diagnostics@Microsoft@@IEAAJV-$shared_ptr@VCInFlightScenario@Dia.c)
 *     ?ToggleAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_GUID@@_KKKPEBG_N@Z @ 0x1800D9444 (-ToggleAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_.c)
 *     ?IsAlternativeTraceRunning@CTraceManager@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x1800EF36C (-IsAlternativeTraceRunning@CTraceManager@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CToggleTraceAction::Execute(
        Microsoft::Diagnostics::CToggleTraceAction *this,
        struct Microsoft::Diagnostics::CWideStringStream *a2)
{
  wil *v3; // rcx
  __int64 result; // rax
  __int64 *v5; // rdx
  Microsoft::Diagnostics::CInFlightScenario **v6; // rax
  __int64 v7; // rcx
  int TraceSnapEvent; // eax
  void **v9; // rcx
  int v10; // eax
  unsigned int v11; // ebx
  unsigned __int16 *v12[3]; // [rsp+40h] [rbp-48h] BYREF
  unsigned __int16 *v13[4]; // [rsp+58h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v12[2] = (unsigned __int16 *)-2LL;
  try
  {
    if ( *((_QWORD *)this + 4) )
    {
      std::operator+<unsigned short>((__int64)v13, (__int64)this + 16, (__int64)L"trace.etl");
      if ( Microsoft::Diagnostics::CTraceManager::IsAlternativeTraceRunning(
             *((_RTL_CRITICAL_SECTION **)&xmmword_180176CF0 + 1),
             *((HANDLE *)this + 18)) )
      {
        v5 = (__int64 *)((char *)this + 48);
        if ( *((_QWORD *)this + 6) )
        {
          v6 = (Microsoft::Diagnostics::CInFlightScenario **)std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(
                                                               v12,
                                                               v5);
          TraceSnapEvent = Microsoft::Diagnostics::IAction::GenerateTraceSnapEvent(v7, v6);
          if ( TraceSnapEvent < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x41,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletraceaction.cpp",
              (const char *)(unsigned int)TraceSnapEvent);
        }
      }
      v9 = (void **)v13;
      if ( v13[3] >= (unsigned __int16 *)8 )
        v9 = (void **)v13[0];
      v10 = Microsoft::Diagnostics::CTraceManager::ToggleAlternativeTrace(
              *((Microsoft::Diagnostics::CTraceManager **)&xmmword_180176CF0 + 1),
              (struct Microsoft::Diagnostics::CWideStringStream *)v5,
              (struct _GUID *)((char *)this + 120),
              *((_QWORD *)this + 18),
              *((_DWORD *)this + 34),
              *((_DWORD *)this + 38),
              v9,
              *((_BYTE *)this + 157));
      v11 = v10;
      if ( v10 >= 0 )
      {
        std::wstring::_Tidy((void **)v13, 1, 0LL);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x4B,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletraceaction.cpp",
          (const char *)(unsigned int)v10);
        std::wstring::_Tidy((void **)v13, 1, 0LL);
        result = v11;
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x38,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletraceaction.cpp",
        (const char *)0x8007010BLL);
      result = 2147942667LL;
    }
  }
  catch ( ... )
  {
    LODWORD(v12[0]) = wil::ResultFromCaughtException(v3);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      79LL,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\toggletraceaction.cpp",
      (const char *)LODWORD(v12[0]));
    return LODWORD(v12[0]);
  }
  return result;
}
