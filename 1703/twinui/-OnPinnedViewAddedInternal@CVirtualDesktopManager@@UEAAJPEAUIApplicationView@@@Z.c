/*
 * XREFs of ?OnPinnedViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z @ 0x180481500
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CVirtualDesktopManager::_OnViewAdded__lambda_06ee4ba61ef1a8dcc1e90e188f0cec6f___ @ 0x180480408 (CVirtualDesktopManager--_OnViewAdded__lambda_06ee4ba61ef1a8dcc1e90e188f0cec6f___.c)
 */

__int64 __fastcall CVirtualDesktopManager::OnPinnedViewAddedInternal(
        CVirtualDesktopManager *this,
        IApplicationView *pView)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  v2 = CVirtualDesktopManager::_OnViewAdded__lambda_06ee4ba61ef1a8dcc1e90e188f0cec6f___(this, pView);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x1F2u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      v2);
  return v3;
}
