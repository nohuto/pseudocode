/*
 * XREFs of ?InvokeMinimizeCommand@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x1800A1620
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18005E698 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellChromeControls::InvokeMinimizeCommand(
        CShellChromeControls *this,
        IImmersiveApplication *pApp,
        CHROME_CONTROLS_SOURCE src)
{
  IUnknown **GITSitePtr; // rax
  int Service; // ebx
  int v7; // eax
  HRESULT v9; // r9d
  unsigned int v10; // edx
  IUnknown **v11; // rax
  HRESULT v12; // eax
  Microsoft::WRL::ComPtr<IFullScreenManager> spFullScreenManager; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> result; // [rsp+28h] [rbp-8h] BYREF
  void *retaddr; // [rsp+48h] [rbp+18h]
  int fFullScreen; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveAppCrusher> spAC; // [rsp+68h] [rbp+38h] BYREF

  spFullScreenManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFullScreenManager);
  GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(
                 (CShellChromeControls *)((char *)this - 144),
                 (Microsoft::WRL::FtmBase **)&spAC);
  Service = IUnknown_QueryService(
              *GITSitePtr,
              (const GUID *const)&SID_FullScreenManager,
              &GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
              (void **)&spFullScreenManager.ptr_);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&spAC);
  if ( Service < 0 )
  {
    v9 = Service;
    v10 = 276;
LABEL_8:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v10,
      "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      v9);
    goto LABEL_5;
  }
  v7 = spFullScreenManager.ptr_->IsFullScreen(spFullScreenManager.ptr_, pApp, &fFullScreen);
  Service = v7;
  if ( v7 < 0 )
  {
    v9 = v7;
    v10 = 277;
    goto LABEL_8;
  }
  if ( fFullScreen )
  {
    spAC.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAC);
    v11 = CWRLObjectWithGITSite::_GetGITSitePtr(
            (CShellChromeControls *)((char *)this - 144),
            (Microsoft::WRL::FtmBase **)&result);
    Service = IUnknown_QueryService(
                *v11,
                (const GUID *const)&SID_AppCrusher,
                &GUID_55c8429b_3f9e_4736_96a2_1c56e2dfc883,
                (void **)&spAC.ptr_);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&result);
    if ( Service >= 0 )
    {
      v12 = spAC.ptr_->MinimizeApp(spAC.ptr_, pApp, ACMF_USE_DESKTOP_ANIMATIONS);
      Service = v12;
      if ( v12 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x11Au,
          "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
          v12);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x119u,
        "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
        Service);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAC);
  }
  else
  {
    Service = 0;
  }
LABEL_5:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFullScreenManager);
  return (unsigned int)Service;
}
