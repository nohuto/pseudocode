/*
 * XREFs of ??$_Construct@PEBE@?$vector@EV?$allocator@E@std@@@std@@QEAAXPEBE0Uforward_iterator_tag@1@@Z @ 0x180039E38
 * Callers:
 *     ??$?0PEBEX@?$vector@EV?$allocator@E@std@@@std@@QEAA@PEBE0@Z @ 0x180039EC8 (--$-0PEBEX@-$vector@EV-$allocator@E@std@@@std@@QEAA@PEBE0@Z.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800459F8 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 */

char *__fastcall std::vector<unsigned char>::_Construct<unsigned char const *>(void **a1, _BYTE *a2, _BYTE *a3)
{
  unsigned __int64 v5; // rdi
  char *result; // rax
  void *v7; // rax
  void *v8; // rax

  v5 = a3 - a2;
  result = 0LL;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( a3 != a2 )
  {
    v7 = std::_Allocate(v5, 1uLL, (bool)a3);
    *a1 = v7;
    a1[1] = v7;
    v8 = *a1;
    a1[2] = (char *)*a1 + v5;
    try
    {
      result = (char *)memmove(v8, a2, v5) + v5;
      a1[1] = result;
    }
    catch ( ... )
    {
      std::vector<unsigned char>::_Tidy(a1);
      throw;
    }
  }
  return result;
}
