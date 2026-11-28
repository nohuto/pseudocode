/*
 * XREFs of ?_Reserve@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAX_K@Z @ 0x1803A8BE8
 * Callers:
 *     ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAX$$QEAUInputDialMenuItem@@@Z @ 0x1803A9374 (-push_back@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAX$$QEAU.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1801AB978 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Grow_to@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEBA_K_K@Z @ 0x1803A7690 (-_Grow_to@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEBA_K_K@Z.c)
 *     ?_Reallocate@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAX_K@Z @ 0x1803A8A40 (-_Reallocate@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAX_K@Z.c)
 */

char *__fastcall std::vector<InputDialMenuItem>::_Reserve(_QWORD *a1)
{
  __int64 v2; // rcx
  char *result; // rax
  __int64 v4; // rdx
  unsigned __int64 v5; // rax
  __int64 *v6; // r10

  v2 = a1[1];
  result = (char *)(0x4EC4EC4EC4EC4EC5LL * (a1[2] - v2));
  if ( !((a1[2] - v2) / 104) )
  {
    v4 = (v2 - *a1) / 104;
    if ( v4 == 0x276276276276276LL )
      std::_Xlength_error("vector<T> too long");
    v5 = std::vector<InputDialMenuItem>::_Grow_to(a1, v4 + 1);
    return std::vector<InputDialMenuItem>::_Reallocate(v6, v5);
  }
  return result;
}
