/*
 * XREFs of ??$_Uninit_move@PEAUValueTypePair@@PEAU1@V?$allocator@UValueTypePair@@@std@@U1@@std@@YAPEAUValueTypePair@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UValueTypePair@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800F2050
 * Callers:
 *     ?_Reallocate@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@IEAAX_K@Z @ 0x1800F59E8 (-_Reallocate@-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??0ValueTypePair@@QEAA@AEBU0@@Z @ 0x1800C74E4 (--0ValueTypePair@@QEAA@AEBU0@@Z.c)
 */

// Hidden C++ exception states: #wind=1
ValueTypePair *__fastcall std::_Uninit_move<ValueTypePair *,ValueTypePair *,std::allocator<ValueTypePair>,ValueTypePair>(
        struct ValueTypePair *a1,
        struct ValueTypePair *a2,
        ValueTypePair *a3)
{
  ValueTypePair *v3; // rbx
  void **i; // rbx
  void **v8; // [rsp+60h] [rbp+18h]

  v8 = (void **)a3;
  v3 = a3;
  try
  {
    while ( a1 != a2 )
    {
      if ( v3 )
        ValueTypePair::ValueTypePair(v3, a1);
      v3 = (ValueTypePair *)((char *)v3 + 40);
      v8 = (void **)v3;
      a1 = (struct ValueTypePair *)((char *)a1 + 40);
    }
  }
  catch ( ... )
  {
    for ( i = (void **)a3; i != v8; i += 5 )
      std::wstring::_Tidy(i, 1, 0LL);
    throw;
  }
  return v3;
}
