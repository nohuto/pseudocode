/*
 * XREFs of ?Execute@CSnapAlwaysOnTraceAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800EEC80
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180029900 (--0-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?_Decref@?$_Ptr_base@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x180044028 (-_Decref@-$_Ptr_base@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x1800594D4 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?GetScenarioById@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x18007E26C (-GetScenarioById@CScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIScenarioDef@Diagn.c)
 *     ?GetId@CInFlightScenario@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ @ 0x180088C10 (-GetId@CInFlightScenario@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?GenerateTraceSnapEvent@IAction@Diagnostics@Microsoft@@IEAAJV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D0088 (-GenerateTraceSnapEvent@IAction@Diagnostics@Microsoft@@IEAAJV-$shared_ptr@VCInFlightScenario@Dia.c)
 *     ?SnapAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@PEBG_KU_GUID@@@Z @ 0x1800D87C0 (-SnapAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@PEBG_KU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CSnapAlwaysOnTraceAction::Execute(
        Microsoft::Diagnostics::CSnapAlwaysOnTraceAction *this,
        struct Microsoft::Diagnostics::CWideStringStream *a2)
{
  wil *v4; // rcx
  __int64 result; // rax
  _RTL_CRITICAL_SECTION *v6; // r14
  __int64 v7; // rbx
  Microsoft::Diagnostics::CInFlightScenario **v8; // rax
  __int64 v9; // rcx
  int TraceSnapEvent; // eax
  __int64 v11; // r9
  unsigned __int16 *v12; // rsi
  Microsoft::Diagnostics::CTraceManager *v13; // r14
  __int64 v14; // rax
  int v15; // eax
  unsigned int v16; // ebx
  struct _GUID v17; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v18[3]; // [rsp+40h] [rbp-58h] BYREF
  unsigned __int16 *v19[4]; // [rsp+58h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v18[2] = -2LL;
  try
  {
    Microsoft::Diagnostics::CScenarioManager::GetScenarioById(
      (__int64)qword_180176C98,
      (__int64)v18,
      (__int64)this + 64);
    if ( v18[0] )
    {
      v6 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)&xmmword_180176CF0 + 1);
      v7 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v18[0] + 256LL))(v18[0]);
      *(_QWORD *)&v17.Data1 = v6;
      EnterCriticalSection(v6);
      v17.Data4[0] = 1;
      LOBYTE(v7) = v6[3].LockSemaphore == (HANDLE)v7;
      utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v17);
      if ( (_BYTE)v7 )
      {
        if ( *((_QWORD *)this + 6) )
        {
          v8 = (Microsoft::Diagnostics::CInFlightScenario **)std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(
                                                               &v17,
                                                               (__int64 *)this + 6);
          TraceSnapEvent = Microsoft::Diagnostics::IAction::GenerateTraceSnapEvent(v9, v8);
          if ( TraceSnapEvent < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x38,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\snapalwaysontraceaction.cpp",
              (const char *)(unsigned int)TraceSnapEvent);
        }
      }
      v11 = *((_QWORD *)this + 4);
      if ( v11 )
      {
        std::wstring::substr((_QWORD *)this + 2, v19, 0LL, v11 - 1);
        v17 = *Microsoft::Diagnostics::CInFlightScenario::GetId(*((Microsoft::Diagnostics::CInFlightScenario **)this + 6));
        v12 = (unsigned __int16 *)v19;
        if ( v19[3] >= (unsigned __int16 *)8 )
          v12 = v19[0];
        v13 = (Microsoft::Diagnostics::CTraceManager *)*((_QWORD *)&xmmword_180176CF0 + 1);
        v14 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v18[0] + 256LL))(v18[0]);
        v15 = Microsoft::Diagnostics::CTraceManager::SnapAOT(v13, a2, v12, v14, &v17);
        v16 = v15;
        if ( v15 >= 0 )
        {
          std::wstring::_Tidy((void **)v19, 1, 0LL);
          std::_Ptr_base<Microsoft::Diagnostics::IScenarioDef>::_Decref((__int64)v18);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x3F,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\snapalwaysontraceaction.cpp",
            (const char *)(unsigned int)v15);
          std::wstring::_Tidy((void **)v19, 1, 0LL);
          std::_Ptr_base<Microsoft::Diagnostics::IScenarioDef>::_Decref((__int64)v18);
          result = v16;
        }
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x3B,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\snapalwaysontraceaction.cpp",
          (const char *)0x8007010BLL);
        std::_Ptr_base<Microsoft::Diagnostics::IScenarioDef>::_Decref((__int64)v18);
        result = 2147942667LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x33,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\snapalwaysontraceaction.cpp",
        (const char *)0x87C51005LL);
      std::_Ptr_base<Microsoft::Diagnostics::IScenarioDef>::_Decref((__int64)v18);
      result = 2277838853LL;
    }
  }
  catch ( ... )
  {
    v17.Data1 = wil::ResultFromCaughtException(v4);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      67LL,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\snapalwaysontraceaction.cpp",
      (const char *)v17.Data1);
    return v17.Data1;
  }
  return result;
}
