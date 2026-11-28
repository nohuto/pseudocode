/*
 * XREFs of ?NotifyRequestFocusChange@CPenWorkspaceExperienceManager@@EEAAJPEAH@Z @ 0x180375BC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800FC928 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@1@Z @ 0x1801120C8 (-Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundat.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802F6660 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetViewWindow@CPenWorkspaceExperienceManager@@AEAAJPEAPEAUHWND__@@@Z @ 0x180375360 (-GetViewWindow@CPenWorkspaceExperienceManager@@AEAAJPEAPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPenWorkspaceExperienceManager::NotifyRequestFocusChange(
        CPenWorkspaceExperienceManager *this,
        int *a2)
{
  int ViewWindow; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  char *v7; // r9
  HWND hWnd[2]; // [rsp+20h] [rbp-48h] BYREF
  HSTRING_HEADER v10; // [rsp+30h] [rbp-38h] BYREF
  HSTRING v11; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  hWnd[1] = (HWND)-2LL;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v10, (const WCHAR **)off_180628898);
  hWnd[0] = 0LL;
  ViewWindow = CPenWorkspaceExperienceManager::GetViewWindow(
                 (CPenWorkspaceExperienceManager *)((char *)this - 64),
                 hWnd);
  v5 = ViewWindow;
  if ( ViewWindow >= 0 )
  {
    if ( !SetForegroundWindow(hWnd[0]) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x280,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v7);
    ViewWindow = CSingleViewShellExperience::Reactivate(
                   (CPenWorkspaceExperienceManager *)((char *)this + 56),
                   v11,
                   0LL,
                   (struct Windows::Foundation::Collections::IPropertySet *)v7);
    v5 = ViewWindow;
    if ( ViewWindow >= 0 )
    {
      *a2 = 1;
      return 0;
    }
    v6 = 641LL;
  }
  else
  {
    v6 = 639LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    (const char *)(unsigned int)ViewWindow);
  return v5;
}
