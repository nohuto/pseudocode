/*
 * XREFs of ??1CWorkItem@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800CA998
 * Callers:
 *     ??1CSetupWorkItem@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800CA98C (--1CSetupWorkItem@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@KAEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@7@V?$function@$$A6AXJ@Z@7@PEBG_N@Z @ 0x1800CAC10 (-Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V-$shar.c)
 *     ??_GCSetupWorkItem@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800DA3A0 (--_GCSetupWorkItem@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::CEscalationWorkItem::CEscalationWorkItem_::_1_::dtor$2 @ 0x1800DAA19 (_Microsoft--Diagnostics--CEscalationWorkItem--CEscalationWorkItem_--_1_--dtor$2.c)
 *     ??_ECEscalationWorkItem@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800DAC00 (--_ECEscalationWorkItem@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$vector@V?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18000326C (--1-$vector@V-$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@V.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x18004AEB8 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CWorkItem::~CWorkItem(Microsoft::Diagnostics::CWorkItem *this, __int64 a2)
{
  std::_Ref_count_base *v3; // rcx

  *(_QWORD *)this = &Microsoft::Diagnostics::CWorkItem::`vftable';
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)this + 64, a2);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>>::~vector<std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>>((__int64)this + 40);
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 4);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
}
