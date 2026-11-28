/*
 * XREFs of ?GetCompactOverlaySizeConstraintsForMonitor@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@11@Z @ 0x180203BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CompactOverlayPositioner::GetCompactOverlaySizeConstraintsForMonitor(
        CompactOverlayPositioner *this,
        IImmersiveMonitor *monitor,
        tagSIZE *minSizeLogical,
        tagSIZE *maxSizeLogical,
        tagSIZE *maxSizePhysical)
{
  IImmersiveMonitor_vtbl *v7; // rax
  HRESULT v8; // eax
  unsigned int v9; // ebx
  tagSIZE v11; // [rsp+20h] [rbp-20h]
  Geometry::CRect monitorArea; // [rsp+28h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+28h]

  *minSizeLogical = 0LL;
  *maxSizeLogical = 0LL;
  *maxSizePhysical = 0LL;
  v7 = monitor->__vftable;
  monitorArea = 0LL;
  v8 = v7->GetDisplayRect(monitor, &monitorArea);
  v9 = v8;
  if ( v8 >= 0 )
  {
    *minSizeLogical = (tagSIZE)0x9600000096LL;
    *maxSizeLogical = (tagSIZE)0x1F4000001F4LL;
    v11.cx = (monitorArea.right - monitorArea.left) / 2;
    v11.cy = (monitorArea.bottom - monitorArea.top) / 2;
    *maxSizePhysical = v11;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x2A4u,
      "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      v8);
    return v9;
  }
}
