/*
 * XREFs of ?_Reserve@?$vector@EV?$allocator@E@std@@@std@@IEAAX_K@Z @ 0x180121C58
 * Callers:
 *     ?resize@?$vector@EV?$allocator@E@std@@@std@@QEAAX_K@Z @ 0x180123534 (-resize@-$vector@EV-$allocator@E@std@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180018D78 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@EV?$allocator@E@std@@@std@@IEAAX_K@Z @ 0x1800D2598 (-_Reallocate@-$vector@EV-$allocator@E@std@@@std@@IEAAX_K@Z.c)
 */

char *__fastcall std::vector<unsigned char>::_Reserve(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v2; // r8
  char *result; // rax
  unsigned __int64 v5; // rdx
  size_t v6; // r8
  size_t v7; // rdx

  v2 = a1[1];
  result = (char *)(a1[2] - v2);
  if ( (unsigned __int64)result < a2 )
  {
    if ( *a1 - v2 - 1 < a2 )
      std::_Xlength_error("vector<T> too long");
    v5 = a1[2] - *a1;
    v6 = a2 + v2 - *a1;
    if ( -1LL - (v5 >> 1) >= v5 )
      v7 = (v5 >> 1) + v5;
    else
      v7 = 0LL;
    if ( v7 < v6 )
      v7 = v6;
    return std::vector<unsigned char>::_Reallocate((__int64)a1, v7);
  }
  return result;
}
