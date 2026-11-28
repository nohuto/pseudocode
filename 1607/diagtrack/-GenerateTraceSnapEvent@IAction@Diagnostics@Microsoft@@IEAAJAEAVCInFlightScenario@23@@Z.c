/*
 * XREFs of ?GenerateTraceSnapEvent@IAction@Diagnostics@Microsoft@@IEAAJAEAVCInFlightScenario@23@@Z @ 0x1800E1094
 * Callers:
 *     ?Execute@CSnapAlwaysOnTraceAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x18012A710 (-Execute@CSnapAlwaysOnTraceAction@Diagnostics@Microsoft@@UEAAJV-$basic_string@GU-$char_traits@G@.c)
 *     ?Execute@CSnapTraceAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x18012B450 (-Execute@CSnapTraceAction@Diagnostics@Microsoft@@UEAAJV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?Execute@CToggleTraceAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x18012DC10 (-Execute@CToggleTraceAction@Diagnostics@Microsoft@@UEAAJV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?Execute@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x18012FAD0 (-Execute@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAAJV-$basic_string@GU-$char.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?GetDurationInMillis@CInFlightScenario@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1800C41EC (-GetDurationInMillis@CInFlightScenario@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?GetSourceTrigger@CInFlightScenario@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x1800C4314 (-GetSourceTrigger@CInFlightScenario@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITrigger@Diagnos.c)
 *     ?PopulateTriggerInfo@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAV?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@std@@@Z @ 0x1800C4408 (-PopulateTriggerInfo@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAV-$vector@UTriggerInfo@@V-.c)
 *     ?GetSinkTrigger@CInFlightScenario@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x1800E11EC (-GetSinkTrigger@CInFlightScenario@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITrigger@Diagnosti.c)
 *     ?LogEscalationReasonTrigger@IAction@Diagnostics@Microsoft@@SAXV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800E12F0 (-LogEscalationReasonTrigger@IAction@Diagnostics@Microsoft@@SAXV-$shared_ptr@VITrigger@Diagnostic.c)
 *     Template_jxqNR2j @ 0x1800E1620 (Template_jxqNR2j.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::IAction::GenerateTraceSnapEvent(
        Microsoft::Diagnostics::IAction *this,
        struct Microsoft::Diagnostics::CInFlightScenario *a2)
{
  int DurationInMillis; // esi
  int v4; // eax
  char *v5; // rdi
  __int64 SourceTrigger; // rax
  __int64 SinkTrigger; // rax
  const char *v8; // r9
  _BYTE v10[16]; // [rsp+48h] [rbp-30h] BYREF
  __int128 v11; // [rsp+58h] [rbp-20h] BYREF
  __int64 v12; // [rsp+68h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( Microsoft_Windows_DiagTrackEnableBits < 0 )
  {
    try
    {
      v11 = 0LL;
      v12 = 0LL;
      Microsoft::Diagnostics::CInFlightScenario::PopulateTriggerInfo((__int64)a2, (__int64)&v11);
      DurationInMillis = Microsoft::Diagnostics::CInFlightScenario::GetDurationInMillis(a2);
      v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)a2 + 7) + 32LL))(*((_QWORD *)a2 + 7));
      v5 = (char *)v11;
      if ( Microsoft_Windows_DiagTrackEnableBits < 0 )
        Template_jxqNR2j(
          *((_QWORD *)a2 + 5),
          *(_QWORD *)(*((_QWORD *)a2 + 5) + 120LL),
          v4,
          DurationInMillis,
          *(_QWORD *)(*((_QWORD *)a2 + 5) + 120LL));
      SourceTrigger = Microsoft::Diagnostics::CInFlightScenario::GetSourceTrigger((__int64)a2, (__int64)v10);
      Microsoft::Diagnostics::IAction::LogEscalationReasonTrigger(SourceTrigger);
      SinkTrigger = Microsoft::Diagnostics::CInFlightScenario::GetSinkTrigger(a2, v10);
      Microsoft::Diagnostics::IAction::LogEscalationReasonTrigger(SinkTrigger);
      if ( v5 )
        std::_Deallocate(v5, (v12 - (__int64)v5) / 552, 0x228uLL);
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x92,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\action.cpp",
                             v8);
    }
  }
  return 0LL;
}
