/*
 * XREFs of ?LoadIconW@CIconLoader@@UEAAJPEAUIApplicationView@@UtagSIZE@@1IPEAUIApplicationViewIconLoaderNotifications@@@Z @ 0x1800D05F0
 * Callers:
 *     ?LoadIconW@CIconLoaderInternal@@UEAAJPEAUIApplicationView@@AEBUtagSIZE@@1IPEAUISwitchItem@@@Z @ 0x1800D00B0 (-LoadIconW@CIconLoaderInternal@@UEAAJPEAUIApplicationView@@AEBUtagSIZE@@1IPEAUISwitchItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003F140 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCWindowIconLoader@@V1@AEAPEAUIWin32ApplicationView@@AEBUtagSIZE@@AEAPEAUIApplicationViewIconLoaderNotifications@@AEAPEAUIIconLoadingFunctions@@@Details@WRL@Microsoft@@YAJPEAPEAVCWindowIconLoader@@AEAPEAUIWin32ApplicationView@@AEBUtagSIZE@@AEAPEAUIApplicationViewIconLoaderNotifications@@AEAPEAUIIconLoadingFunctions@@@Z @ 0x1800D0820 (--$MakeAndInitialize@VCWindowIconLoader@@V1@AEAPEAUIWin32ApplicationView@@AEBUtagSIZE@@AEAPEAUIA.c)
 *     ?CIconLoadingFunctions_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D0908 (-CIconLoadingFunctions_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?LoadWinRTIcon@@YAJPEAUIWinRTApplicationView@@AEBUtagSIZE@@11IPEAUIApplicationViewIconLoaderNotifications@@@Z @ 0x1802E9144 (-LoadWinRTIcon@@YAJPEAUIWinRTApplicationView@@AEBUtagSIZE@@11IPEAUIApplicationViewIconLoaderNoti.c)
 */

__int64 __fastcall CIconLoader::LoadIconW(
        CIconLoader *this,
        IApplicationView *pView,
        tagSIZE desiredSize,
        tagSIZE win8IconSize,
        unsigned int dpi,
        IApplicationViewIconLoaderNotifications *pCallback)
{
  IApplicationView_vtbl *v6; // rax
  int v8; // eax
  const _GUID *v9; // rcx
  int Instance; // eax
  int v11; // ebx
  HRESULT v12; // eax
  CWindowIconLoader *v13; // rcx
  void (*Release)(void); // rax
  IWinRTApplicationView *v15; // rcx
  IWin32ApplicationView *v16; // rcx
  HRESULT v18; // r9d
  unsigned int v19; // edx
  HRESULT v20; // eax
  unsigned int v21; // edx
  Microsoft::WRL::ComPtr<IWin32ApplicationView> spWin32View; // [rsp+30h] [rbp-30h] BYREF
  CWindowIconLoader *result; // [rsp+38h] [rbp-28h] BYREF
  IIconLoadingFunctions *ptr; // [rsp+40h] [rbp-20h] BYREF
  IApplicationViewIconLoaderNotifications *v25; // [rsp+48h] [rbp-18h] BYREF
  IWin32ApplicationView *v26; // [rsp+50h] [rbp-10h] BYREF
  void *retaddr; // [rsp+68h] [rbp+8h]
  Microsoft::WRL::ComPtr<IWinRTApplicationView> spWinRTView; // [rsp+78h] [rbp+18h] BYREF
  tagSIZE sizeBitmap; // [rsp+80h] [rbp+20h] BYREF
  tagSIZE sizeIcon; // [rsp+88h] [rbp+28h] BYREF

  sizeIcon = win8IconSize;
  sizeBitmap = desiredSize;
  v6 = pView->__vftable;
  spWin32View.ptr_ = 0LL;
  v8 = v6->QueryInterface(pView, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, (void **)&spWin32View.ptr_);
  spWinRTView.ptr_ = 0LL;
  if ( v8 < 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWinRTView);
    v20 = pView->QueryInterface(pView, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387, (void **)&spWinRTView);
    v11 = v20;
    if ( v20 >= 0 )
    {
      v20 = LoadWinRTIcon(spWinRTView.ptr_, &sizeBitmap, &sizeBitmap, &sizeIcon, dpi, pCallback);
      v11 = v20;
      if ( v20 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWinRTView);
LABEL_11:
        v11 = 0;
        goto LABEL_12;
      }
      v21 = 136;
    }
    else
    {
      v21 = 128;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v21,
      "shell\\twinui\\multitaskingview\\lib\\iconloader.cpp",
      v20);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWinRTView);
  }
  else
  {
    Instance = CIconLoadingFunctions_CreateInstance(v9, (void **)&spWinRTView.ptr_);
    v11 = Instance;
    if ( Instance < 0 )
    {
      v18 = Instance;
      v19 = 117;
    }
    else
    {
      result = 0LL;
      ptr = (IIconLoadingFunctions *)spWinRTView.ptr_;
      v25 = pCallback;
      v26 = spWin32View.ptr_;
      v12 = Microsoft::WRL::Details::MakeAndInitialize<CWindowIconLoader,CWindowIconLoader,IWin32ApplicationView * &,tagSIZE const &,IApplicationViewIconLoaderNotifications * &,IIconLoadingFunctions * &>(
              &result,
              &v26,
              &sizeBitmap,
              &v25,
              &ptr);
      v11 = v12;
      if ( v12 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0xB1u,
          "shell\\twinui\\multitaskingview\\lib\\windowiconloader.cpp",
          v12);
      v13 = result;
      if ( result )
      {
        result = 0LL;
        Release = (void (*)(void))v13->Release;
        if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v13);
        else
          Release();
      }
      if ( v11 >= 0 )
      {
        v15 = spWinRTView.ptr_;
        if ( spWinRTView.ptr_ )
        {
          spWinRTView.ptr_ = 0LL;
          v15->Release(v15);
        }
        goto LABEL_11;
      }
      v18 = v11;
      v19 = 123;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v19,
      "shell\\twinui\\multitaskingview\\lib\\iconloader.cpp",
      v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWinRTView);
  }
LABEL_12:
  v16 = spWin32View.ptr_;
  if ( spWin32View.ptr_ )
  {
    spWin32View.ptr_ = 0LL;
    v16->Release(v16);
  }
  return (unsigned int)v11;
}
