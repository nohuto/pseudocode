/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@std@@PEAV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@2@@std@@YAXPEAV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@0@0AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x1800A14C4
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked_std::shared_ptr_Microsoft::Diagnostics::ETWTriggerInst______ptr64_std::shared_ptr_Microsoft::Diagnostics::ETWTriggerInst______ptr64_std::allocator_std::shared_ptr_Microsoft::Diagnostics::ETWTriggerInst______::_1_::catch$6 @ 0x1800F71A0 (_std--_Uninitialized_move_al_unchecked_std--shared_ptr_Microsoft--Diagnostics--ETWTriggerInst___.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

std::_Ref_count_base **__fastcall std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>,std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst> *>(
        std::_Ref_count_base **a1,
        std::_Ref_count_base **a2)
{
  std::_Ref_count_base **v3; // rbx
  std::_Ref_count_base **result; // rax

  if ( a1 != a2 )
  {
    v3 = a1 + 1;
    do
    {
      if ( *v3 )
        std::_Ref_count_base::_Decref(*v3);
      v3 += 2;
      result = v3 - 1;
    }
    while ( v3 - 1 != a2 );
  }
  return result;
}
