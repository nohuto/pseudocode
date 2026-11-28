/*
 * XREFs of _std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_n_::_1_::catch$0 @ 0x1803CF9B2
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1801CDEF4 (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXPEAUInputDialMenuItem@@0@Z @ 0x1803A7394 (-_Destroy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXPEAUInp.c)
 */

void __fastcall __noreturn std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_n_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  int v2; // esi
  __int64 v3; // rdi
  char *v4; // rbx

  v2 = *(_DWORD *)(a2 + 48);
  v3 = *(_QWORD *)(a2 + 56);
  v4 = *(char **)(a2 + 64);
  if ( v2 > 1 )
    std::vector<InputDialMenuItem>::_Destroy(a1, *(InputDialMenuItem **)(a2 + 64), (InputDialMenuItem *)&v4[104 * v3]);
  if ( v2 > 0 )
    std::vector<InputDialMenuItem>::_Destroy(
      a1,
      (InputDialMenuItem *)&v4[104 * v3],
      (InputDialMenuItem *)&v4[104 * v3 + 104]);
  operator delete(v4);
  throw;
}
