/*
 * XREFs of ?GenerateTraceSnapEvent@IAction@Diagnostics@Microsoft@@IEAAJV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D0088
 * Callers:
 *     ?Execute@CSnapAlwaysOnTraceAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800EEC80 (-Execute@CSnapAlwaysOnTraceAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 *     ?Execute@CSnapTraceAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800EF0D0 (-Execute@CSnapTraceAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 *     ?Execute@CToggleTraceAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800F0E40 (-Execute@CToggleTraceAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 * Callees:
 *     ?_Decref@?$_Ptr_base@VCInFlightScenario@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x180043CF4 (-_Decref@-$_Ptr_base@VCInFlightScenario@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ?GetDurationInMillis@CInFlightScenario@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180065270 (-GetDurationInMillis@CInFlightScenario@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?GetId@CInFlightScenario@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ @ 0x180088C10 (-GetId@CInFlightScenario@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ.c)
 *     ?GetSinkTrigger@CInFlightScenario@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x1800D01E0 (-GetSinkTrigger@CInFlightScenario@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITrigger@Diagnosti.c)
 *     ?GetSourceTrigger@CInFlightScenario@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x1800D0204 (-GetSourceTrigger@CInFlightScenario@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITrigger@Diagnos.c)
 *     ?LogEscalationReasonTrigger@IAction@Diagnostics@Microsoft@@SAXV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D0228 (-LogEscalationReasonTrigger@IAction@Diagnostics@Microsoft@@SAXV-$shared_ptr@VITrigger@Diagnostic.c)
 *     Template_jxqNR2j @ 0x1800D05F8 (Template_jxqNR2j.c)
 *     ?PopulateTriggerInfo@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAV?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@std@@@Z @ 0x1800D40D8 (-PopulateTriggerInfo@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAV-$vector@UTriggerInfo@@V-.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::IAction::GenerateTraceSnapEvent(
        __int64 a1,
        Microsoft::Diagnostics::CInFlightScenario **a2)
{
  Microsoft::Diagnostics::CInFlightScenario **v2; // rbx
  unsigned int v3; // edi
  int DurationInMillis; // r14d
  const struct _GUID *Id; // r8
  void *v6; // rsi
  __int64 SourceTrigger; // rax
  __int64 SinkTrigger; // rax
  wil *v9; // rcx
  _BYTE v11[16]; // [rsp+48h] [rbp-40h] BYREF
  __int128 v12; // [rsp+58h] [rbp-30h] BYREF
  __int64 v13; // [rsp+68h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  unsigned int v16; // [rsp+90h] [rbp+8h]

  v2 = a2;
  if ( Microsoft_Windows_DiagTrackEnableBits >= 0 )
  {
    v3 = 0;
  }
  else
  {
    try
    {
      v12 = 0LL;
      v3 = 0;
      v13 = 0LL;
      Microsoft::Diagnostics::CInFlightScenario::PopulateTriggerInfo(*a2, &v12);
      DurationInMillis = Microsoft::Diagnostics::CInFlightScenario::GetDurationInMillis(*v2);
      Id = Microsoft::Diagnostics::CInFlightScenario::GetId(*v2);
      v6 = (void *)v12;
      if ( Microsoft_Windows_DiagTrackEnableBits < 0 )
        Template_jxqNR2j(
          *(_QWORD *)(*((_QWORD *)*v2 + 4) + 120LL),
          (unsigned int)*v2,
          (_DWORD)Id,
          DurationInMillis,
          *(_QWORD *)(*((_QWORD *)*v2 + 4) + 120LL));
      SourceTrigger = Microsoft::Diagnostics::CInFlightScenario::GetSourceTrigger(*v2, v11, Id);
      Microsoft::Diagnostics::IAction::LogEscalationReasonTrigger(SourceTrigger);
      SinkTrigger = Microsoft::Diagnostics::CInFlightScenario::GetSinkTrigger(*v2, v11);
      Microsoft::Diagnostics::IAction::LogEscalationReasonTrigger(SinkTrigger);
      if ( v6 )
        operator delete(v6);
    }
    catch ( ... )
    {
      v16 = wil::ResultFromCaughtException(v9);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        149LL,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\action.cpp",
        (const char *)v16);
      v3 = v16;
      v2 = a2;
    }
  }
  std::_Ptr_base<Microsoft::Diagnostics::CInFlightScenario>::_Decref((__int64)v2);
  return v3;
}
