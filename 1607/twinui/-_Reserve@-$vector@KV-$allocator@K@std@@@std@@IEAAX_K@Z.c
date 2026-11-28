/*
 * XREFs of ?_Reserve@?$vector@KV?$allocator@K@std@@@std@@IEAAX_K@Z @ 0x18018B298
 * Callers:
 *     ?push_back@?$vector@KV?$allocator@K@std@@@std@@QEAAXAEBK@Z @ 0x18018B30C (-push_back@-$vector@KV-$allocator@K@std@@@std@@QEAAXAEBK@Z.c)
 * Callees:
 *     ?_Reallocate@?$vector@KV?$allocator@K@std@@@std@@IEAAX_K@Z @ 0x18018B1D8 (-_Reallocate@-$vector@KV-$allocator@K@std@@@std@@IEAAX_K@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1801AB978 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

__int64 __fastcall std::vector<unsigned long>::_Reserve(_QWORD *a1)
{
  __int64 v1; // r8
  __int64 result; // rax
  __int64 v3; // r8
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx

  v1 = a1[1];
  result = (a1[2] - v1) >> 2;
  if ( !result )
  {
    v3 = (v1 - *a1) >> 2;
    if ( v3 == 0x3FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v4 = v3 + 1;
    v5 = (__int64)(a1[2] - *a1) >> 2;
    if ( 0x3FFFFFFFFFFFFFFFLL - (v5 >> 1) < v5 )
      v6 = 0LL;
    else
      v6 = (v5 >> 1) + v5;
    if ( v6 < v4 )
      v6 = v4;
    return (__int64)std::vector<unsigned long>::_Reallocate((__int64)a1, v6);
  }
  return result;
}
