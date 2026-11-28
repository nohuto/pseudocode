/*
 * XREFs of ?Hide@CSharePickerExperienceManager@@UEAAJXZ @ 0x18024BC40
 * Callers:
 *     ?OnEventQueued@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18024BFF0 (-OnEventQueued@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__.c)
 *     ?TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ @ 0x18024D2D0 (-TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x180080770 (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x1801E356C (-Unregister@SmartCookie@@QEAAJXZ.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802632DC (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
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
      0xF9u,
      "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      v6);
    return v7;
  }
}
