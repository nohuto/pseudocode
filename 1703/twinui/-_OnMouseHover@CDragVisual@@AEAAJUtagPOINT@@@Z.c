/*
 * XREFs of ?_OnMouseHover@CDragVisual@@AEAAJUtagPOINT@@@Z @ 0x180493DB4
 * Callers:
 *     ?_OnMouseMove@CDragVisual@@AEAAXUtagPOINT@@@Z @ 0x180493ECC (-_OnMouseMove@CDragVisual@@AEAAXUtagPOINT@@@Z.c)
 * Callees:
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x1800B92AC (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?ClientToScreen@CPoint@Geometry@@SA?AU12@PEAUHWND__@@AEBUtagPOINT@@@Z @ 0x1802ED4A4 (-ClientToScreen@CPoint@Geometry@@SA-AU12@PEAUHWND__@@AEBUtagPOINT@@@Z.c)
 *     ?_TrackMouseLeave@CDragVisual@@AEAAX_N@Z @ 0x180494618 (-_TrackMouseLeave@CDragVisual@@AEAAX_N@Z.c)
 */

__int64 __fastcall CDragVisual::_OnMouseHover(CDragVisual *this, tagPOINT ptc)
{
  unsigned int v2; // edi
  int x; // eax
  int y; // ecx
  _BOOL8 v6; // r9
  tagPOINT point; // [rsp+30h] [rbp-20h] BYREF
  Geometry::CPoint pts; // [rsp+38h] [rbp-18h] BYREF
  int v10; // [rsp+40h] [rbp-10h]
  int v11; // [rsp+44h] [rbp-Ch]

  v2 = 0;
  point = ptc;
  if ( !this->_fMouseMovePointInitialized )
  {
    pts = (Geometry::CPoint)ptc;
    this->_ptcFirstMouseMove = (Geometry::CPoint)ptc;
    this->_fMouseMovePointInitialized = 1;
  }
  if ( !this->_fHoverThresholdReached )
  {
    x = this->_ptcFirstMouseMove.x;
    y = this->_ptcFirstMouseMove.y;
    pts.x = x;
    v10 = x + 1;
    pts.y = y;
    v11 = y + 1;
    InflateRect((LPRECT)&pts, 3, 3);
    if ( !Geometry::CRect::Contains((Geometry::CRect *)&pts, &point) )
      this->_fHoverThresholdReached = 1;
  }
  if ( !this->_fHasMovedWithKeyboard && !this->_pointerIdDown && this->_fHoverThresholdReached )
  {
    CDragVisual::_TrackMouseLeave(this, 1);
    Geometry::CPoint::ClientToScreen(&pts, this->_hwnd, &point);
    LOBYTE(v6) = 1;
    return (unsigned int)this->_spHost.ptr_->ShowPlaceModeFeedback(this->_spHost.ptr_, Telemetry, &pts, v6);
  }
  return v2;
}
