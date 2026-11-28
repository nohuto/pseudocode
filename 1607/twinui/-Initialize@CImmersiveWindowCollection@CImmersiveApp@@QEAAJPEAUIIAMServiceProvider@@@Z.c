/*
 * XREFs of ?Initialize@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUIIAMServiceProvider@@@Z @ 0x1800BA3B0
 * Callers:
 *     ?RuntimeClassInitialize@CImmersiveApp@@QEAAJPEBG0KPEAUIImmersiveMonitor@@PEAUPER_APPLICATION_DATA@@PEAUIIAMServiceProvider@@@Z @ 0x18009A080 (-RuntimeClassInitialize@CImmersiveApp@@QEAAJPEBG0KPEAUIImmersiveMonitor@@PEAUPER_APPLICATION_DAT.c)
 * Callees:
 *     ?IsQuirkEnabled@CImmersiveApp@@UEAAHW4__MIDL___MIDL_itf_shpriv_core_0000_0017_0005@@@Z @ 0x180099B30 (-IsQuirkEnabled@CImmersiveApp@@UEAAHW4__MIDL___MIDL_itf_shpriv_core_0000_0017_0005@@@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIImmersiveApplication@@U?$InterfaceList@UIImmersiveApplicationInternal@@U?$InterfaceList@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@U?$InterfaceList@VObjectWithVisibility@ViewManagerInterop@Desktop@Shell@Internal@Windows@@U?$InterfaceList@V?$ChainLink@VObjectWithIamLock@@@Chaining@Shell@Internal@Windows@@U?$InterfaceList@UIServiceProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009CA10 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$Interfac_ea_18009CA10.c)
 *     ?InternalRelease@?$ComPtr@VCSplashScreen@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B3D84 (-InternalRelease@-$ComPtr@VCSplashScreen@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCSplashScreen@@V1@AEAPEAUHWND__@@AEA_NPEAUIApplicationPresentationLayer@@PEAUIInspectable@@@Details@WRL@Microsoft@@YAJPEAPEAVCSplashScreen@@AEAPEAUHWND__@@AEA_N$$QEAPEAUIApplicationPresentationLayer@@$$QEAPEAUIInspectable@@@Z @ 0x1800B3F4C (--$MakeAndInitialize@VCSplashScreen@@V1@AEAPEAUHWND__@@AEA_NPEAUIApplicationPresentationLayer@@P.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationPresentationLayer@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B5A00 (-InternalRelease@-$ComPtr@UIApplicationPresentationLayer@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?OnFramePositionChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAJXZ @ 0x1800B8BF8 (-OnFramePositionChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAJXZ.c)
 *     ?GetFrame@CFrameApplicationPresentation@@UEAAJPEAPEAUIApplicationFrameProxy@@@Z @ 0x1800BB730 (-GetFrame@CFrameApplicationPresentation@@UEAAJPEAPEAUIApplicationFrameProxy@@@Z.c)
 *     ?IsVisible@CFrameApplicationPresentation@@UEBA_NXZ @ 0x1800BBD10 (-IsVisible@CFrameApplicationPresentation@@UEBA_NXZ.c)
 *     ?GetFrameWindow@CApplicationFrameWrapper@@UEAAJPEAPEAUHWND__@@@Z @ 0x1800BDDA0 (-GetFrameWindow@CApplicationFrameWrapper@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameProxy@@@WRL@Microsoft@@IEAAKXZ @ 0x18017BA0C (-InternalRelease@-$ComPtr@UIApplicationFrameProxy@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CFrameApplicationPresentation_CreateInstance@@YAJPEBGK_NPEAUIIAMServiceProvider@@PEAUIImmersiveApplicationInternal@@AEBU_GUID@@PEAPEAX@Z @ 0x18018777C (-CFrameApplicationPresentation_CreateInstance@@YAJPEBGK_NPEAUIIAMServiceProvider@@PEAUIImmersive.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveApp::CImmersiveWindowCollection::Initialize(
        CImmersiveApp::CImmersiveWindowCollection *this,
        struct IIAMServiceProvider *a2)
{
  _BYTE *v4; // rcx
  __int64 (__fastcall *v5)(_BYTE *, int); // rax
  int IsQuirkEnabled; // eax
  bool v7; // bl
  __int64 v8; // rax
  struct IImmersiveApplicationInternal *v9; // rdi
  CFrameApplicationPresentation **v10; // r14
  int Instance; // ebx
  CFrameApplicationPresentation *v12; // rbx
  __int64 (__fastcall *v13)(CFrameApplicationPresentation *__hidden, struct IApplicationFrameProxy **); // rax
  int Frame; // eax
  __int64 (__fastcall *v15)(CApplicationFrameWrapper *__hidden, HWND *); // rax
  int v16; // eax
  __int64 (__fastcall ***v17)(__int64, const GUID *, struct IInspectable **); // rcx
  __int64 (__fastcall *v18)(__int64, const GUID *, struct IInspectable **); // rax
  volatile int *v19; // rdx
  __int64 v20; // rbx
  __int64 (*v21)(void); // rax
  char IsVisible; // al
  _BYTE *v24; // rcx
  __int64 (__fastcall *v25)(_BYTE *, int); // rax
  const struct _GUID *v27; // [rsp+28h] [rbp-38h]
  struct IInspectable *v28; // [rsp+40h] [rbp-20h] BYREF
  struct IApplicationPresentationLayer *v29[3]; // [rsp+48h] [rbp-18h] BYREF
  struct IInspectable *v30; // [rsp+90h] [rbp+30h] BYREF
  struct IApplicationFrameProxy *v31; // [rsp+A0h] [rbp+40h] BYREF
  HWND v32; // [rsp+A8h] [rbp+48h] BYREF

  v29[1] = (struct IApplicationPresentationLayer *)-2LL;
  *((_BYTE *)this + 162) = 0;
  v4 = (_BYTE *)(*((_QWORD *)this + 15) + 72LL);
  v5 = *(__int64 (__fastcall **)(_BYTE *, int))(*(_QWORD *)v4 + 328LL);
  if ( v5 == CImmersiveApp::IsQuirkEnabled )
    IsQuirkEnabled = CImmersiveApp::IsQuirkEnabled(v4, 0);
  else
    IsQuirkEnabled = v5(v4, 0);
  v7 = 0;
  if ( IsQuirkEnabled )
  {
    v24 = (_BYTE *)(*((_QWORD *)this + 15) + 72LL);
    v25 = *(__int64 (__fastcall **)(_BYTE *, int))(*(_QWORD *)v24 + 328LL);
    if ( !(v25 == CImmersiveApp::IsQuirkEnabled ? CImmersiveApp::IsQuirkEnabled(v24, 4) : (unsigned int)v25(v24, 4)) )
      v7 = 1;
  }
  v8 = *((_QWORD *)this + 15);
  if ( v8 )
    v9 = (struct IImmersiveApplicationInternal *)(v8 + 80);
  else
    v9 = 0LL;
  v10 = (CFrameApplicationPresentation **)((char *)this + 112);
  Microsoft::WRL::ComPtr<IApplicationPresentationLayer>::InternalRelease((__int64 *)this + 14);
  Instance = CFrameApplicationPresentation_CreateInstance(
               *(const unsigned __int16 **)(*((_QWORD *)this + 15) + 472LL),
               *(_DWORD *)(*((_QWORD *)this + 15) + 480LL),
               v7,
               a2,
               v9,
               v27,
               (void **)this + 14);
  if ( Instance >= 0 )
  {
    v31 = 0LL;
    v12 = *v10;
    Microsoft::WRL::ComPtr<IApplicationFrameProxy>::InternalRelease(&v31);
    v13 = *(__int64 (__fastcall **)(CFrameApplicationPresentation *__hidden, struct IApplicationFrameProxy **))(*(_QWORD *)v12 + 104LL);
    if ( v13 == CFrameApplicationPresentation::GetFrame )
      Frame = CFrameApplicationPresentation::GetFrame(v12, &v31);
    else
      Frame = v13(v12, &v31);
    Instance = Frame;
    if ( Frame >= 0 )
    {
      v15 = *(__int64 (__fastcall **)(CApplicationFrameWrapper *__hidden, HWND *))(*(_QWORD *)v31 + 24LL);
      v16 = v15 == CApplicationFrameWrapper::GetFrameWindow
          ? CApplicationFrameWrapper::GetFrameWindow(v31, &v32)
          : v15(v31, &v32);
      Instance = v16;
      if ( v16 >= 0 )
      {
        v30 = 0LL;
        Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v30);
        v17 = (__int64 (__fastcall ***)(__int64, const GUID *, struct IInspectable **))*((_QWORD *)this + 15);
        v18 = **v17;
        if ( (char *)v18 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveApplication,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationInternal,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Desktop::ViewManagerInterop::ObjectWithVisibility,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Chaining::ChainLink<ObjectWithIamLock>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::QueryInterface )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveApplication,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationInternal,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Desktop::ViewManagerInterop::ObjectWithVisibility,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Chaining::ChainLink<ObjectWithIamLock>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::QueryInterface(
            (__int64)v17,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            &v30);
        else
          v18((__int64)v17, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &v30);
        v28 = v30;
        v29[0] = *v10;
        v20 = *((_QWORD *)this + 15);
        Microsoft::WRL::ComPtr<CSplashScreen>::InternalRelease((volatile signed __int64 **)this + 26, v19);
        Instance = Microsoft::WRL::Details::MakeAndInitialize<CSplashScreen,CSplashScreen,HWND__ * &,bool &,IApplicationPresentationLayer *,IInspectable *>(
                     (volatile signed __int64 **)this + 26,
                     &v32,
                     (char *)(v20 + 597),
                     v29,
                     &v28);
        Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v30);
      }
    }
    Microsoft::WRL::ComPtr<IApplicationFrameProxy>::InternalRelease(&v31);
    if ( Instance >= 0 )
    {
      v21 = *(__int64 (**)(void))(*(_QWORD *)*v10 + 72LL);
      if ( (char *)v21 == (char *)CFrameApplicationPresentation::IsVisible )
        IsVisible = CFrameApplicationPresentation::IsVisible(*v10);
      else
        IsVisible = v21();
      *((_BYTE *)this + 160) = IsVisible;
      CImmersiveApp::CImmersiveWindowCollection::OnFramePositionChanged(this);
    }
  }
  return (unsigned int)Instance;
}
