/*
 * XREFs of ?_InitContext@AppInfo@@AEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x1804EBBC4
 * Callers:
 *     ?_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x1804EC1D4 (-_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetApplicationWithTargetingIndicator@@YAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x1804AE884 (-GetApplicationWithTargetingIndicator@@YAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAUIImmersive.c)
 */

__int64 __fastcall AppInfo::_InitContext(
        AppInfo *this,
        IUnknown *punkObjectSite,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *pMonitor)
{
  int ApplicationWithTargetingIndicator; // ebx
  IImmersiveApplication *ptr; // rbx
  IImmersiveApplicationWindow *v8; // rcx
  IImmersiveApplication *v9; // rbx
  HWND__ *hWndSource; // rax
  IImmersiveApplication *v11; // rcx
  IImmersiveApplicationManager *v12; // rbx
  IImmersiveApplication *v13; // rbx
  Microsoft::WRL::ComPtr<ITaskService> v15; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplicationManager> spApplicationManager; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplicationWindow> spAppWindow; // [rsp+40h] [rbp-10h] BYREF
  int fForeground; // [rsp+70h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spImmersiveApplication; // [rsp+88h] [rbp+38h] BYREF

  spImmersiveApplication.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmersiveApplication);
  ApplicationWithTargetingIndicator = GetApplicationWithTargetingIndicator(
                                        punkObjectSite,
                                        pMonitor,
                                        &spImmersiveApplication.ptr_);
  if ( ApplicationWithTargetingIndicator >= 0 )
  {
    spAppWindow.ptr_ = 0LL;
    ptr = spImmersiveApplication.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppWindow);
    if ( ptr->GetWindows(ptr, IAGWF_ANY, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, (void **)&spAppWindow.ptr_) >= 0 )
    {
      v8 = spAppWindow.ptr_;
      this->_context = SettingsContext_ImmersiveApplication;
      if ( v8->GetNativeWindow(v8, &this->_hWndSource) >= 0 )
      {
        v9 = spImmersiveApplication.ptr_;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszAppId);
        this->_spszAppId._cchStringData = -1LL;
        this->_spszAppId._cchStringDataCapacity = -1LL;
        if ( v9->GetApplicationId(v9, &this->_spszAppId._pszStringData) >= 0 )
        {
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spAppShellItem);
          SHCreateItemInKnownFolder(
            &FOLDERID_AppsFolder,
            0x4000u,
            this->_spszAppId._pszStringData,
            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
            (void **)&this->_spAppShellItem.ptr_);
        }
      }
    }
    hWndSource = this->_hWndSource;
    v11 = spImmersiveApplication.ptr_;
    fForeground = 0;
    this->_hWndForeground = hWndSource;
    ApplicationWithTargetingIndicator = v11->IsForeground(v11, &fForeground);
    if ( ApplicationWithTargetingIndicator >= 0 && !fForeground )
    {
      spApplicationManager.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApplicationManager);
      ApplicationWithTargetingIndicator = IUnknown_QueryService(
                                            punkObjectSite,
                                            &IID_IImmersiveApplicationManager,
                                            &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
                                            (void **)&spApplicationManager.ptr_);
      if ( ApplicationWithTargetingIndicator >= 0 )
      {
        v12 = spApplicationManager.ptr_;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmersiveApplication);
        ApplicationWithTargetingIndicator = v12->GetForegroundApplication(v12, &spImmersiveApplication.ptr_);
        if ( ApplicationWithTargetingIndicator >= 0 )
        {
          v15.ptr_ = 0LL;
          v13 = spImmersiveApplication.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
          ApplicationWithTargetingIndicator = v13->GetWindows(
                                                v13,
                                                IAGWF_ANY,
                                                &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
                                                (void **)&v15.ptr_);
          if ( ApplicationWithTargetingIndicator >= 0 )
            ApplicationWithTargetingIndicator = ((__int64 (__fastcall *)(ITaskService *, HWND__ **))v15.ptr_->GetTypeInfo)(
                                                  v15.ptr_,
                                                  &this->_hWndForeground);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApplicationManager);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppWindow);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmersiveApplication);
  return (unsigned int)ApplicationWithTargetingIndicator;
}
