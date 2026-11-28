/*
 * XREFs of ?HandleSwitchToView@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x1804179E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SurfaceHubPositioner::HandleSwitchToView(SurfaceHubPositioner *this, IApplicationView *view)
{
  unsigned int v2; // ebx
  HRESULT v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !this->m_monitorChangesCookie.m_unregisterFunction._Space._Buffer[40] )
  {
    v2 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xCBu,
      "shell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp",
      -2147418113);
    return v2;
  }
  v4 = view->SwitchTo(view);
  v2 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xCCu,
      "shell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp",
      v4);
    return v2;
  }
  return 0LL;
}
