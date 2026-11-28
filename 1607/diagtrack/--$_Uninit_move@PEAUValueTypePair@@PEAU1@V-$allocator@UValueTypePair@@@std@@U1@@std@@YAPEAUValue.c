/*
 * XREFs of ??$_Uninit_move@PEAUValueTypePair@@PEAU1@V?$allocator@UValueTypePair@@@std@@U1@@std@@YAPEAUValueTypePair@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UValueTypePair@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18012F678
 * Callers:
 *     ?_Reallocate@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@IEAAX_K@Z @ 0x180133914 (-_Reallocate@-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??0ValueTypePair@@QEAA@$$QEAU0@@Z @ 0x1800AF310 (--0ValueTypePair@@QEAA@$$QEAU0@@Z.c)
 */

__int64 __fastcall std::_Uninit_move<ValueTypePair *,ValueTypePair *,std::allocator<ValueTypePair>,ValueTypePair>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v3; // rbx
  __int64 v5; // rdi
  _QWORD *i; // rbx
  _QWORD *v8; // [rsp+50h] [rbp+18h]

  v8 = a3;
  v3 = (__int64)a3;
  v5 = a1;
  try
  {
    if ( a1 != a2 )
    {
      do
      {
        if ( v3 )
          ValueTypePair::ValueTypePair(v3, v5);
        v3 += 40LL;
        v8 = (_QWORD *)v3;
        v5 += 40LL;
      }
      while ( v5 != a2 );
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v8; i += 5 )
      std::wstring::_Tidy(i, 1, 0LL);
    throw;
  }
  return v3;
}
