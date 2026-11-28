/*
 * XREFs of ?_Buy@?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@IEAA_N_K@Z @ 0x18016BB90
 * Callers:
 *     ??4?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180150140 (--4-$vector@VUDPEntry@@V-$allocator@VUDPEntry@@@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018A0C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018CFC (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180018D78 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

char __fastcall std::vector<UDPEntry>::_Buy(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v4; // rdi
  char *v5; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( !a2 )
    return 0;
  if ( a2 > 0x276276276276276LL )
    std::_Xlength_error("vector<T> too long");
  v4 = 104 * a2;
  v5 = (char *)operator new(104 * a2);
  if ( !v5 )
    std::_Xbad_alloc();
  *a1 = v5;
  a1[1] = v5;
  a1[2] = &v5[v4];
  return 1;
}
