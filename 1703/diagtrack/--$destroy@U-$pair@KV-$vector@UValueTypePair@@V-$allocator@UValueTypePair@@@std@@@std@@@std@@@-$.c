/*
 * XREFs of ??$destroy@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@?$_Wrap_alloc@V?$allocator@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@std@@@std@@QEAAXPEAU?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@1@@Z @ 0x180189B48
 * Callers:
 *     _std::vector_std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair______std::allocator_std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair_________::emplace_back_std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair________::_1_::catch$157 @ 0x180189D2A (_std--vector_std--pair_unsigned_long_std--vector_ValueTypePair_std--allocator_ValueTypePair_____.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::_Wrap_alloc<std::allocator<std::pair<unsigned long,std::vector<ValueTypePair>>>>::destroy<std::pair<unsigned long,std::vector<ValueTypePair>>>(
        __int64 a1,
        __int64 *a2)
{
  __int64 v2; // rbx
  __int64 v4; // rsi

  v2 = a2[1];
  if ( v2 )
  {
    v4 = a2[2];
    while ( v2 != v4 )
    {
      std::wstring::_Tidy_deallocate_only(v2);
      v2 += 40LL;
    }
    std::_Deallocate((char *)a2[1], (a2[3] - a2[1]) / 40, 0x28uLL);
    a2[1] = 0LL;
    a2[2] = 0LL;
    a2[3] = 0LL;
  }
}
