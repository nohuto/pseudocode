/*
 * XREFs of _std::_Uninit_move_std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair__________ptr64_std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair__________ptr64_std::allocator_std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair________std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair________::_1_::catch$0 @ 0x1800F2019
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18008A72C (_CxxThrowException_0.c)
 *     ??$destroy@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@?$_Wrap_alloc@V?$allocator@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@std@@@std@@QEAAXPEAU?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@1@@Z @ 0x1800F2104 (--$destroy@U-$pair@KV-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@@std@@@-$.c)
 */

void __fastcall __noreturn std::_Uninit_move_std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair__________ptr64_std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair__________ptr64_std::allocator_std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair________std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair________::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rbx

  for ( i = *(_QWORD *)(a2 + 88); i != *(_QWORD *)(a2 + 80); i += 32LL )
    std::_Wrap_alloc<std::allocator<std::pair<unsigned long,std::vector<ValueTypePair>>>>::destroy<std::pair<unsigned long,std::vector<ValueTypePair>>>(
      a1,
      i);
  throw;
}
