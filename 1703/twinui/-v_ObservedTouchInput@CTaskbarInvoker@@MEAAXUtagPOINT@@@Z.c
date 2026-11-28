/*
 * XREFs of ?v_ObservedTouchInput@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z @ 0x180253DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsPointOverTaskbarUI@CTaskbarInvoker@@AEAA_NUtagPOINT@@@Z @ 0x18000A3C0 (-_IsPointOverTaskbarUI@CTaskbarInvoker@@AEAA_NUtagPOINT@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CTaskbarInvoker::v_ObservedTouchInput(CTaskbarInvoker *this, tagPOINT pt)
{
  if ( this->_fHasInvoked && !CTaskbarInvoker::_IsPointOverTaskbarUI(this, pt) )
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))this->v_Invoke)(this, 0, pt, RIT_TOUCH);
}
