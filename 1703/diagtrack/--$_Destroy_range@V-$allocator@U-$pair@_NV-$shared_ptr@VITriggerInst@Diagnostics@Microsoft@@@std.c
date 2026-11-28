/*
 * XREFs of ??$_Destroy_range@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAU?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@YAXPEAU?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@0@0AEAU?$_Wrap_alloc@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@0@@Z @ 0x1800F5D24
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked1_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::ITriggerInst________ptr64_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::ITriggerInst________ptr64_std::allocator_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::ITriggerInst________::_1_::catch$7 @ 0x18012B06E (_std--_Uninitialized_move_al_unchecked1_std--pair_bool_std--shared_ptr_Microsoft--Diagnostics--I.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

std::_Ref_count_base **__fastcall std::_Destroy_range<std::allocator<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>,std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>> *>(
        std::_Ref_count_base **a1,
        std::_Ref_count_base **a2)
{
  std::_Ref_count_base **v3; // rbx
  std::_Ref_count_base **result; // rax

  if ( a1 != a2 )
  {
    v3 = a1 + 2;
    do
    {
      if ( *v3 )
        std::_Ref_count_base::_Decref(*v3);
      v3 += 3;
      result = v3 - 2;
    }
    while ( v3 - 2 != a2 );
  }
  return result;
}
