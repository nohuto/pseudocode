/*
 * XREFs of ?_Reserve@?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@IEAAX_K@Z @ 0x18016C144
 * Callers:
 *     ?push_back@?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@QEAAXAEBVUDPEntry@@@Z @ 0x18016C958 (-push_back@-$vector@VUDPEntry@@V-$allocator@VUDPEntry@@@std@@@std@@QEAAXAEBVUDPEntry@@@Z.c)
 *     ??4?$back_insert_iterator@V?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@@std@@QEAAAEAV01@$$QEAVUDPEntry@@@Z @ 0x1801727CC (--4-$back_insert_iterator@V-$vector@VUDPEntry@@V-$allocator@VUDPEntry@@@std@@@std@@@std@@QEAAAEA.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180018D78 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@IEAAX_K@Z @ 0x18016C044 (-_Reallocate@-$vector@VUDPEntry@@V-$allocator@VUDPEntry@@@std@@@std@@IEAAX_K@Z.c)
 */

char *__fastcall std::vector<UDPEntry>::_Reserve(__int64 *a1)
{
  __int64 v1; // r8
  char *result; // rax
  __int64 v3; // rdx
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx

  v1 = a1[1];
  result = (char *)((unsigned __int64)((unsigned __int128)((a1[2] - v1) * (__int128)0x4EC4EC4EC4EC4EC5LL) >> 64) >> 63);
  if ( !((a1[2] - v1) / 104) )
  {
    v3 = (v1 - *a1) / 104;
    if ( v3 == 0x276276276276276LL )
      std::_Xlength_error("vector<T> too long");
    v4 = v3 + 1;
    v5 = (a1[2] - *a1) / 104;
    if ( 0x276276276276276LL - (v5 >> 1) >= v5 )
      v6 = (v5 >> 1) + v5;
    else
      v6 = 0LL;
    if ( v6 < v4 )
      v6 = v4;
    return std::vector<UDPEntry>::_Reallocate(a1, v6);
  }
  return result;
}
