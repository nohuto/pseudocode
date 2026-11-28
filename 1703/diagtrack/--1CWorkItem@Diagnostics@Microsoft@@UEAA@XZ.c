/*
 * XREFs of ??1CWorkItem@Diagnostics@Microsoft@@UEAA@XZ @ 0x18011B0FC
 * Callers:
 *     _std::_Ref_count_obj_Microsoft::Diagnostics::CEscalationWorkItem_::_Ref_count_obj_Microsoft::Diagnostics::CEscalationWorkItem___GUID_const_&___ptr64_std::shared_ptr_Microsoft::Diagnostics::CScenarioInst__&___ptr64_std::vector_std::unique_ptr_Microsoft::Diagnostics::IActionDef_const__std::default_delete_Microsoft::Diagnostics::IActionDef_const_____std::allocator_std::unique_ptr_Microsoft::Diagnostics::IActionDef_const__std::default_delete_Microsoft::Diagnostics::IActionDef_const_________const_&___ptr64_std::function_void___cdecl(long)__unsigned_short_const_____ptr64_&___ptr64_bool_&___ptr64_enum_ActionExecutionType_&___ptr64_bool_&___ptr64__::_1_::dtor$10 @ 0x18011AC0E (_std--_Ref_count_obj_Microsoft--Diagnostics--CEscalationWorkItem_--_Ref_count_obj_M_ea_18011AC0E.c)
 *     ??1CSetupWorkItem@Diagnostics@Microsoft@@UEAA@XZ @ 0x18011B0F4 (--1CSetupWorkItem@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GCSetupWorkItem@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18011B220 (--_GCSetupWorkItem@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ?Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@KAEBV?$vector@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@7@V?$function@$$A6AXJ@Z@7@PEBG_N@Z @ 0x18011B5D4 (-Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V-$shar.c)
 *     ??_ECEscalationWorkItem@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18012FE00 (--_ECEscalationWorkItem@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800C870C (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CWorkItem::~CWorkItem(Microsoft::Diagnostics::CWorkItem *this, __int64 a2)
{
  std::_Ref_count_base *v3; // rcx

  *(_QWORD *)this = &Microsoft::Diagnostics::CWorkItem::`vftable';
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)this + 48, a2);
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 4);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
}
