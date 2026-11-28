/*
 * XREFs of ?_Reallocate@?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@IEAAX_K@Z @ 0x1801043D8
 * Callers:
 *     ?_Reserve@?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@IEAAX_K@Z @ 0x18010464C (-_Reserve@-$vector@W4PayloadType@@V-$allocator@W4PayloadType@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D6C0 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18000D94C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Umove@PEAW4PayloadType@@@?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@IEAAPEAW4PayloadType@@PEAW42@00@Z @ 0x180118B5C (--$_Umove@PEAW4PayloadType@@@-$vector@W4PayloadType@@V-$allocator@W4PayloadType@@@std@@@std@@IEA.c)
 */

char *__fastcall std::vector<enum PayloadType>::_Reallocate(_QWORD *a1, unsigned __int64 a2)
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
    std::vector<enum PayloadType>::_Umove<enum PayloadType *>(a1, *a1, a1[1], v4, -2LL);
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
