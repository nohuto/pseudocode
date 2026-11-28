/*
 * XREFs of _std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_n_::_1_::catch$2 @ 0x18013C776
 * Callers:
 *     <none>
 * Callees:
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x18001C510 (--1InputDialMenuItem@@QEAA@XZ.c)
 *     _CxxThrowException_0 @ 0x180120EA8 (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXPEAUInputDialMenuItem@@0@Z @ 0x180187C54 (-_Destroy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXPEAUInp.c)
 */

void __fastcall __noreturn std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_n_::_1_::catch_2(
        std::vector<InputDialMenuItem> *a1,
        __int64 a2)
{
  int v2; // r14d
  InputDialMenuItem *v3; // rbx
  __int64 v4; // rsi
  InputDialMenuItem *v5; // rdi
  InputDialMenuItem *v6; // r15

  v2 = *(_DWORD *)(a2 + 48);
  v3 = *(InputDialMenuItem **)(a2 + 64);
  v4 = *(_QWORD *)(a2 + 56);
  if ( v2 > 1 )
  {
    v5 = *(InputDialMenuItem **)(a2 + 64);
    v6 = &v3[v4];
    if ( v3 != v6 )
    {
      do
        InputDialMenuItem::~InputDialMenuItem(v5++);
      while ( v5 != v6 );
    }
  }
  if ( v2 > 0 )
    std::vector<InputDialMenuItem>::_Destroy(a1, &v3[v4], &v3[v4 + 1]);
  operator delete(v3);
  throw;
}
