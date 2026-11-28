/*
 * XREFs of ?_TryHideComponent@ComponentUIPlugin@@AEAAJW4CRSComponentStateFlags@ViewEventHandlers@OneCore@Internal@Windows@@PEAUIViewWrapper@ViewManagerInterop@Shell@56@@Z @ 0x180020950
 * Callers:
 *     ?HideComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x180021480 (-HideComponent@ComponentUIPlugin@@UEAAJKI@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall ComponentUIPlugin::_TryHideComponent(
        ComponentUIPlugin *this,
        Windows::Internal::OneCore::ViewEventHandlers::CRSComponentStateFlags componentStateFlags,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *view)
{
  char v3; // si
  HRESULT v5; // eax
  unsigned int v6; // ebx
  HRESULT v7; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  ComponentUIPlugin *currentDesiredNavigationLevel; // [rsp+30h] [rbp+8h] OVERLAPPED BYREF

  currentDesiredNavigationLevel = this;
  v3 = componentStateFlags;
  v5 = view->get_NavigationLevel(
         view,
         (Windows::Internal::Shell::ViewManagerInterop::NavigationLevel *)&currentDesiredNavigationLevel);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x2F6u,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v5);
    return v6;
  }
  if ( (int)currentDesiredNavigationLevel > 3 && (v3 & 1) == 0 )
  {
    v7 = ((__int64 (__fastcall *)(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))view->Navigate)(view);
    v6 = v7;
    if ( v7 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x2FDu,
        "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        v7);
    return v6;
  }
  return 0LL;
}
