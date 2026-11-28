/*
 * XREFs of ?_Reserve@?$vector@PEAUUDPLexTerm@CHX_MTF_DS@@V?$allocator@PEAUUDPLexTerm@CHX_MTF_DS@@@std@@@std@@IEAAX_K@Z @ 0x18027ABAC
 * Callers:
 *     ?resize@?$vector@PEAUUDPLexTerm@CHX_MTF_DS@@V?$allocator@PEAUUDPLexTerm@CHX_MTF_DS@@@std@@@std@@QEAAX_K@Z @ 0x18027B164 (-resize@-$vector@PEAUUDPLexTerm@CHX_MTF_DS@@V-$allocator@PEAUUDPLexTerm@CHX_MTF_DS@@@std@@@std@@.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18001AFF4 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@PEAUUDPLexTerm@CHX_MTF_DS@@V?$allocator@PEAUUDPLexTerm@CHX_MTF_DS@@@std@@@std@@IEAAX_K@Z @ 0x18027A9D8 (-_Reallocate@-$vector@PEAUUDPLexTerm@CHX_MTF_DS@@V-$allocator@PEAUUDPLexTerm@CHX_MTF_DS@@@std@@@.c)
 */

unsigned __int64 __fastcall std::vector<CHX_MTF_DS::UDPLexTerm *>::_Reserve(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v3; // r8
  unsigned __int64 result; // rax
  __int64 v5; // r8
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // r10
  unsigned __int64 v8; // rcx

  v3 = a1[1];
  result = (a1[2] - v3) >> 3;
  if ( result < a2 )
  {
    v5 = (v3 - *a1) >> 3;
    if ( 0x1FFFFFFFFFFFFFFFLL - v5 < a2 )
      std::_Xlength_error("vector<T> too long");
    v6 = v5 + a2;
    v7 = (__int64)(a1[2] - *a1) >> 3;
    v8 = 0LL;
    if ( 0x1FFFFFFFFFFFFFFFLL - (v7 >> 1) >= v7 )
      v8 = v7 + (v7 >> 1);
    if ( v8 >= v6 )
      v6 = v8;
    return (unsigned __int64)std::vector<CHX_MTF_DS::UDPLexTerm *>::_Reallocate((__int64)a1, v6);
  }
  return result;
}
