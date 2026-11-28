/*
 * XREFs of ?_Reallocate@?$vector@IV?$allocator@_N@std@@@std@@IEAAX_K@Z @ 0x18012A510
 * Callers:
 *     ?_Reserve@?$vector@IV?$allocator@_N@std@@@std@@IEAAX_K@Z @ 0x18011E0B0 (-_Reserve@-$vector@IV-$allocator@_N@std@@@std@@IEAAX_K@Z.c)
 *     ?_Reserve@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@IEAAX_K@Z @ 0x18012A5D8 (-_Reserve@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800459F8 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

char *__fastcall std::vector<unsigned int>::_Reallocate(__int64 a1, unsigned __int64 a2)
{
  char *v4; // rax
  char *v5; // rsi
  __int64 v6; // rdi
  char *result; // rax
  char *v8; // [rsp+50h] [rbp+8h]

  v4 = (char *)std::_Allocate(a2, 4uLL);
  v5 = v4;
  v8 = v4;
  try
  {
    memmove(v4, *(const void **)a1, (*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFFCuLL);
  }
  catch ( ... )
  {
    std::_Deallocate(v8, a2, 4uLL);
    throw;
  }
  v6 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 2;
  if ( *(_QWORD *)a1 )
    std::_Deallocate(*(char **)a1, (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 2, 4uLL);
  *(_QWORD *)(a1 + 16) = &v5[4 * a2];
  result = &v5[4 * v6];
  *(_QWORD *)(a1 + 8) = result;
  *(_QWORD *)a1 = v5;
  return result;
}
