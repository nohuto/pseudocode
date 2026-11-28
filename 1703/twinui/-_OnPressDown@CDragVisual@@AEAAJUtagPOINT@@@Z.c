/*
 * XREFs of ?_OnPressDown@CDragVisual@@AEAAJUtagPOINT@@@Z @ 0x180494320
 * Callers:
 *     ?_OnLButtonDown@CDragVisual@@AEAAXUtagPOINT@@@Z @ 0x180493CA0 (-_OnLButtonDown@CDragVisual@@AEAAXUtagPOINT@@@Z.c)
 *     ?_OnMouseMove@CDragVisual@@AEAAXUtagPOINT@@@Z @ 0x180493ECC (-_OnMouseMove@CDragVisual@@AEAAXUtagPOINT@@@Z.c)
 *     ?_OnPointerDown@CDragVisual@@AEAAXIUtagPOINT@@@Z @ 0x1804940D0 (-_OnPointerDown@CDragVisual@@AEAAXIUtagPOINT@@@Z.c)
 *     ?_OnPointerUpdate@CDragVisual@@AEAAXIUtagPOINT@@@Z @ 0x1804941D4 (-_OnPointerUpdate@CDragVisual@@AEAAXIUtagPOINT@@@Z.c)
 * Callees:
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x1800B92AC (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?ClientToScreen@CPoint@Geometry@@SA?AU12@PEAUHWND__@@AEBUtagPOINT@@@Z @ 0x1802ED4A4 (-ClientToScreen@CPoint@Geometry@@SA-AU12@PEAUHWND__@@AEBUtagPOINT@@@Z.c)
 *     ?_CancelPlacement@CDragVisual@@AEAAXXZ @ 0x18049323C (-_CancelPlacement@CDragVisual@@AEAAXXZ.c)
 */

__int64 __fastcall CDragVisual::_OnPressDown(CDragVisual *this, tagPOINT ptc)
{
  HWND__ *hwnd; // rdx
  unsigned int v3; // edi
  _BOOL8 v5; // r9
  Geometry::CPoint pts; // [rsp+40h] [rbp+8h] BYREF
  tagPOINT v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = ptc;
  hwnd = this->_hwnd;
  v3 = 0;
  if ( this->_fHasMovedWithKeyboard )
  {
    Geometry::CPoint::ClientToScreen(&pts, hwnd, &v8);
    if ( !Geometry::CRect::Contains(&this->_rcThumbnail, &pts) )
      CDragVisual::_CancelPlacement(this);
  }
  else
  {
    Geometry::CPoint::ClientToScreen(&pts, hwnd, &v8);
    LOBYTE(v5) = 1;
    return (unsigned int)this->_spHost.ptr_->ShowPlaceModeFeedback(this->_spHost.ptr_, TraceLogging, &pts, v5);
  }
  return v3;
}
