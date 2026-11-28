/*
 * XREFs of ?_Reserve@?$vector@EV?$allocator@E@std@@@std@@IEAAX_K@Z @ 0x180039CF8
 * Callers:
 *     ?resize@?$vector@EV?$allocator@E@std@@@std@@QEAAX_K@Z @ 0x180039C7C (-resize@-$vector@EV-$allocator@E@std@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ?_Reallocate@?$vector@EV?$allocator@E@std@@@std@@IEAAX_K@Z @ 0x180039D60 (-_Reallocate@-$vector@EV-$allocator@E@std@@@std@@IEAAX_K@Z.c)
 */

unsigned __int64 __fastcall std::vector<unsigned char>::_Reserve(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v2; // r8
  unsigned __int64 result; // rax
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rdx

  v2 = a1[1];
  result = a1[2] - v2;
  if ( result < a2 )
  {
    if ( *a1 - v2 - 1 < a2 )
      std::_Xlength_error("vector<T> too long");
    v5 = a1[2] - *a1;
    v6 = a2 + v2 - *a1;
    if ( -1LL - (v5 >> 1) < v5 )
      v7 = 0LL;
    else
      v7 = (v5 >> 1) + v5;
    if ( v7 < v6 )
      v7 = v6;
    return std::vector<unsigned char>::_Reallocate(a1, v7);
  }
  return result;
}
