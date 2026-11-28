/*
 * XREFs of ?_Reserve@?$vector@IV?$allocator@_N@std@@@std@@IEAAX_K@Z @ 0x18011E0B0
 * Callers:
 *     ?resize@?$vector@IV?$allocator@_N@std@@@std@@QEAAX_KAEBI@Z @ 0x18011F040 (-resize@-$vector@IV-$allocator@_N@std@@@std@@QEAAX_KAEBI@Z.c)
 * Callees:
 *     ?_Reallocate@?$vector@IV?$allocator@_N@std@@@std@@IEAAX_K@Z @ 0x18012A510 (-_Reallocate@-$vector@IV-$allocator@_N@std@@@std@@IEAAX_K@Z.c)
 */

unsigned __int64 __fastcall std::vector<unsigned int>::_Reserve(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v2; // r8
  unsigned __int64 result; // rax
  __int64 v5; // r8
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rdx

  v2 = a1[1];
  result = (a1[2] - v2) >> 2;
  if ( result < a2 )
  {
    v5 = (v2 - *a1) >> 2;
    if ( 0x3FFFFFFFFFFFFFFFLL - v5 < a2 )
      std::_Xlength_error("vector<T> too long");
    v6 = (__int64)(a1[2] - *a1) >> 2;
    if ( 0x3FFFFFFFFFFFFFFFLL - (v6 >> 1) >= v6 )
      v7 = (v6 >> 1) + v6;
    else
      v7 = 0LL;
    if ( v7 < v5 + a2 )
      v7 = v5 + a2;
    return std::vector<unsigned int>::_Reallocate(a1, v7);
  }
  return result;
}
