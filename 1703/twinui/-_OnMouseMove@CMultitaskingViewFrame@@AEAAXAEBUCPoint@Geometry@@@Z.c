/*
 * XREFs of ?_OnMouseMove@CMultitaskingViewFrame@@AEAAXAEBUCPoint@Geometry@@@Z @ 0x180321F30
 * Callers:
 *     ?v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800D6F80 (-v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMultitaskingViewFrame::_OnMouseMove(CMultitaskingViewFrame *this, const Geometry::CPoint *pt)
{
  HWND__ *hwnd; // rax
  HWND__ *v5; // rax
  IMultitaskingViewElement *ptr; // rcx
  Geometry::CPoint v7; // rax
  MultitaskingViewPointerInputArgs eventArgs; // [rsp+20h] [rbp-20h] BYREF

  if ( !this->_fTrackMouseLeave )
  {
    hwnd = this->_hwnd;
    eventArgs._inputType = 0;
    eventArgs._ptHimetric = (Geometry::CPoint)hwnd;
    eventArgs._ptPixel.x = 24;
    eventArgs._ptPixel.y = 2;
    this->_fTrackMouseLeave = TrackMouseEvent((LPTRACKMOUSEEVENT)&eventArgs);
  }
  if ( !this->_fTrackMouseHover )
  {
    v5 = this->_hwnd;
    eventArgs._inputType = -1;
    eventArgs._ptHimetric = (Geometry::CPoint)v5;
    eventArgs._ptPixel.x = 24;
    eventArgs._ptPixel.y = 1;
    this->_fTrackMouseHover = TrackMouseEvent((LPTRACKMOUSEEVENT)&eventArgs);
  }
  ptr = this->_spRootElement.ptr_;
  if ( ptr )
  {
    v7 = *pt;
    eventArgs._ptHimetric.x = 0;
    eventArgs._ptHimetric.y = 0;
    eventArgs._ptPixel = v7;
    eventArgs._inputType = 4;
    ptr->PointerMove(ptr, &eventArgs);
  }
}
