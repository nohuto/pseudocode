/*
 * XREFs of ?_Buy@?$vector@EV?$allocator@E@std@@@std@@IEAA_N_K@Z @ 0x1803A7198
 * Callers:
 *     ??0?$vector@EV?$allocator@E@std@@@std@@QEAA@AEBV01@@Z @ 0x1803A306C (--0-$vector@EV-$allocator@E@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$vector@EV?$allocator@E@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1803A348C (--4-$vector@EV-$allocator@E@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801AB774 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1801AB928 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1801AB978 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

char __fastcall std::vector<unsigned char>::_Buy(_QWORD *a1, size_t a2)
{
  char *v5; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( !a2 )
    return 0;
  v5 = (char *)operator new(a2);
  if ( !v5 )
    std::_Xbad_alloc();
  *a1 = v5;
  a1[1] = v5;
  a1[2] = &v5[a2];
  return 1;
}
