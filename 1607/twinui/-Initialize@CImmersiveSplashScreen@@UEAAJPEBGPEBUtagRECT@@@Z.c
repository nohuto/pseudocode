/*
 * XREFs of ?Initialize@CImmersiveSplashScreen@@UEAAJPEBGPEBUtagRECT@@@Z @ 0x180163A40
 * Callers:
 *     ?v_CreateSplashScreen@CImmersiveWindowFactory@@EEAAJW4SPLASHSCREEN_FLAGS@@PEAPEAUISplashScreen@@@Z @ 0x1800DDB10 (-v_CreateSplashScreen@CImmersiveWindowFactory@@EEAAJW4SPLASHSCREEN_FLAGS@@PEAPEAUISplashScreen@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetViewForSwitch@CAppViewManager@@UEAAJW4GET_VIEW_FOR_SWITCH_TYPE@@PEBGPEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x1800C2C20 (-GetViewForSwitch@CAppViewManager@@UEAAJW4GET_VIEW_FOR_SWITCH_TYPE@@PEBGPEAUIImmersiveMonitor@@P.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsShellExperienceAppId@CallerIdentity@@YA_NPEBG@Z @ 0x180163BE8 (-IsShellExperienceAppId@CallerIdentity@@YA_NPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UISplashScreen@@@WRL@Microsoft@@IEAAKXZ @ 0x1801950A0 (-InternalRelease@-$ComPtr@UISplashScreen@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveSplashScreen::Initialize(
        void **this,
        const unsigned __int16 *a2,
        const struct tagRECT *a3)
{
  HRESULT Instance; // eax
  unsigned __int32 v6; // ebx
  HRESULT v7; // eax
  void *v8; // rbx
  __int64 (__fastcall *v9)(void *, __int64, const unsigned __int16 *); // rax
  int ViewForSwitch; // eax
  HRESULT Service; // eax
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  _QWORD *v15; // rbx
  void *v16; // rcx
  HRESULT v17; // eax
  unsigned __int32 v18; // edi
  __int64 v19; // rdx
  int v20; // eax
  void *ppvOut; // [rsp+30h] [rbp-20h] BYREF
  IUnknown *punk[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  IUnknown *v24; // [rsp+78h] [rbp+28h] BYREF

  punk[1] = (IUnknown *)-2LL;
  if ( !CallerIdentity::IsShellExperienceAppId((LPCWCH)a2, a2) )
  {
    punk[0] = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)punk);
    Instance = CoCreateInstance(
                 &CLSID_ImmersiveShell,
                 0LL,
                 4u,
                 &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 (LPVOID *)punk);
    v6 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x35,
        (__int64)"shell\\twinui\\splashscreen\\immersivesplash.cpp",
        (const char *)(unsigned int)Instance);
    }
    else
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      v7 = IUnknown_QueryService(punk[0], &IID_IAppViewManager, &GUID_24fdf66c_aad4_4512_b94b_3480c0ffee84, &ppvOut);
      v6 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x39,
          (__int64)"shell\\twinui\\splashscreen\\immersivesplash.cpp",
          (const char *)(unsigned int)v7);
      }
      else
      {
        v24 = 0LL;
        v8 = ppvOut;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
        v9 = *(__int64 (__fastcall **)(void *, __int64, const unsigned __int16 *))(*(_QWORD *)v8 + 56LL);
        if ( (char *)v9 == (char *)CAppViewManager::GetViewForSwitch )
          ViewForSwitch = CAppViewManager::GetViewForSwitch((__int64)v8, 1, a2, 0LL, &v24);
        else
          ViewForSwitch = v9(v8, 1LL, a2);
        v6 = ViewForSwitch;
        if ( ViewForSwitch < 0 )
        {
          v13 = (unsigned int)ViewForSwitch;
          v14 = 61LL;
        }
        else
        {
          Microsoft::WRL::ComPtr<ISplashScreen>::InternalRelease(this + 6);
          Service = IUnknown_QueryService(
                      v24,
                      &GUID_0e0da070_2224_4934_8090_041f7ff223eb,
                      &GUID_0e0da070_2224_4934_8090_041f7ff223eb,
                      this + 6);
          v6 = Service;
          if ( Service >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)punk);
            return 0LL;
          }
          v13 = (unsigned int)Service;
          v14 = 65LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v14,
          (__int64)"shell\\twinui\\splashscreen\\immersivesplash.cpp",
          (const char *)v13);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)punk);
    return v6;
  }
  v15 = this + 5;
  v16 = this[5];
  if ( v16 )
  {
    *v15 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
  }
  v17 = CoCreateInstance(&CLSID_SplashScreenEvents, 0LL, 1u, &GUID_0e8c8da1_11b5_4fad_975a_14f51015e07a, this + 5);
  v18 = v17;
  if ( v17 >= 0 )
  {
    v17 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v15 + 32LL))(*v15);
    v18 = v17;
    if ( v17 >= 0 )
    {
      v20 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v15 + 24LL))(*v15);
      v6 = v20;
      if ( v20 >= 0 )
        return 0LL;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x49,
        (__int64)"shell\\twinui\\splashscreen\\immersivesplash.cpp",
        (const char *)(unsigned int)v20);
      return v6;
    }
    v19 = 72LL;
  }
  else
  {
    v19 = 71LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v19,
    (__int64)"shell\\twinui\\splashscreen\\immersivesplash.cpp",
    (const char *)(unsigned int)v17);
  return v18;
}
