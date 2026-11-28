/*
 * XREFs of ??_G?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAAPEAXI@Z @ 0x18008633C
 * Callers:
 *     ??1CTriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800019A0 (--1CTriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1CMetadataEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006A56C (--1CMetadataEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1CAppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x180083594 (--1CAppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$list@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1800837F8 (--1-$list@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@VITrig.c)
 *     _std::_Uninit_copy_std::shared_ptr_Microsoft::Diagnostics::ITrigger______ptr64_std::shared_ptr_Microsoft::Diagnostics::ITrigger______ptr64_std::allocator_std::shared_ptr_Microsoft::Diagnostics::ITrigger______::_1_::catch$0 @ 0x180092504 (_std--_Uninit_copy_std--shared_ptr_Microsoft--Diagnostics--ITrigger______ptr64_std--shared_ptr_M.c)
 *     _std::_Uninit_copy_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_Microsoft::Diagnostics::ITrigger________std::shared_ptr_Microsoft::Diagnostics::ITrigger______ptr64_std::allocator_std::shared_ptr_Microsoft::Diagnostics::ITrigger______::_1_::catch$0 @ 0x180094FFA (_std--_Uninit_copy_std--_Vector_const_iterator_std--_Vector_val_std--_Simple_types_std--shared_p.c)
 *     _std::_Uninit_move_std::shared_ptr_Microsoft::Diagnostics::ITrigger______ptr64_std::shared_ptr_Microsoft::Diagnostics::ITrigger______ptr64_std::allocator_std::shared_ptr_Microsoft::Diagnostics::ITrigger____std::shared_ptr_Microsoft::Diagnostics::ITrigger____::_1_::catch$0 @ 0x180096677 (_std--_Uninit_move_std--shared_ptr_Microsoft--Diagnostics--ITrigger______ptr64_std--shared_ptr_M.c)
 *     ??1?$queue@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$deque@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@QEAA@XZ @ 0x1800B7464 (--1-$queue@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$deque@V-$shared_ptr@VITrigger.c)
 *     ?_Destroy@?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXPEAV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@2@0@Z @ 0x1800B97D0 (-_Destroy@-$vector@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_p.c)
 *     ??1?$unordered_set@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1800C7650 (--1-$unordered_set@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics.c)
 *     ?erase@?$list@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800C7AD0 (-erase@-$list@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@VI.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Destroy@?$_Ref_count@VITrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180044000 (-_Destroy@-$_Ref_count@VITrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18004AFA0 (-_Destroy@-$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180076F5C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::shared_ptr<Microsoft::Diagnostics::ITrigger>::`scalar deleting destructor'(__int64 a1)
{
  volatile signed __int32 *v1; // rbx
  void (__fastcall *v4)(volatile signed __int32 *); // rdi

  v1 = *(volatile signed __int32 **)(a1 + 8);
  if ( v1 && _InterlockedExchangeAdd(v1 + 2, 0xFFFFFFFF) == 1 )
  {
    v4 = **(void (__fastcall ***)(volatile signed __int32 *))v1;
    if ( (char *)v4 == (char *)std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Destroy )
    {
      std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Destroy((__int64)v1);
    }
    else if ( (char *)v4 == (char *)std::_Ref_count<Microsoft::Diagnostics::ITrigger>::_Destroy )
    {
      std::_Ref_count<Microsoft::Diagnostics::ITrigger>::_Destroy((__int64)v1);
    }
    else
    {
      v4(v1);
    }
    std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v1);
  }
  return a1;
}
