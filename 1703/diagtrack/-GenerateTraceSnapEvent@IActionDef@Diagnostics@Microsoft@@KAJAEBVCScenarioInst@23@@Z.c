/*
 * XREFs of ?GenerateTraceSnapEvent@IActionDef@Diagnostics@Microsoft@@KAJAEBVCScenarioInst@23@@Z @ 0x180134D04
 * Callers:
 *     ?Execute@CSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180082B40 (-Execute@CSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits.c)
 *     ?Execute@CSnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180083350 (-Execute@CSnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?Execute@CToggleTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180084090 (-Execute@CToggleTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std.c)
 *     ?Execute@CToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x1800844C0 (-Execute@CToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$c.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?GetDurationInMillis@CScenarioInst@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180114CAC (-GetDurationInMillis@CScenarioInst@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?GetSourceTrigger@CScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x180114E00 (-GetSourceTrigger@CScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@VITriggerInst@Diagnos.c)
 *     ?PopulateTriggerInfo@CScenarioInst@Diagnostics@Microsoft@@QEBAXAEAV?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@std@@@Z @ 0x180114FE4 (-PopulateTriggerInfo@CScenarioInst@Diagnostics@Microsoft@@QEBAXAEAV-$vector@UTriggerInfo@@V-$all.c)
 *     ?GetSinkTrigger@CScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x180134E8C (-GetSinkTrigger@CScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?LogEscalationReasonTrigger@IActionDef@Diagnostics@Microsoft@@SAXPEBVITriggerInst@23@@Z @ 0x180134F7C (-LogEscalationReasonTrigger@IActionDef@Diagnostics@Microsoft@@SAXPEBVITriggerInst@23@@Z.c)
 *     Template_jxqNR2j @ 0x18013524C (Template_jxqNR2j.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::IActionDef::GenerateTraceSnapEvent(
        const struct Microsoft::Diagnostics::CScenarioInst *this)
{
  int DurationInMillis; // esi
  int v3; // eax
  char *v4; // rdi
  const struct Microsoft::Diagnostics::ITriggerInst **SourceTrigger; // rax
  const struct Microsoft::Diagnostics::ITriggerInst **SinkTrigger; // rax
  const char *v7; // r9
  _BYTE v9[8]; // [rsp+48h] [rbp-30h] BYREF
  std::_Ref_count_base *v10; // [rsp+50h] [rbp-28h]
  __int128 v11; // [rsp+58h] [rbp-20h] BYREF
  __int64 v12; // [rsp+68h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( Microsoft_Windows_DiagTrackEnableBits < 0 )
  {
    try
    {
      v11 = 0LL;
      v12 = 0LL;
      Microsoft::Diagnostics::CScenarioInst::PopulateTriggerInfo((__int64)this, (__int64)&v11);
      DurationInMillis = Microsoft::Diagnostics::CScenarioInst::GetDurationInMillis(this);
      v3 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 16LL))(*((_QWORD *)this + 6));
      v4 = (char *)v11;
      if ( Microsoft_Windows_DiagTrackEnableBits < 0 )
        Template_jxqNR2j(
          *((_QWORD *)this + 5),
          *(_QWORD *)(*((_QWORD *)this + 5) + 96LL),
          v3,
          DurationInMillis,
          *(_QWORD *)(*((_QWORD *)this + 5) + 96LL));
      SourceTrigger = (const struct Microsoft::Diagnostics::ITriggerInst **)Microsoft::Diagnostics::CScenarioInst::GetSourceTrigger(
                                                                              (__int64)this,
                                                                              (__int64)v9);
      Microsoft::Diagnostics::IActionDef::LogEscalationReasonTrigger(*SourceTrigger);
      if ( v10 )
        std::_Ref_count_base::_Decref(v10);
      SinkTrigger = (const struct Microsoft::Diagnostics::ITriggerInst **)Microsoft::Diagnostics::CScenarioInst::GetSinkTrigger(
                                                                            this,
                                                                            v9);
      Microsoft::Diagnostics::IActionDef::LogEscalationReasonTrigger(*SinkTrigger);
      if ( v10 )
        std::_Ref_count_base::_Decref(v10);
      if ( v4 )
        std::_Deallocate(v4, (v12 - (__int64)v4) / 552, 0x228uLL);
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x8F,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\action.cpp",
                             v7);
    }
  }
  return 0LL;
}
