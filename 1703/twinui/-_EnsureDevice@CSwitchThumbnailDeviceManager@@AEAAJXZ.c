/*
 * XREFs of ?_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x18006AA28
 * Callers:
 *     ?RuntimeClassInitialize@CSwitchThumbnailDeviceManager@@QEAAJW4ThumbnailDeviceManagerFlags@@@Z @ 0x18006B238 (-RuntimeClassInitialize@CSwitchThumbnailDeviceManager@@QEAAJW4ThumbnailDeviceManagerFlags@@@Z.c)
 *     ?CreateFactoryForWindow@CSwitchThumbnailDeviceManager@@UEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PEAPEAUISwitchThumbnailFactory@@@Z @ 0x1800E6130 (-CreateFactoryForWindow@CSwitchThumbnailDeviceManager@@UEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_IN.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_LoadPVLInfo@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x18006B088 (-_LoadPVLInfo@CSwitchThumbnailDeviceManager@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUIAnimationTimerEventHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x18009F9D4 (-InternalRelease@-$ComPtr@UIUIAnimationTimerEventHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800A9DE8 (-IsBiDiLocale@@YAHK@Z.c)
 *     ??$MakeAndInitialize@VCDCompThumbnailTimerEventHandler@@UIUIAnimationTimerEventHandler@@@Details@WRL@Microsoft@@YAJPEAPEAUIUIAnimationTimerEventHandler@@@Z @ 0x1800BDA98 (--$MakeAndInitialize@VCDCompThumbnailTimerEventHandler@@UIUIAnimationTimerEventHandler@@@Details.c)
 *     ??$As@UIDXGIDevice@@@?$ComPtr@UID3D11Device@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDXGIDevice@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800CB948 (--$As@UIDXGIDevice@@@-$ComPtr@UID3D11Device@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIDXGID.c)
 *     GetThreadUILanguage_0 @ 0x180121420 (GetThreadUILanguage_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_DestroyDevice@CSwitchThumbnailDeviceManager@@AEAAXXZ @ 0x180247594 (-_DestroyDevice@CSwitchThumbnailDeviceManager@@AEAAXXZ.c)
 */

