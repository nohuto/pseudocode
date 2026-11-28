/*
 * XREFs of ?_Buy@?$vector@GV?$allocator@G@std@@@std@@AEAA_N_K@Z @ 0x18018BB9C
 * Callers:
 *     ??$_Range_construct_or_tidy@PEAG@?$vector@GV?$allocator@G@std@@@std@@AEAAXPEAG0Uforward_iterator_tag@1@@Z @ 0x180187668 (--$_Range_construct_or_tidy@PEAG@-$vector@GV-$allocator@G@std@@@std@@AEAAXPEAG0Uforward_iterator.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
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
    v5 = std::_Allocate(a2, 2uLL, 1);
    *a1 = v5;
    a1[1] = v5;
    result = 1;
    a1[2] = *a1 + 2 * a2;
  }
  return result;
}
