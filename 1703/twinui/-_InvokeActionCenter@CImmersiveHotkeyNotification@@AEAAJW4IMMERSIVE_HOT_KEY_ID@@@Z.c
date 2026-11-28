/*
 * XREFs of ?_InvokeActionCenter@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x18028AC50
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x1800FC160 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$As@UIActionCenterExperienceManager@Experience@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIActionCenterExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800423D8 (--$As@UIActionCenterExperienceManager@Experience@Shell@Internal@Windows@@@-$ComPtr@UIInspectable.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800424A0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180056920 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::_InvokeActionCenter(
        CImmersiveHotkeyNotification *this,
        IMMERSIVE_HOT_KEY_ID ihkid)
{
  Microsoft::WRL::ComPtr<IUnknown> *GITSitePtr; // rax
  int Service; // ebx
  Windows::Internal::Shell::Experience::IShellExperienceManagerFactory *ptr; // rbx
  HRESULT v6; // eax
  HRESULT v7; // eax
  HRESULT v8; // eax
  Windows::Internal::Shell::Experience::IActionCenterExperienceManager *v9; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IActionCenterExperienceManager> acExperienceManager; // [rsp+20h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> experienceManager; // [rsp+28h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceManagerFactory> expMgrFactory; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> result; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v15; // [rsp+40h] [rbp-30h] BYREF
  void *retaddr; // [rsp+78h] [rbp+8h]

  expMgrFactory.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&expMgrFactory);
  GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(this, &result);
  Service = IUnknown_QueryService(
              GITSitePtr->ptr_,
              &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
              &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
              (void **)&expMgrFactory.ptr_);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&result);
  if ( Service >= 0 )
  {
    experienceManager.ptr_ = 0LL;
    ptr = expMgrFactory.ptr_;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&experienceManager);
    v15.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v15,
      L"Windows.Internal.ShellExperience.ActionCenter",
      0x2Eu,
      0x2Du);
    v6 = ptr->GetExperienceManager(ptr, v15.hstr_, &experienceManager.ptr_);
    Service = v6;
    if ( v6 >= 0 )
    {
      acExperienceManager.ptr_ = 0LL;
      v7 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Experience::IActionCenterExperienceManager>(
             &experienceManager,
             (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IActionCenterExperienceManager> >)&acExperienceManager);
      Service = v7;
      if ( v7 >= 0 )
      {
        v8 = acExperienceManager.ptr_->FocusHotkeyInvoked(acExperienceManager.ptr_);
        if ( v8 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x372u,
            "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
            v8);
        Service = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x370u,
          "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
          v7);
      }
      v9 = acExperienceManager.ptr_;
      if ( acExperienceManager.ptr_ )
      {
        acExperienceManager.ptr_ = 0LL;
        v9->Release(v9);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x36Du,
        "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        v6);
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&experienceManager);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x368u,
      "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      Service);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&expMgrFactory);
  return (unsigned int)Service;
}
