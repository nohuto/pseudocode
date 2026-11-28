/*
 * XREFs of ?HandleSwitchToView@FullScreenPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x180280440
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?FullScreenViewGetsFocus@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x18027FE80 (-FullScreenViewGetsFocus@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 */

__int64 __fastcall FullScreenPositioner::HandleSwitchToView(FullScreenPositioner *this, IApplicationView *view)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  HRESULT v5; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = FullScreenPositioner::FullScreenViewGetsFocus((FullScreenPositioner *)((char *)this - 64), view);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v5 = view->SwitchTo(view);
    v4 = v5;
    if ( v5 < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 0x263u, "shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp", v5);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x262u,
      "shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
      v3);
  }
  return v4;
}
