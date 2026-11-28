/*
 * XREFs of ?v_StartSecondarySwipe@CTaskbarInvoker@@MEAAJUtagPOINT@@@Z @ 0x180253F10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTaskbarInvoker::v_StartSecondarySwipe(CTitleBarInvoker *this, tagPOINT pt)
{
  if ( this->_fHasInvoked )
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))this->v_Invoke)(this, 0, pt, RIT_TOUCH);
  return 0LL;
}
