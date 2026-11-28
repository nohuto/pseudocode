/*
 * XREFs of ?ViewEnterpriseChromePreferenceChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x18025B400
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RefreshViewAttachment@BadgeWindowController@@AEAAJPEAUIApplicationView@@_N@Z @ 0x18025A80C (-RefreshViewAttachment@BadgeWindowController@@AEAAJPEAUIApplicationView@@_N@Z.c)
 */

void __fastcall BadgeWindowController::ViewEnterpriseChromePreferenceChanged(
        BadgeWindowController *this,
        IAppLayoutItem *view)
{
  HRESULT refreshed; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  refreshed = BadgeWindowController::RefreshViewAttachment(this, view, 0);
  if ( refreshed < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xB0u,
      "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      refreshed);
}
