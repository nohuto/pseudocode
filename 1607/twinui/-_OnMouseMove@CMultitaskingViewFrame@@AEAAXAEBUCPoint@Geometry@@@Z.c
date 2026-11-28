/*
 * XREFs of ?_OnMouseMove@CMultitaskingViewFrame@@AEAAXAEBUCPoint@Geometry@@@Z @ 0x180015624
 * Callers:
 *     ?v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18013DA10 (-v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?PointerMove@CMultitaskingViewFrameElement@@UEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180015440 (-PointerMove@CMultitaskingViewFrameElement@@UEAAXAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMultitaskingViewFrame::_OnMouseMove(CMultitaskingViewFrame *this, const struct Geometry::CPoint *a2)
{
  CMultitaskingViewFrameElement *v4; // rcx
  __int64 v5; // rax
  void (__fastcall *v6)(CMultitaskingViewFrameElement *, const struct MultitaskingViewPointerInputArgs *); // rax
  HWND v7; // rax
  HWND v8; // rax
  tagTRACKMOUSEEVENT EventTrack; // [rsp+20h] [rbp-20h] BYREF

  if ( !*((_BYTE *)this + 2552) )
  {
    v8 = (HWND)*((_QWORD *)this + 5);
    EventTrack.dwHoverTime = 0;
    EventTrack.hwndTrack = v8;
    EventTrack.cbSize = 24;
    EventTrack.dwFlags = 2;
    *((_BYTE *)this + 2552) = TrackMouseEvent(&EventTrack);
  }
  if ( !*((_BYTE *)this + 2553) )
  {
    v7 = (HWND)*((_QWORD *)this + 5);
    EventTrack.dwHoverTime = -1;
    EventTrack.hwndTrack = v7;
    EventTrack.cbSize = 24;
    EventTrack.dwFlags = 1;
    *((_BYTE *)this + 2553) = TrackMouseEvent(&EventTrack);
  }
  v4 = (CMultitaskingViewFrameElement *)*((_QWORD *)this + 313);
  if ( v4 )
  {
    v5 = *(_QWORD *)a2;
    EventTrack.hwndTrack = 0LL;
    *(_QWORD *)&EventTrack.cbSize = v5;
    EventTrack.dwHoverTime = 4;
    v6 = *(void (__fastcall **)(CMultitaskingViewFrameElement *, const struct MultitaskingViewPointerInputArgs *))(*(_QWORD *)v4 + 200LL);
    if ( v6 == CMultitaskingViewFrameElement::PointerMove )
      CMultitaskingViewFrameElement::PointerMove(v4, (const struct MultitaskingViewPointerInputArgs *)&EventTrack);
    else
      v6(v4, (const struct MultitaskingViewPointerInputArgs *)&EventTrack);
  }
}
