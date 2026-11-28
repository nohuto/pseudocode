/*
 * XREFs of _std::vector_std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair______std::allocator_std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair_________::emplace_back_std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair________::_1_::catch$157 @ 0x180189D2A
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 *     ??$destroy@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@?$_Wrap_alloc@V?$allocator@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@std@@@std@@QEAAXPEAU?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@1@@Z @ 0x180189B48 (--$destroy@U-$pair@KV-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@@std@@@-$.c)
 */

void __fastcall __noreturn std::vector_std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair______std::allocator_std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair_________::emplace_back_std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair________::_1_::catch_157(
        __int64 a1,
        __int64 a2)
{
  std::_Wrap_alloc<std::allocator<std::pair<unsigned long,std::vector<ValueTypePair>>>>::destroy<std::pair<unsigned long,std::vector<ValueTypePair>>>(
    a1,
    (__int64 *)(*(_QWORD *)(a2 + 136) + 32LL * *(_QWORD *)(a2 + 128)));
  std::_Deallocate(*(char **)(a2 + 136), *(_QWORD *)(a2 + 112), 0x20uLL);
  throw;
}
