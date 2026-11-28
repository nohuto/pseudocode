/*
 * XREFs of ??$_Destroy_range@V?$allocator@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@std@@PEAU?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@2@@std@@YAXPEAU?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@0@0AEAU?$_Wrap_alloc@V?$allocator@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@std@@@0@@Z @ 0x18019A4CC
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked_std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair__________ptr64_std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair__________ptr64_std::allocator_std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair__________::_1_::catch$46 @ 0x18019A5F5 (_std--_Uninitialized_move_al_unchecked_std--pair_unsigned_long_std--vector_ValueTypePair_std--al.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

__int64 __fastcall std::_Destroy_range<std::allocator<std::pair<unsigned long,std::vector<ValueTypePair>>>,std::pair<unsigned long,std::vector<ValueTypePair>> *>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  char *v4; // rdi
  char *v5; // rbp
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1 + 8;
    do
    {
      v4 = *(char **)v3;
      if ( *(_QWORD *)v3 )
      {
        v5 = *(char **)(v3 + 8);
        while ( v4 != v5 )
        {
          std::wstring::_Tidy_deallocate((__int64)v4);
          v4 += 40;
        }
        std::_Deallocate(*(char **)v3, (*(_QWORD *)(v3 + 16) - *(_QWORD *)v3) / 40LL, 0x28uLL);
        *(_QWORD *)v3 = 0LL;
        *(_QWORD *)(v3 + 8) = 0LL;
        *(_QWORD *)(v3 + 16) = 0LL;
      }
      v3 += 32LL;
      result = v3 - 8;
    }
    while ( v3 - 8 != a2 );
  }
  return result;
}
