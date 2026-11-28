/*
 * XREFs of ?_Reallocate@?$vector@HV?$allocator@H@std@@@std@@IEAAX_K@Z @ 0x18010C1F8
 * Callers:
 *     ?_Reserve@?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@IEAAX_K@Z @ 0x18010C46C (-_Reserve@-$vector@W4PayloadType@@V-$allocator@W4PayloadType@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018A0C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018CFC (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Umove@PEAH@?$vector@HV?$allocator@H@std@@@std@@IEAAPEAHPEAH00@Z @ 0x180240618 (--$_Umove@PEAH@-$vector@HV-$allocator@H@std@@@std@@IEAAPEAHPEAH00@Z.c)
 */

char *__fastcall std::vector<int>::_Reallocate(_QWORD *a1, unsigned __int64 a2)
{
  char *v4; // rbx
  __int64 v5; // r14
  char *result; // rax
  void *v7; // [rsp+48h] [rbp+10h]

  v4 = 0LL;
  v7 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x3FFFFFFFFFFFFFFFLL || (v4 = (char *)operator new(4 * a2), (v7 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::vector<int>::_Umove<int *>(a1, *a1, a1[1], v4, -2LL);
  }
  catch ( ... )
  {
    operator delete(v7);
    throw;
  }
  v5 = (__int64)(a1[1] - *a1) >> 2;
  if ( *a1 )
    operator delete((void *)*a1);
  a1[2] = &v4[4 * a2];
  result = &v4[4 * v5];
  a1[1] = result;
  *a1 = v4;
  return result;
}
