/*
 * XREFs of ?ControlGainedWithResult@CompactOverlayPositioner@@UEAAJPEAUIObjectArray@@@Z @ 0x1801E4ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@@Z @ 0x1801E4D40 (-ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@@Z.c)
 */

__int64 __fastcall CompactOverlayPositioner::ControlGainedWithResult(
        CompactOverlayPositioner *this,
        IObjectArray *viewArray)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CompactOverlayPositioner::ControlGainedHelper((CompactOverlayPositioner *)((char *)this - 104), viewArray);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x30Cu,
      "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      v2);
  return v3;
}
