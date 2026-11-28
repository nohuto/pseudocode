/*
 * XREFs of ?ObservedMouseButtonDown@CEdgeInvoker@@UEAAJUtagPOINT@@@Z @ 0x180026510
 * Callers:
 *     ?_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z @ 0x180009A74 (-_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z.c)
 * Callees:
 *     ?v_ObservedMouseButtonDown@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z @ 0x18000A310 (-v_ObservedMouseButtonDown@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeInvoker::ObservedMouseButtonDown(CEdgeInvoker *this, tagPOINT pt)
{
  CTaskbarInvoker *p_top; // rcx
  void (__fastcall *v_ObservedMouseButtonDown)(CEdgeInvoker *, tagPOINT); // rax

  p_top = (CTaskbarInvoker *)&this[-1]._rcWorkArea.top;
  v_ObservedMouseButtonDown = p_top->v_ObservedMouseButtonDown;
  if ( (char *)v_ObservedMouseButtonDown == (char *)CTaskbarInvoker::v_ObservedMouseButtonDown )
    CTaskbarInvoker::v_ObservedMouseButtonDown(p_top, pt);
  else
    ((void (__fastcall *)(_QWORD, _QWORD))v_ObservedMouseButtonDown)(p_top, pt);
  return 0LL;
}