__int64 __fastcall CSwitchThumbnailDeviceManager::_EnsureDevice(CSwitchThumbnailDeviceManager *this)
{
  Microsoft::WRL::ComPtr<IDCompositionDesktopDevicePartner> *p_spDevice; // r14
  HRESULT Device; // ebx
  ITaskService *ptr; // rbx
  IDCompositionDesktopDevicePartner *v6; // rcx
  IUIAnimationManager2 *v7; // rcx
  IUIAnimationTransitionLibrary2 *v8; // rcx
  Microsoft::WRL::ComPtr<IUIAnimationTimer> *p_spWAMTimer; // r14
  IUIAnimationTimer *v10; // rcx
  LANGID ThreadUILanguage_0; // ax
  Microsoft::WRL::ComPtr<IDXGIDevice> spDXGIDevice; // [rsp+50h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<HotkeyHandler> dwValue; // [rsp+A0h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> featureLevelSupported; // [rsp+A8h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> cbValue; // [rsp+B0h] [rbp+48h] BYREF
  Microsoft::WRL::ComPtr<ID3D11Device> spD3D11Device; // [rsp+B8h] [rbp+50h] BYREF

  p_spDevice = &this->_spDevice;
  Device = 0;
  if ( this->_spDevice.ptr_ )
  {
    LODWORD(dwValue.ptr_) = 0;
    featureLevelSupported.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&featureLevelSupported);
    if ( ((__int64 (__fastcall *)(IDCompositionDesktopDevicePartner *, GUID *, Microsoft::WRL::ComPtr<ITaskService> *))p_spDevice->ptr_->QueryInterface)(
           p_spDevice->ptr_,
           &GUID_c37ea93a_e7aa_450d_b16f_9746cb0407f3,
           &featureLevelSupported) >= 0 )
      ((void (__fastcall *)(ITaskService *, Microsoft::WRL::ComPtr<HotkeyHandler> *))featureLevelSupported.ptr_->__vftable[1].Connect)(
        featureLevelSupported.ptr_,
        &dwValue);
    if ( !LODWORD(dwValue.ptr_) )
      CSwitchThumbnailDeviceManager::_DestroyDevice(this);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&featureLevelSupported);
  }
  if ( !this->_cFactories )
  {
    LODWORD(dwValue.ptr_) = 0;
    SystemParametersInfoW(0x1042u, 0, &dwValue, 0);
    this->_fAnimationEnabled = LODWORD(dwValue.ptr_) != 0;
  }
  if ( !p_spDevice->ptr_ )
  {
    spD3D11Device.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spD3D11Device);
    Device = D3D11CreateDevice(
               0LL,
               D3D_DRIVER_TYPE_HARDWARE,
               0LL,
               0x20u,
               0LL,
               0,
               7u,
               &spD3D11Device.ptr_,
               (D3D_FEATURE_LEVEL *)&featureLevelSupported,
               0LL);
    if ( Device == -2005270523 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spD3D11Device);
      Device = D3D11CreateDevice(
                 0LL,
                 D3D_DRIVER_TYPE_WARP,
                 0LL,
                 0x20u,
                 0LL,
                 0,
                 7u,
                 &spD3D11Device.ptr_,
                 (D3D_FEATURE_LEVEL *)&featureLevelSupported,
                 0LL);
    }
    if ( Device >= 0 )
    {
      spDXGIDevice.ptr_ = 0LL;
      Device = Microsoft::WRL::ComPtr<ID3D11Device>::As<IDXGIDevice>(
                 &spD3D11Device,
                 (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IDXGIDevice> >)&spDXGIDevice);
      if ( Device >= 0 )
      {
        cbValue.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&cbValue);
        Device = D2D1CreateFactory(
                   D2D1_FACTORY_TYPE_SINGLE_THREADED,
                   &GUID_94f81a73_9212_4376_9c58_b16a3a0d3992,
                   0LL,
                   (void **)&cbValue.ptr_);
        if ( Device >= 0 )
        {
          ptr = cbValue.ptr_;
          dwValue.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dwValue);
          Device = ((__int64 (__fastcall *)(ITaskService *, IDXGIDevice *, Microsoft::WRL::ComPtr<HotkeyHandler> *))ptr->__vftable[1].AddRef)(
                     ptr,
                     spDXGIDevice.ptr_,
                     &dwValue);
          if ( Device >= 0 )
          {
            v6 = p_spDevice->ptr_;
            if ( p_spDevice->ptr_ )
            {
              p_spDevice->ptr_ = 0LL;
              v6->Release(v6);
            }
            Device = DCompositionCreateDevice2(dwValue.ptr_, &GUID_d14b6158_c3fa_4bce_9c1f_b61d8665eab0, p_spDevice);
            if ( Device >= 0 )
            {
              v7 = this->_spWAM.ptr_;
              if ( v7 )
              {
                this->_spWAM.ptr_ = 0LL;
                v7->Release(v7);
              }
              Device = CoCreateInstance(
                         &CLSID_UIAnimationManager2,
                         0LL,
                         1u,
                         &GUID_d8b6f7d4_4109_4d3f_acee_879926968cb1,
                         (LPVOID *)&this->_spWAM.ptr_);
              if ( Device >= 0 )
              {
                v8 = this->_spTransitionLibrary.ptr_;
                if ( v8 )
                {
                  this->_spTransitionLibrary.ptr_ = 0LL;
                  v8->Release(v8);
                }
                Device = CoCreateInstance(
                           &CLSID_UIAnimationTransitionLibrary2,
                           0LL,
                           1u,
                           &GUID_03cfae53_9580_4ee3_b363_2ece51b4af6a,
                           (LPVOID *)&this->_spTransitionLibrary.ptr_);
              }
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dwValue);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&cbValue);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDXGIDevice);
      if ( Device >= 0 )
      {
        p_spWAMTimer = &this->_spWAMTimer;
        v10 = this->_spWAMTimer.ptr_;
        if ( v10 )
        {
          p_spWAMTimer->ptr_ = 0LL;
          v10->Release(v10);
        }
        Device = CoCreateInstance(
                   &CLSID_UIAnimationTimer,
                   0LL,
                   1u,
                   &GUID_6b0efad1_a053_41d6_9085_33a689144665,
                   (LPVOID *)&this->_spWAMTimer.ptr_);
        if ( Device >= 0 )
        {
          cbValue.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&cbValue);
          Device = this->_spWAM.ptr_->QueryInterface(
                     this->_spWAM.ptr_,
                     &GUID_195509b7_5d5e_4e3e_b278_ee3759b367ad,
                     (void **)&cbValue);
          if ( Device >= 0 )
          {
            Device = p_spWAMTimer->ptr_->SetTimerUpdateHandler(
                       p_spWAMTimer->ptr_,
                       (IUIAnimationTimerUpdateHandler *)cbValue.ptr_,
                       UI_ANIMATION_IDLE_BEHAVIOR_DISABLE);
            if ( Device >= 0 )
            {
              dwValue.ptr_ = 0LL;
              Microsoft::WRL::ComPtr<IUIAnimationTimerEventHandler>::InternalRelease(&dwValue);
              Device = Microsoft::WRL::Details::MakeAndInitialize<CDCompThumbnailTimerEventHandler,IUIAnimationTimerEventHandler>((IUIAnimationTimerEventHandler **)&dwValue);
              if ( Device >= 0 )
                Device = p_spWAMTimer->ptr_->SetTimerEventHandler(
                           p_spWAMTimer->ptr_,
                           (IUIAnimationTimerEventHandler *)dwValue.ptr_);
              Microsoft::WRL::ComPtr<IUIAnimationTimerEventHandler>::InternalRelease(&dwValue);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&cbValue);
        }
      }
    }
    ThreadUILanguage_0 = GetThreadUILanguage_0();
    this->_fRTL = IsBiDiLocale(ThreadUILanguage_0) != 0;
    if ( Device >= 0 )
    {
      Device = CSwitchThumbnailDeviceManager::_LoadPVLInfo(this);
      if ( Device >= 0 )
      {
        LODWORD(dwValue.ptr_) = 0;
        LODWORD(cbValue.ptr_) = 4;
        RegGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Switcher",
          L"AllowSlowAnimations",
          0x10u,
          0LL,
          &dwValue,
          (LPDWORD)&cbValue);
        this->_fAllowSlowAnimations = LODWORD(dwValue.ptr_) != 0;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spD3D11Device);
  }
  return (unsigned int)Device;
}
