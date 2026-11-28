/*
 * XREFs of ?v_ObservedMouseMove@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z @ 0x180253CE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_IsPointOverTitleBarUI@CTitleBarInvoker@@AEAA_NUtagPOINT@@@Z @ 0x180253524 (-_IsPointOverTitleBarUI@CTitleBarInvoker@@AEAA_NUtagPOINT@@@Z.c)
 *     ?_KillHoverTimer@CEdgeInvoker@@IEAAXXZ @ 0x1804B3A80 (-_KillHoverTimer@CEdgeInvoker@@IEAAXXZ.c)
 *     ?_SetHoverTimer@CEdgeInvoker@@IEAAXXZ @ 0x1804B3AC8 (-_SetHoverTimer@CEdgeInvoker@@IEAAXXZ.c)
 */

void __fastcall CTitleBarInvoker::v_ObservedMouseMove(CTitleBarInvoker *this, tagPOINT pt)
{
  Geometry::CRect *p_rcMonitor; // rsi
  unsigned int v5; // ecx
  CEdgeInvoker *v6; // rcx
  Geometry::CRect rcImmediateDismiss; // [rsp+30h] [rbp-28h] BYREF

  if ( this->_fHasInvoked )
  {
    p_rcMonitor = &this->_rcMonitor;
    v5 = this->_dwHoverDismissPct * (this->_rcMonitor.bottom - this->_rcMonitor.top);
    rcImmediateDismiss = *p_rcMonitor;
    rcImmediateDismiss.top = HIDWORD(*(_QWORD *)&p_rcMonitor->left) + v5 / 0x64;
    if ( CTitleBarInvoker::_IsPointOverTitleBarUI(this, pt) )
    {
      CEdgeInvoker::_KillHoverTimer(v6);
    }
    else if ( !PtInRect(p_rcMonitor, pt) || PtInRect(&rcImmediateDismiss, pt) )
    {
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))this->v_Invoke)(this, 0, pt, RIT_MOUSE);
    }
    else
    {
      CEdgeInvoker::_SetHoverTimer(this);
    }
  }
}
