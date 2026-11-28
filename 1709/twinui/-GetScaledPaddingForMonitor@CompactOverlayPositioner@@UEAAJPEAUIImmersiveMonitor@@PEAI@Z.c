/*
 * XREFs of ?GetScaledPaddingForMonitor@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@PEAI@Z @ 0x1801E5AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CompactOverlayPositioner::GetScaledPaddingForMonitor(
        CompactOverlayPositioner *this,
        IImmersiveMonitor *monitor,
        unsigned int *padding)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int dpi; // [rsp+38h] [rbp+10h] BYREF
  unsigned int dpiY; // [rsp+40h] [rbp+18h] BYREF

  *padding = 0;
  v4 = monitor->GetEffectiveDpi(monitor, &dpi, &dpiY);
  v5 = v4;
  if ( v4 >= 0 )
  {
    *padding = MulDiv(30, dpi, 96);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x2E7u,
      "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      v4);
    return v5;
  }
}
