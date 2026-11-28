/*
 * XREFs of ?_Reallocate@?$vector@EV?$allocator@E@std@@@std@@IEAAX_K@Z @ 0x180039D60
 * Callers:
 *     ?_Reserve@?$vector@EV?$allocator@E@std@@@std@@IEAAX_K@Z @ 0x180039CF8 (-_Reserve@-$vector@EV-$allocator@E@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800459F8 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

char *__fastcall std::vector<unsigned char>::_Reallocate(__int64 a1, unsigned __int64 a2, bool a3)
{
  char *v5; // rax
  char *v6; // rdi
  __int64 v7; // rsi
  char *result; // rax
  char *v9; // [rsp+50h] [rbp+8h]

  v5 = (char *)std::_Allocate(a2, 1uLL, a3);
  v6 = v5;
  v9 = v5;
  try
  {
    memmove(v5, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
  }
  catch ( ... )
  {
    std::_Deallocate(v9, a2, 1uLL);
    throw;
  }
  v7 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
  if ( *(_QWORD *)a1 )
    std::_Deallocate(*(void **)a1, *(_QWORD *)(a1 + 16) - *(_QWORD *)a1, 1uLL);
  *(_QWORD *)(a1 + 16) = &v6[a2];
  result = &v6[v7];
  *(_QWORD *)(a1 + 8) = &v6[v7];
  *(_QWORD *)a1 = v6;
  return result;
}
