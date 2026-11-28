/*
 * XREFs of ?_Reallocate@?$vector@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@V?$allocator@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x180133844
 * Callers:
 *     ?_Reserve@?$vector@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@V?$allocator@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x180133A20 (-_Reserve@-$vector@U-$pair@KV-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@@.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800459F8 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??$_Uninit_move@PEAU?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@PEAU12@V?$allocator@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@2@U12@@std@@YAPEAU?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18012F5BC (--$_Uninit_move@PEAU-$pair@KV-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@@.c)
 *     ?_Destroy@?$vector@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@V?$allocator@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@2@@std@@IEAAXPEAU?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@2@0@Z @ 0x180133794 (-_Destroy@-$vector@U-$pair@KV-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@@.c)
 */

void __fastcall std::vector<std::pair<unsigned long,std::vector<ValueTypePair>>>::_Reallocate(
        __int64 *a1,
        unsigned __int64 a2)
{
  char *v4; // rax
  char *v5; // r14
  __int64 v6; // rcx
  __int64 v7; // rbx
  char *v8; // [rsp+60h] [rbp+8h]

  v4 = (char *)std::_Allocate(a2, 0x20uLL);
  v5 = v4;
  v8 = v4;
  try
  {
    std::_Uninit_move<std::pair<unsigned long,std::vector<ValueTypePair>> *,std::pair<unsigned long,std::vector<ValueTypePair>> *,std::allocator<std::pair<unsigned long,std::vector<ValueTypePair>>>,std::pair<unsigned long,std::vector<ValueTypePair>>>(
      (_QWORD *)*a1,
      (_QWORD *)a1[1],
      v4);
  }
  catch ( ... )
  {
    std::_Deallocate(v8, a2, 0x20uLL);
    throw;
  }
  v7 = a1[1] - *a1;
  if ( *a1 )
  {
    std::vector<std::pair<unsigned long,std::vector<ValueTypePair>>>::_Destroy(v6, *a1, a1[1]);
    std::_Deallocate((char *)*a1, (a1[2] - *a1) >> 5, 0x20uLL);
  }
  a1[2] = (__int64)&v5[32 * a2];
  a1[1] = (__int64)&v5[v7 & 0xFFFFFFFFFFFFFFE0uLL];
  *a1 = (__int64)v5;
}
