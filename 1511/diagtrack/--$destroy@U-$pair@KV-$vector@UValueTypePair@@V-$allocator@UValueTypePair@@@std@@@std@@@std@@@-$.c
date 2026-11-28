/*
 * XREFs of ??$destroy@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@?$_Wrap_alloc@V?$allocator@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@std@@@std@@QEAAXPEAU?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@1@@Z @ 0x1800F2104
 * Callers:
 *     _std::_Uninit_move_std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair__________ptr64_std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair__________ptr64_std::allocator_std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair________std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair________::_1_::catch$0 @ 0x1800F2019 (_std--_Uninit_move_std--pair_unsigned_long_std--vector_ValueTypePair_std--allocator_ValueTypePai.c)
 *     ?_Destroy@?$vector@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@V?$allocator@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@2@@std@@IEAAXPEAU?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@2@0@Z @ 0x1800F58B0 (-_Destroy@-$vector@U-$pair@KV-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@@.c)
 * Callees:
 *     ?_Destroy@?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@IEAAXPEAUPropertyKey@@0@Z @ 0x180086414 (-_Destroy@-$vector@UPropertyKey@@V-$allocator@UPropertyKey@@@std@@@std@@IEAAXPEAUPropertyKey@@0@.c)
 */

void __fastcall std::_Wrap_alloc<std::allocator<std::pair<unsigned long,std::vector<ValueTypePair>>>>::destroy<std::pair<unsigned long,std::vector<ValueTypePair>>>(
        __int64 a1,
        __int64 a2)
{
  void **v3; // rdx

  v3 = *(void ***)(a2 + 8);
  if ( v3 )
  {
    std::vector<PropertyKey>::_Destroy(a1, v3, *(void ***)(a2 + 16));
    operator delete(*(void **)(a2 + 8));
    *(_QWORD *)(a2 + 8) = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(a2 + 24) = 0LL;
  }
}
