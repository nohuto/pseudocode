/*
 * XREFs of ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x180129DDC
 * Callers:
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent_::_1_::dtor$0 @ 0x180128C79 (_Microsoft--Diagnostics--AsimovSyntheticEvent--AsimovSyntheticEvent_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent_::_1_::dtor$0_0 @ 0x180128E67 (_Microsoft--Diagnostics--AsimovSyntheticEvent--AsimovSyntheticEvent_--_1_--dtor$0_0.c)
 *     ??_GITriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180129350 (--_GITriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::TimeTriggerInst::TimeTriggerInst_::_1_::dtor$0 @ 0x180134286 (_Microsoft--Diagnostics--TimeTriggerInst--TimeTriggerInst_--_1_--dtor$0.c)
 *     ??_ETimeTriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180134320 (--_ETimeTriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst_::_1_::dtor$0 @ 0x180137A3D (_Microsoft--Diagnostics--ETWTriggerInst--ETWTriggerInst_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst_::_1_::dtor$0_0 @ 0x180137AA5 (_Microsoft--Diagnostics--ETWTriggerInst--ETWTriggerInst_--_1_--dtor$0_0.c)
 *     ??1ETWTriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x180137AB4 (--1ETWTriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?ReportFinalizeTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1801682F0 (-ReportFinalizeTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ??1?$vector@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@V?$allocator@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@@2@@std@@QEAA@XZ @ 0x18018919C (--1-$vector@U-$pair@V-$_List_const_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBV-$ba.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::ITriggerInst::~ITriggerInst(Microsoft::Diagnostics::ITriggerInst *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::ITriggerInst::`vftable';
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18026EB38, 0LL, 0LL) )
    Microsoft::Diagnostics::UsageAnalyzer::ReportFinalizeTrigger(xmmword_18026EB38, this);
  std::vector<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>::~vector<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>((char *)this + 384);
  std::wstring::_Tidy_deallocate((__int64)this + 328);
  Microsoft::Diagnostics::IAsimovEvent::~IAsimovEvent(this);
}
