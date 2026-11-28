/*
 * XREFs of ?Hide@CSharePickerExperienceManager@@UEAAJXZ @ 0x18026CB70
 * Callers:
 *     ?TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ @ 0x18026E234 (-TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x180048CA4 (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800B1998 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x180201D48 (-Unregister@SmartCookie@@QEAAJXZ.c)
 */

__int64 __fastcall CSharePickerExperienceManager::Hide(
        CSharePickerExperienceManager *this,
        CSingleViewShellExperience::HideOptions a2)
{
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rcx
  HWND v4; // rbx
  HWND LastActivePopup; // rax
  HRESULT v6; // eax
  unsigned int v7; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  ptr = this->m_viewExperience._viewWrapper.ptr_;
  if ( ptr )
  {
    v4 = ExperienceManagerUtils::WindowFromViewWrapper(ptr);
    if ( GetForegroundWindow() == v4 )
    {
      LastActivePopup = GetLastActivePopup(this->m_parentWindow);
      SetForegroundWindow(LastActivePopup);
    }
  }
  v6 = CSingleViewShellExperience::DestroyView(&this->m_viewExperience, a2);
  v7 = v6;
  if ( v6 >= 0 )
  {
    SmartCookie::Unregister(&this->m_applicationViewChangesRegistrationCookie);
    SmartCookie::Unregister(&this->m_messageServiceCookie);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->m_lifetime);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x101u,
      "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      v6);
    return v7;
  }
}
