/*
 * XREFs of ?MoveSizeAttempted@TabletModeViewManagerProxy@@UEAAJPEAUIApplicationView@@W4MOVE_SIZE_TYPE@@@Z @ 0x1803154C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall TabletModeViewManagerProxy::MoveSizeAttempted(
        TabletModeViewManagerProxy *this,
        IApplicationView *__formal,
        MOVE_SIZE_TYPE a3)
{
  void *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x2Bu,
    "shell\\twinui\\multitaskingview\\lib\\tabletmodeviewmanagerproxy.cpp",
    -2147467263);
  return 2147500033LL;
}
