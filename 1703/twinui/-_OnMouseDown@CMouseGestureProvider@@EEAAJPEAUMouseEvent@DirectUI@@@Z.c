/*
 * XREFs of ?_OnMouseDown@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z @ 0x1802ED790
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?ClientToScreen@CPoint@Geometry@@SA?AU12@PEAUHWND__@@AEBUtagPOINT@@@Z @ 0x1802ED4A4 (-ClientToScreen@CPoint@Geometry@@SA-AU12@PEAUHWND__@@AEBUtagPOINT@@@Z.c)
 *     ?_SendGestureDetected@CMouseGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MMPEA_N@Z @ 0x1802ED9D4 (-_SendGestureDetected@CMouseGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MMPEA_N@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1804A9268 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z @ 0x1804A93AC (-DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z.c)
 */

__int64 __fastcall CMouseGestureProvider::_OnMouseDown(CMouseGestureProvider *this, DirectUI::MouseEvent *pEvent)
{
  DirectUI::Element *pAttachedElement; // rcx
  DirectUI::Element *TopLevel; // rax
  HWND fHandled; // [rsp+50h] [rbp+8h] BYREF
  Geometry::CPoint ptContactInWindow; // [rsp+58h] [rbp+10h] BYREF
  Geometry::CPoint ptContactInScreen; // [rsp+60h] [rbp+18h] BYREF

  this->_fMouseDown = 1;
  DUI_GetMouseEventAbsolutePos(pEvent->peTarget, &pEvent->ptClientPxl, &this->_ptAbsoluteFirstContactOrigin);
  if ( DUI_GetElementRootHWND(pEvent->peTarget, &fHandled) >= 0 )
  {
    pAttachedElement = this->_pAttachedElement;
    ptContactInWindow.x = 0;
    ptContactInWindow.y = 0;
    TopLevel = DirectUI::Element::GetTopLevel(pAttachedElement);
    DirectUI::Element::MapElementPoint(TopLevel, pEvent->peTarget, &pEvent->ptClientPxl, &ptContactInWindow);
    Geometry::CPoint::ClientToScreen(&ptContactInScreen, fHandled, &ptContactInWindow);
    CMouseGestureProvider::_SendGestureDetected(
      this,
      GPG_MOUSE_INITIALIZE,
      (float)ptContactInScreen.x,
      (float)ptContactInScreen.y,
      (bool *)&fHandled);
    if ( this->_fStartNextRearrangeImmediately )
    {
      (*(void (__fastcall **)(CMouseGestureProvider *, DirectUI::MouseEvent *))&this->gap38[24])(this, pEvent);
      this->_fStartNextRearrangeImmediately = 0;
    }
  }
  return 0LL;
}
