/*
 * XREFs of ?_Buy@?$vector@_KV?$allocator@_K@std@@@std@@IEAA_N_K@Z @ 0x18003D724
 * Callers:
 *     ?_Construct_n@?$vector@_KV?$allocator@_K@std@@@std@@QEAAX_KPEB_K@Z @ 0x18003D78C (-_Construct_n@-$vector@_KV-$allocator@_K@std@@@std@@QEAAX_KPEB_K@Z.c)
 *     ??$_Construct@PEBE@?$vector@_KV?$allocator@_K@std@@@std@@QEAAXPEBE0Uforward_iterator_tag@1@@Z @ 0x18003D89C (--$_Construct@PEBE@-$vector@_KV-$allocator@_K@std@@@std@@QEAAXPEBE0Uforward_iterator_tag@1@@Z.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800459F8 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 */

char __fastcall std::vector<unsigned __int64>::_Buy(_QWORD *a1, unsigned __int64 a2, bool a3)
{
  char result; // al
  void *v6; // rax

  result = 0;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v6 = std::_Allocate(a2, 8uLL, a3);
    *a1 = v6;
    a1[1] = v6;
    result = 1;
    a1[2] = *a1 + 8 * a2;
  }
  return result;
}
