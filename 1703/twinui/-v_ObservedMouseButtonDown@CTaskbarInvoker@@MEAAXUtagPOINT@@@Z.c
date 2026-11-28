/*
 * XREFs of ?v_ObservedMouseButtonDown@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z @ 0x18000A310
 * Callers:
 *     ?ObservedMouseButtonDown@CEdgeInvoker@@UEAAJUtagPOINT@@@Z @ 0x180026510 (-ObservedMouseButtonDown@CEdgeInvoker@@UEAAJUtagPOINT@@@Z.c)
 * Callees:
 *     ?_IsPointOverTaskbarUI@CTaskbarInvoker@@AEAA_NUtagPOINT@@@Z @ 0x18000A3C0 (-_IsPointOverTaskbarUI@CTaskbarInvoker@@AEAA_NUtagPOINT@@@Z.c)
 *     ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x18000A4E0 (-v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CTaskbarInvoker::v_ObservedMouseButtonDown(CTaskbarInvoker *this, tagPOINT pt)
{
  HRESULT (__fastcall *v_Invoke)(CEdgeInvoker *, bool, tagPOINT, RAW_INPUT_TYPE); // rax

  if ( this->_fHasInvoked && !CTaskbarInvoker::_IsPointOverTaskbarUI(this, pt) )
  {
    v_Invoke = this->v_Invoke;
    if ( (char *)v_Invoke == (char *)CTaskbarInvoker::v_Invoke )
      CTaskbarInvoker::v_Invoke(this, 0, pt, RIT_MOUSE);
    else
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v_Invoke)(this, 0, pt, RIT_MOUSE);
  }
}
