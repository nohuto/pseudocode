/*
 * XREFs of ?EnableOverride@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z @ 0x18000FA8C
 * Callers:
 *     ?OnViewCreatedBase@CSingleViewShellExperience@@AEAAJ$$QEAV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x180080D80 (-OnViewCreatedBase@CSingleViewShellExperience@@AEAAJ$$QEAV-$ComPtr@UIViewWrapper@ViewManagerInte.c)
 *     ?OnSessionIdleStateChanged@CSingleViewShellExperience@@QEAAJH@Z @ 0x180080E98 (-OnSessionIdleStateChanged@CSingleViewShellExperience@@QEAAJH@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?NavigateView@NavigationLevelOverrideHelper@ShellExperienceHelpers@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z @ 0x1800839A0 (-NavigateView@NavigationLevelOverrideHelper@ShellExperienceHelpers@@AEAAJPEAUIViewWrapper@ViewMa.c)
 */

__int64 __fastcall ShellExperienceHelpers::NavigationLevelOverrideHelper::EnableOverride(
        ShellExperienceHelpers::NavigationLevelOverrideHelper *this,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *viewWrapper,
        Windows::Internal::Shell::ViewManagerInterop::NavigationLevel a3)
{
  Windows::Internal::Shell::ViewManagerInterop::NavigationLevel m_lastSetNavLevel; // esi
  HRESULT v5; // eax
  unsigned int v6; // edi
  void *retaddr; // [rsp+28h] [rbp+0h]

  m_lastSetNavLevel = this->m_lastSetNavLevel;
  if ( m_lastSetNavLevel == NavigationLevel_Closed )
    return 2147947423LL;
  v5 = ShellExperienceHelpers::NavigationLevelOverrideHelper::NavigateView(this, viewWrapper, NavigationLevel_Inactive);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xA5u,
      "internal\\Shell\\private\\inc\\NavigationLevelOverrideHelper.h",
      v5);
    return v6;
  }
  else
  {
    this->m_overriddenNavLevel = m_lastSetNavLevel;
    return 0LL;
  }
}
