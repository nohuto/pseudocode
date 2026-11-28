/*
 * XREFs of ?_Reserve@?$vector@UDisplayResolutionEntry@@V?$allocator@UDisplayResolutionEntry@@@std@@@std@@IEAAX_K@Z @ 0x1800CA990
 * Callers:
 *     ?push_back@?$vector@UDisplayResolutionEntry@@V?$allocator@UDisplayResolutionEntry@@@std@@@std@@QEAAXAEBUDisplayResolutionEntry@@@Z @ 0x1800CBEB0 (-push_back@-$vector@UDisplayResolutionEntry@@V-$allocator@UDisplayResolutionEntry@@@std@@@std@@Q.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18000D99C (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@UDisplayResolutionEntry@@V?$allocator@UDisplayResolutionEntry@@@std@@@std@@IEAAX_K@Z @ 0x1800CA898 (-_Reallocate@-$vector@UDisplayResolutionEntry@@V-$allocator@UDisplayResolutionEntry@@@std@@@std@.c)
 */

unsigned __int64 __fastcall std::vector<DisplayResolutionEntry>::_Reserve(__int64 *a1)
{
  __int64 v1; // r8
  unsigned __int64 result; // rax
  __int64 v3; // rdx
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx

  v1 = a1[1];
  result = (unsigned __int64)((unsigned __int128)((a1[2] - v1) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63;
  if ( !((a1[2] - v1) / 12) )
  {
    v3 = (v1 - *a1) / 12;
    if ( v3 == 0x1555555555555555LL )
      std::_Xlength_error("vector<T> too long");
    v4 = v3 + 1;
    v5 = (a1[2] - *a1) / 12;
    if ( 0x1555555555555555LL - (v5 >> 1) >= v5 )
      v6 = (v5 >> 1) + v5;
    else
      v6 = 0LL;
    if ( v6 < v4 )
      v6 = v4;
    return std::vector<DisplayResolutionEntry>::_Reallocate(a1, v6);
  }
  return result;
}
