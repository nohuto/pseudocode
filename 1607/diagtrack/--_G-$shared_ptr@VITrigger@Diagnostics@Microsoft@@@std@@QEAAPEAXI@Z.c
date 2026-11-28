/*
 * XREFs of ??_G?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAAPEAXI@Z @ 0x18000567C
 * Callers:
 *     ?_Destroy@?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXPEAV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@2@0@Z @ 0x1800033E0 (-_Destroy@-$vector@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_p.c)
 *     _std::_Uninit_move_std::shared_ptr_Microsoft::Diagnostics::ITrigger______ptr64_std::shared_ptr_Microsoft::Diagnostics::ITrigger______ptr64_std::allocator_std::shared_ptr_Microsoft::Diagnostics::ITrigger____std::shared_ptr_Microsoft::Diagnostics::ITrigger____::_1_::catch$0 @ 0x1800538A4 (_std--_Uninit_move_std--shared_ptr_Microsoft--Diagnostics--ITrigger______ptr64_std--shared_ptr_M.c)
 *     ?_Freenode@?$_List_buy@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXPEAU?$_List_node@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x180092420 (-_Freenode@-$_List_buy@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 *     ?_Tidy@?$deque@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXXZ @ 0x180097628 (-_Tidy@-$deque@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@V.c)
 *     _std::_Uninit_copy_std::shared_ptr_Microsoft::Diagnostics::ITrigger______ptr64_std::shared_ptr_Microsoft::Diagnostics::ITrigger______ptr64_std::allocator_std::shared_ptr_Microsoft::Diagnostics::ITrigger______::_1_::catch$0 @ 0x1800B79D8 (_std--_Uninit_copy_std--shared_ptr_Microsoft--Diagnostics--ITrigger______ptr64_std--shared_ptr_M.c)
 *     ?RemoveMostRecentDataDomainTriggerOfType@IFilter@Diagnostics@Microsoft@@QEAA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D99D0 (-RemoveMostRecentDataDomainTriggerOfType@IFilter@Diagnostics@Microsoft@@QEAA_NV-$shared_ptr@VITr.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::shared_ptr<Microsoft::Diagnostics::ITrigger>::`scalar deleting destructor'(__int64 a1)
{
  std::_Ref_count_base *v2; // rcx

  v2 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  return a1;
}
