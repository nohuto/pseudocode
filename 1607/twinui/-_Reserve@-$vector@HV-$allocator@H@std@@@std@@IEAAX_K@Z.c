/*
 * XREFs of ?_Reserve@?$vector@HV?$allocator@H@std@@@std@@IEAAX_K@Z @ 0x1803D05DC
 * Callers:
 *     ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAXAEBH@Z @ 0x1803D5498 (-push_back@-$vector@HV-$allocator@H@std@@@std@@QEAAXAEBH@Z.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1801AB978 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Grow_to@?$vector@HV?$allocator@H@std@@@std@@IEBA_K_K@Z @ 0x1803CE9D4 (-_Grow_to@-$vector@HV-$allocator@H@std@@@std@@IEBA_K_K@Z.c)
 *     ?_Reallocate@?$vector@HV?$allocator@H@std@@@std@@IEAAX_K@Z @ 0x1803D01F0 (-_Reallocate@-$vector@HV-$allocator@H@std@@@std@@IEAAX_K@Z.c)
 */

__int64 __fastcall std::vector<int>::_Reserve(_QWORD *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax
  __int64 v3; // rdx
  unsigned __int64 v4; // rax
  __int64 v5; // r9

  v1 = a1[1];
  result = (a1[2] - v1) >> 2;
  if ( !result )
  {
    v3 = (v1 - *a1) >> 2;
    if ( v3 == 0x3FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v4 = std::vector<int>::_Grow_to(a1, v3 + 1);
    return (__int64)std::vector<int>::_Reallocate(v5, v4);
  }
  return result;
}
