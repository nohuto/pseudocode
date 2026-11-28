/*
 * XREFs of ??1CWorkItem@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C2070
 * Callers:
 *     ?Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@KAEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@7@@Z @ 0x18006734C (-Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V-$shar.c)
 *     ??1CSetupWorkItem@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C2064 (--1CSetupWorkItem@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GCSetupWorkItem@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800CD170 (--_GCSetupWorkItem@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXXZ @ 0x1800788B8 (-_Tidy@-$vector@V-$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@V.c)
 */

void __fastcall Microsoft::Diagnostics::CWorkItem::~CWorkItem(Microsoft::Diagnostics::CWorkItem *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::CWorkItem::`vftable';
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IAction>>::_Tidy((__int64)this + 40);
  std::_Ptr_base<Microsoft::Diagnostics::CInFlightScenario>::_Decref((__int64)this + 24);
}
