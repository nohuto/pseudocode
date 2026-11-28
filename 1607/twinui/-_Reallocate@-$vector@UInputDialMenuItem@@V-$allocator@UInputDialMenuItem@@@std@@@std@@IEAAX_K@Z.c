/*
 * XREFs of ?_Reallocate@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAX_K@Z @ 0x1803A8A40
 * Callers:
 *     ?_Reserve@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAX_K@Z @ 0x1803A8BE8 (-_Reserve@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801AB774 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1801AB928 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAUInputDialMenuItem@@PEAU1@V?$allocator@UInputDialMenuItem@@@std@@U1@@std@@YAPEAUInputDialMenuItem@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1803A2E0C (--$_Uninit_move@PEAUInputDialMenuItem@@PEAU1@V-$allocator@UInputDialMenuItem@@@std@@U1@@std@@YAP.c)
 *     ?_Destroy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXPEAUInputDialMenuItem@@0@Z @ 0x1803A7394 (-_Destroy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXPEAUInp.c)
 */

char *__fastcall std::vector<InputDialMenuItem>::_Reallocate(__int64 *a1, unsigned __int64 a2)
{
  InputDialMenuItem *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r14
  char *result; // rax
  InputDialMenuItem *v8; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v8 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x276276276276276LL || (v4 = (InputDialMenuItem *)operator new(104 * a2), (v8 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<InputDialMenuItem *,InputDialMenuItem *,std::allocator<InputDialMenuItem>,InputDialMenuItem>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    operator delete(v8);
    throw;
  }
  v5 = a1[1] - *a1;
  v6 = v5 / 104;
  if ( *a1 )
  {
    std::vector<InputDialMenuItem>::_Destroy(v5, (InputDialMenuItem *)*a1, (InputDialMenuItem *)a1[1]);
    operator delete((void *)*a1);
  }
  a1[2] = (__int64)v4 + 104 * a2;
  result = (char *)v4 + 104 * v6;
  a1[1] = (__int64)result;
  *a1 = (__int64)v4;
  return result;
}
