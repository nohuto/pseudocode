/*
 * XREFs of ?_Reserve@?$vector@EV?$allocator@E@std@@@std@@IEAAX_K@Z @ 0x18010ABD4
 * Callers:
 *     ?resize@?$vector@EV?$allocator@E@std@@@std@@QEAAX_K@Z @ 0x18010B6B0 (-resize@-$vector@EV-$allocator@E@std@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18001AFF4 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@EV?$allocator@E@std@@@std@@IEAAX_K@Z @ 0x18010A9B4 (-_Reallocate@-$vector@EV-$allocator@E@std@@@std@@IEAAX_K@Z.c)
 */

char *__fastcall std::vector<unsigned char>::_Reserve(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v3; // rdx
  char *result; // rax
  unsigned __int64 v5; // r10
  size_t v6; // rdx
  size_t v7; // r8

  v3 = a1[1];
  result = (char *)(a1[2] - v3);
  if ( (unsigned __int64)result < a2 )
  {
    if ( *a1 - v3 - 1 < a2 )
      std::_Xlength_error("vector<T> too long");
    v5 = a1[2] - *a1;
    v6 = a2 + v3 - *a1;
    v7 = 0LL;
    if ( ~(v5 >> 1) >= v5 )
      v7 = v5 + (v5 >> 1);
    if ( v7 >= v6 )
      v6 = v7;
    return std::vector<unsigned char>::_Reallocate((__int64)a1, v6);
  }
  return result;
}
