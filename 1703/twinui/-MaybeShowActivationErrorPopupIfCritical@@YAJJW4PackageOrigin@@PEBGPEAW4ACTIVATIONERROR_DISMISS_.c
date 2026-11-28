/*
 * XREFs of ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x1804A8E90
 * Callers:
 *     ?ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z @ 0x180196430 (-ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z.c)
 *     ?CreateProcessFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z @ 0x1801966E0 (-CreateProcessFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z.c)
 *     ?TryLaunchStoreForLauncherAppState@CActivationStoreHelper@@UEAAJIJPEBG0@Z @ 0x18019D970 (-TryLaunchStoreForLauncherAppState@CActivationStoreHelper@@UEAAJIJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CoCreateInstance_0 @ 0x1800FF074 (CoCreateInstance_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MaybeShowActivationErrorPopupIfCritical(
        HRESULT error,
        unsigned int origin,
        const wchar_t *appUserModelId,
        ACTIVATIONERROR_DISMISS_METHOD *dismissMethod)
{
  int Instance_0; // eax
  int v9; // ebx
  IServiceProvider *ptr; // rbx
  HRESULT v11; // eax
  IActivationErrorPopupFactory *v12; // rbx
  Microsoft::WRL::ComPtr<IActivationErrorPopupFactory> popupFactory; // [rsp+30h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> serviceProvider; // [rsp+38h] [rbp-8h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  Microsoft::WRL::ComPtr<IActivationErrorPopup> popup; // [rsp+78h] [rbp+38h] BYREF

  *dismissMethod = AEDM_UNKNOWN;
  serviceProvider.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&serviceProvider);
  Instance_0 = CoCreateInstance_0(
                 &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                 0LL,
                 0x404u,
                 &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 (LPVOID *)&serviceProvider.ptr_);
  v9 = Instance_0;
  if ( Instance_0 >= 0 )
  {
    popupFactory.ptr_ = 0LL;
    ptr = serviceProvider.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&popupFactory);
    v11 = ptr->QueryService(
            ptr,
            &IID_IActivationErrorPopupFactory,
            &GUID_848eaf0a_4435_4d6f_bcdf_8f42ffb38400,
            (void **)&popupFactory.ptr_);
    v9 = v11;
    if ( v11 >= 0 )
    {
      popup.ptr_ = 0LL;
      v12 = popupFactory.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&popup);
      v9 = v12->CreateActivationErrorPopup(v12, &popup.ptr_);
      if ( v9 < 0
        || (v9 = popup.ptr_->MaybeShowIfCriticalError(popup.ptr_, error, origin, appUserModelId, dismissMethod), v9 < 0) )
      {
        if ( *dismissMethod == AEDM_UNKNOWN )
          v9 = error;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&popup);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x2Au, "shell\\lib\\activationerror.cpp", v11);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&popupFactory);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x27u, "shell\\lib\\activationerror.cpp", Instance_0);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&serviceProvider);
  return (unsigned int)v9;
}
