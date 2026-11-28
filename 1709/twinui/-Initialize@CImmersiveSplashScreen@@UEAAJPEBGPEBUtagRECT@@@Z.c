/*
 * XREFs of ?Initialize@CImmersiveSplashScreen@@UEAAJPEBGPEBUtagRECT@@@Z @ 0x1800101D0
 * Callers:
 *     ?v_CreateSplashScreen@CImmersiveWindowFactory@@EEAAJW4SPLASHSCREEN_FLAGS@@PEAPEAUISplashScreen@@@Z @ 0x18000FE70 (-v_CreateSplashScreen@CImmersiveWindowFactory@@EEAAJW4SPLASHSCREEN_FLAGS@@PEAPEAUISplashScreen@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsShellExperienceAppId@CallerIdentity@@YA_NPEBG@Z @ 0x180010630 (-IsShellExperienceAppId@CallerIdentity@@YA_NPEBG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UISplashScreen@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AA5EC (-InternalRelease@-$ComPtr@UISplashScreen@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveSplashScreen::Initialize(
        CImmersiveSplashScreen *this,
        const wchar_t *pszAppId,
        const tagRECT *__formal)
{
  int Instance; // eax
  unsigned int v6; // ebx
  int Service; // eax
  IAppViewManager *ptr; // rbx
  int v9; // eax
  unsigned int v11; // edx
  Microsoft::WRL::ComPtr<ISplashScreenPriv> *p_spFakeSplashScreenEvents; // rbx
  ISplashScreenPriv *v13; // rcx
  int v14; // edi
  unsigned int v15; // edx
  HRESULT v16; // eax
  Microsoft::WRL::ComPtr<IAppViewManager> spAppViewManager; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> spShellController; // [rsp+38h] [rbp-18h] BYREF
  __int64 v19; // [rsp+40h] [rbp-10h]
  void *retaddr; // [rsp+58h] [rbp+8h]
  Microsoft::WRL::ComPtr<IImmersiveApplication> spApp; // [rsp+78h] [rbp+28h] BYREF

  v19 = -2LL;
  if ( !CallerIdentity::IsShellExperienceAppId(pszAppId) )
  {
    spShellController.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spShellController);
    Instance = CoCreateInstance(
                 &CLSID_ImmersiveShell,
                 0LL,
                 4u,
                 &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 (LPVOID *)&spShellController.ptr_);
    v6 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x35u,
        "shell\\twinui\\splashscreen\\immersivesplash.cpp",
        Instance);
    }
    else
    {
      spAppViewManager.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppViewManager);
      Service = IUnknown_QueryService(
                  spShellController.ptr_,
                  &IID_IAppViewManager,
                  &GUID_24fdf66c_aad4_4512_b94b_3480c0ffee84,
                  (void **)&spAppViewManager.ptr_);
      v6 = Service;
      if ( Service < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x39u,
          "shell\\twinui\\splashscreen\\immersivesplash.cpp",
          Service);
      }
      else
      {
        spApp.ptr_ = 0LL;
        ptr = spAppViewManager.ptr_;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
        v9 = ((__int64 (__fastcall *)(IAppViewManager *, __int64, const wchar_t *))ptr->GetViewForSwitch)(
               ptr,
               1LL,
               pszAppId);
        v6 = v9;
        if ( v9 < 0 )
        {
          v11 = 61;
        }
        else
        {
          Microsoft::WRL::ComPtr<ISplashScreen>::InternalRelease(&this->_spTrueSplashScreen);
          v9 = IUnknown_QueryService(
                 spApp.ptr_,
                 &GUID_0e0da070_2224_4934_8090_041f7ff223eb,
                 &GUID_0e0da070_2224_4934_8090_041f7ff223eb,
                 (void **)&this->_spTrueSplashScreen.ptr_);
          v6 = v9;
          if ( v9 >= 0 )
          {
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppViewManager);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spShellController);
            return 0LL;
          }
          v11 = 65;
        }
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v11,
          "shell\\twinui\\splashscreen\\immersivesplash.cpp",
          v9);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppViewManager);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spShellController);
    return v6;
  }
  p_spFakeSplashScreenEvents = &this->_spFakeSplashScreenEvents;
  v13 = this->_spFakeSplashScreenEvents.ptr_;
  if ( v13 )
  {
    p_spFakeSplashScreenEvents->ptr_ = 0LL;
    v13->Release(v13);
  }
  v14 = CoCreateInstance(
          &CLSID_SplashScreenEvents,
          0LL,
          1u,
          &GUID_0e8c8da1_11b5_4fad_975a_14f51015e07a,
          (LPVOID *)&this->_spFakeSplashScreenEvents.ptr_);
  if ( v14 >= 0 )
  {
    v14 = p_spFakeSplashScreenEvents->ptr_->Initialize(p_spFakeSplashScreenEvents->ptr_);
    if ( v14 >= 0 )
    {
      v16 = p_spFakeSplashScreenEvents->ptr_->NotifySplashScreenDismissed(p_spFakeSplashScreenEvents->ptr_);
      v6 = v16;
      if ( v16 >= 0 )
        return 0LL;
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x49u,
        "shell\\twinui\\splashscreen\\immersivesplash.cpp",
        v16);
      return v6;
    }
    v15 = 72;
  }
  else
  {
    v15 = 71;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v15, "shell\\twinui\\splashscreen\\immersivesplash.cpp", v14);
  return (unsigned int)v14;
}
