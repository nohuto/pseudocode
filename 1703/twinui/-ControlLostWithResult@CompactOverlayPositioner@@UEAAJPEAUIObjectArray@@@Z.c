/*
 * XREFs of ?ControlLostWithResult@CompactOverlayPositioner@@UEAAJPEAUIObjectArray@@@Z @ 0x180203910
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ControlLostHelper@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@@Z @ 0x18020378C (-ControlLostHelper@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@@Z.c)
 */

__int64 __fastcall CompactOverlayPositioner::ControlLostWithResult(
        CompactOverlayPositioner *this,
        IObjectArray *viewArray)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CompactOverlayPositioner::ControlLostHelper((CompactOverlayPositioner *)((char *)this - 80), viewArray);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x2E3u,
      "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      v2);
  return v3;
}
