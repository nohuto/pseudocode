/*
 * XREFs of ?v_ObservedMouseButtonDown@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z @ 0x180253B30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_IsPointOverTitleBarUI@CTitleBarInvoker@@AEAA_NUtagPOINT@@@Z @ 0x180253524 (-_IsPointOverTitleBarUI@CTitleBarInvoker@@AEAA_NUtagPOINT@@@Z.c)
 */

void __fastcall CTitleBarInvoker::v_ObservedMouseButtonDown(CTitleBarInvoker *this, tagPOINT pt)
{
  if ( this->_fHasInvoked && !CTitleBarInvoker::_IsPointOverTitleBarUI(this, pt) )
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))this->v_Invoke)(this, 0, pt, RIT_MOUSE);
}
