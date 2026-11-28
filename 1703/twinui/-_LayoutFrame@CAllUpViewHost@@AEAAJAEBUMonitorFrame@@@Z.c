/*
 * XREFs of ?_LayoutFrame@CAllUpViewHost@@AEAAJAEBUMonitorFrame@@@Z @ 0x18031BBC4
 * Callers:
 *     ?DisplaySettingsChange@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1803193A0 (-DisplaySettingsChange@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_C.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAllUpViewHost::_LayoutFrame(CAllUpViewHost *this, const MonitorFrame *frame)
{
  IImmersiveMonitor *ptr; // rcx
  HRESULT v4; // eax
  unsigned int v5; // ebx
  HRESULT v6; // eax
  Geometry::CRect rc; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  ptr = frame->spMonitor.ptr_;
  *(_QWORD *)&rc.left = 0LL;
  *(_QWORD *)&rc.right = 0LL;
  v4 = ptr->GetWorkArea(ptr, &rc);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = frame->spFrame.ptr_->SetPosition(frame->spFrame.ptr_, 0LL, &rc);
    v5 = v6;
    if ( v6 < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 0x386u, "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", v6);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x385u,
      "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
      v4);
  }
  return v5;
}
