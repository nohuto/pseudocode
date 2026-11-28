/*
 * XREFs of ?Navigate@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z @ 0x1800BC92C
 * Callers:
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x180010844 (-Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z.c)
 *     ?NavigateView@CSingleViewShellExperience@@QEAAJW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180047B10 (-NavigateView@CSingleViewShellExperience@@QEAAJW4NavigationLevel@ViewManagerInterop@Shell@Intern.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?NavigateView@NavigationLevelOverrideHelper@ShellExperienceHelpers@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z @ 0x1800BC960 (-NavigateView@NavigationLevelOverrideHelper@ShellExperienceHelpers@@AEAAJPEAUIViewWrapper@ViewMa.c)
 */

__int64 __fastcall ShellExperienceHelpers::NavigationLevelOverrideHelper::Navigate(
        ShellExperienceHelpers::NavigationLevelOverrideHelper *this,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *viewWrapper,
        Windows::Internal::Shell::ViewManagerInterop::NavigationLevel navLevel)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  HRESULT v7; // eax
  unsigned int v8; // edi
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( this->m_overriddenNavLevel )
  {
    if ( navLevel )
    {
      this->m_overriddenNavLevel = navLevel;
      return 0LL;
    }
    v7 = ShellExperienceHelpers::NavigationLevelOverrideHelper::NavigateView(this, viewWrapper, NavigationLevel_Closed);
    v8 = v7;
    if ( v7 >= 0 )
    {
      this->m_overriddenNavLevel = NavigationLevel_Closed;
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x83u,
      "internal\\Shell\\private\\inc\\NavigationLevelOverrideHelper.h",
      v7);
    return v8;
  }
  else
  {
    v4 = ShellExperienceHelpers::NavigationLevelOverrideHelper::NavigateView(this, viewWrapper, navLevel);
    v5 = v4;
    if ( v4 >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x7Eu,
      "internal\\Shell\\private\\inc\\NavigationLevelOverrideHelper.h",
      v4);
    return v5;
  }
}
