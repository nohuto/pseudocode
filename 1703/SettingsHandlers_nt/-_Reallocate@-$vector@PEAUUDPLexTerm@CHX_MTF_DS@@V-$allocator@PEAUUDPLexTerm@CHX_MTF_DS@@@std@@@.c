/*
 * XREFs of ?_Reallocate@?$vector@PEAUUDPLexTerm@CHX_MTF_DS@@V?$allocator@PEAUUDPLexTerm@CHX_MTF_DS@@@std@@@std@@IEAAX_K@Z @ 0x18027A9D8
 * Callers:
 *     ?_Reserve@?$vector@PEBGV?$allocator@PEBG@std@@@std@@IEAAX_K@Z @ 0x18021FEAC (-_Reserve@-$vector@PEBGV-$allocator@PEBG@std@@@std@@IEAAX_K@Z.c)
 *     ?_Reserve@?$vector@PEAUUDPLexTerm@CHX_MTF_DS@@V?$allocator@PEAUUDPLexTerm@CHX_MTF_DS@@@std@@@std@@IEAAX_K@Z @ 0x18027ABAC (-_Reserve@-$vector@PEAUUDPLexTerm@CHX_MTF_DS@@V-$allocator@PEAUUDPLexTerm@CHX_MTF_DS@@@std@@@std.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18001AD3C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18001AF8C (-_Xbad_alloc@std@@YAXXZ.c)
 *     memmove_0 @ 0x18001B9D6 (memmove_0.c)
 */

char *__fastcall std::vector<CHX_MTF_DS::UDPLexTerm *>::_Reallocate(__int64 a1, unsigned __int64 a2)
{
  char *v4; // rbx
  __int64 v5; // r14
  char *result; // rax
  void *v7; // [rsp+48h] [rbp+10h]

  v4 = 0LL;
  v7 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x1FFFFFFFFFFFFFFFLL || (v4 = (char *)operator new(8 * a2), (v7 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    memmove_0(v4, *(const void **)a1, (*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF8uLL);
  }
  catch ( ... )
  {
    operator delete(v7);
    throw;
  }
  v5 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3;
  if ( *(_QWORD *)a1 )
    operator delete(*(void **)a1);
  *(_QWORD *)(a1 + 16) = &v4[8 * a2];
  result = &v4[8 * v5];
  *(_QWORD *)(a1 + 8) = result;
  *(_QWORD *)a1 = v4;
  return result;
}
