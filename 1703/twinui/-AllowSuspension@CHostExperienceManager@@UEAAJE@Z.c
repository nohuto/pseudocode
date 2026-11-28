/*
 * XREFs of ?AllowSuspension@CHostExperienceManager@@UEAAJE@Z @ 0x180044D50
 * Callers:
 *     <none>
 * Callees:
 *     ?NavigateView@CSingleViewShellExperience@@QEAAJW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180047B10 (-NavigateView@CSingleViewShellExperience@@QEAAJW4NavigationLevel@ViewManagerInterop@Shell@Intern.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CHostExperienceManager::AllowSuspension(
        CHostExperienceManager *this,
        unsigned __int8 isSuspensionAllowed)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  this->_isSuspensionAllowed = isSuspensionAllowed != 0;
  v2 = CSingleViewShellExperience::NavigateView(
         &this->_viewExperience,
         (Windows::Internal::Shell::ViewManagerInterop::NavigationLevel)(isSuspensionAllowed != 0
                                                                       ? NavigationLevel_Inactive
                                                                       : NavigationLevel_Visible));
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x85u,
    "shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
    v2);
  return v3;
}
