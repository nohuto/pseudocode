/*
 * XREFs of ?_OnMouseButtonUp@CMultitaskingViewFrame@@AEAA_NIAEBUCPoint@Geometry@@@Z @ 0x180321E68
 * Callers:
 *     ?v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800D6F80 (-v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetPointerButtonForMessage@ElementHelpers@@YA?AW4PointerButton@@I@Z @ 0x18032CF60 (-GetPointerButtonForMessage@ElementHelpers@@YA-AW4PointerButton@@I@Z.c)
 */

bool __fastcall CMultitaskingViewFrame::_OnMouseButtonUp(
        CMultitaskingViewFrame *this,
        unsigned int msg,
        const Geometry::CPoint *pt)
{
  bool v4; // bl
  PointerButton PointerButtonForMessage; // eax
  Geometry::CPoint *v6; // r8
  IMultitaskingViewElement *ptr; // rcx
  MultitaskingViewPointerInputArgs eventArgs; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  PointerButtonForMessage = ElementHelpers::GetPointerButtonForMessage(msg);
  ptr = this->_spRootElement.ptr_;
  if ( ptr && PointerButtonForMessage )
  {
    eventArgs._ptPixel = *v6;
    eventArgs._ptHimetric = 0LL;
    eventArgs._inputType = 4;
    v4 = ptr->PointerUp(ptr, PointerButtonForMessage, &eventArgs);
  }
  if ( this->_hwnd == GetCapture() )
    ReleaseCapture();
  return v4;
}
