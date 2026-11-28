/*
 * XREFs of ?_Buy@?$vector@GV?$allocator@G@std@@@std@@AEAA_N_K@Z @ 0x1801784AC
 * Callers:
 *     ??$_Range_construct@PEBG@?$vector@GV?$allocator@G@std@@@std@@AEAAXPEBG0Uforward_iterator_tag@1@@Z @ 0x18017472C (--$_Range_construct@PEBG@-$vector@GV-$allocator@G@std@@@std@@AEAAXPEBG0Uforward_iterator_tag@1@@.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 */

char __fastcall std::vector<unsigned short>::_Buy(_QWORD *a1, unsigned __int64 a2)
{
  char result; // al
  void *v5; // rax

  result = 0;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v5 = std::_Allocate(a2, 2uLL);
    *a1 = v5;
    a1[1] = v5;
    result = 1;
    a1[2] = *a1 + 2 * a2;
  }
  return result;
}
