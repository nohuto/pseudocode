/*
 * XREFs of ?StartSwipe@CEdgeInvoker@@UEAAJIUtagPOINT@@@Z @ 0x18057CB20
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateMonitorState@CEdgeInvoker@@IEAAJXZ @ 0x18000B3E0 (-_UpdateMonitorState@CEdgeInvoker@@IEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeInvoker::StartSwipe(IUnknown **this, __int64 a2, struct tagPOINT a3)
{
  IUnknown **v3; // rdi
  int updated; // eax
  __int64 v6; // rdx
  unsigned int v7; // ebx
  IUnknown *v9; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = this - 4;
  updated = CEdgeInvoker::_UpdateMonitorState(this - 4);
  v7 = updated;
  if ( updated >= 0 )
  {
    v9 = *v3;
    LOBYTE(v6) = 1;
    *((_BYTE *)this + 33) = 1;
    ((void (__fastcall *)(IUnknown **, __int64, struct tagPOINT, __int64))v9[7].__vftable)(v3, v6, a3, 4LL);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x96,
      (__int64)"shell\\lib\\edgeinvoker\\edgeinvoker.cpp",
      (const char *)(unsigned int)updated);
    return v7;
  }
}
