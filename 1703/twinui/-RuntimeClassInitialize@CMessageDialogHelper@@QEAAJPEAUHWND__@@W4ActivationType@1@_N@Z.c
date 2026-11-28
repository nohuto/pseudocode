/*
 * XREFs of ?RuntimeClassInitialize@CMessageDialogHelper@@QEAAJPEAUHWND__@@W4ActivationType@1@_N@Z @ 0x1801D8758
 * Callers:
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJPEAPEAVCMessageDialogHelper@@AEAPEAUHWND__@@$$QEAW4ActivationType@3@@Z @ 0x1801D7FEC (--$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Mi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CMessageDialogHelper::RuntimeClassInitialize(
        CMessageDialogHelper *this,
        HWND__ *hwndOwner,
        CMessageDialogHelper::ActivationType activationType,
        bool a4)
{
  HRESULT Instance; // ebx
  HSTRING__ *hstr; // rbx
  Windows::UI::Internal::Popups::IMessageDialogFactoryWithOwnerWindow *v9; // rbx
  Windows::UI::Popups::IMessageDialogFactory *ptr; // rbx
  Windows::UI::Popups::IMessageDialog *v11; // rdi
  Microsoft::WRL::ComPtr<IInitializeWithPopupPersonality> spInitializeWithPopupPersonality; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::Popups::IMessageDialog> spMessageDialog; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::Popups::IMessageDialogFactory> spMessageDialogFactory; // [rsp+40h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::Internal::Popups::IMessageDialogFactoryWithOwnerWindow> spFactoryWithOwner; // [rsp+48h] [rbp-38h] BYREF
  __int64 v17; // [rsp+50h] [rbp-30h]
  Microsoft::WRL::Wrappers::HStringReference v18; // [rsp+58h] [rbp-28h] BYREF

  v17 = -2LL;
  Instance = -2147418113;
  spMessageDialogFactory.ptr_ = 0LL;
  if ( activationType == InProc )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMessageDialogFactory);
    Instance = CoCreateInstance(
                 &CLSID_IsolatedMessageDialogFactory,
                 0LL,
                 4u,
                 &GUID_2d161777_a66f_4ea5_bb87_793ffa4941f2,
                 (LPVOID *)&spMessageDialogFactory.ptr_);
  }
  if ( !activationType || Instance == -2147221164 )
  {
    v18.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v18,
      RuntimeClass_Windows_UI_Popups_MessageDialog,
      0x20u,
      0x1Fu);
    hstr = v18.hstr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMessageDialogFactory);
    Instance = RoGetActivationFactory(hstr, &GUID_2d161777_a66f_4ea5_bb87_793ffa4941f2, &spMessageDialogFactory);
    v18.hstr_ = 0LL;
  }
  if ( Instance >= 0 )
  {
    spMessageDialog.ptr_ = 0LL;
    spFactoryWithOwner.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFactoryWithOwner);
    if ( spMessageDialogFactory.ptr_->QueryInterface(
           spMessageDialogFactory.ptr_,
           &GUID_b83e0e2f_5dfd_4492_acb4_e96c848b6fab,
           (void **)&spFactoryWithOwner) >= 0
      && (v9 = spFactoryWithOwner.ptr_) != 0LL )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMessageDialog);
      Instance = v9->CreateForWindow(v9, (unsigned int)hwndOwner, 0LL, 0LL, &spMessageDialog.ptr_);
    }
    else
    {
      ptr = spMessageDialogFactory.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMessageDialog);
      Instance = ptr->Create(ptr, 0LL, &spMessageDialog.ptr_);
      if ( Instance < 0 )
      {
LABEL_23:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFactoryWithOwner);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMessageDialog);
        goto LABEL_24;
      }
      if ( hwndOwner )
      {
        spInitializeWithPopupPersonality.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spInitializeWithPopupPersonality);
        if ( spMessageDialog.ptr_->QueryInterface(
               spMessageDialog.ptr_,
               &GUID_3e68d4bd_7135_4d10_8018_9fb6d9f33fa1,
               (void **)&spInitializeWithPopupPersonality) >= 0 )
          Instance = spInitializeWithPopupPersonality.ptr_->Initialize(
                       spInitializeWithPopupPersonality.ptr_,
                       (POPUP_PERSONALITY)hwndOwner);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spInitializeWithPopupPersonality);
      }
    }
    if ( Instance >= 0 )
    {
      spInitializeWithPopupPersonality.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spInitializeWithPopupPersonality);
      if ( spMessageDialog.ptr_->QueryInterface(
             spMessageDialog.ptr_,
             &GUID_6a193f22_6d3e_4803_b595_a581906c929b,
             (void **)&spInitializeWithPopupPersonality) >= 0 )
        Instance = spInitializeWithPopupPersonality.ptr_->Initialize(
                     spInitializeWithPopupPersonality.ptr_,
                     POPUP_PERSONALITY_SYSTEM);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spInitializeWithPopupPersonality);
      if ( Instance >= 0 )
      {
        v11 = spMessageDialog.ptr_;
        if ( this->_spDialog.ptr_ != spMessageDialog.ptr_ )
        {
          if ( spMessageDialog.ptr_ )
            spMessageDialog.ptr_->AddRef(spMessageDialog.ptr_);
          spInitializeWithPopupPersonality.ptr_ = (IInitializeWithPopupPersonality *)this->_spDialog.ptr_;
          this->_spDialog.ptr_ = v11;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spInitializeWithPopupPersonality);
        }
      }
    }
    goto LABEL_23;
  }
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMessageDialogFactory);
  return (unsigned int)Instance;
}
