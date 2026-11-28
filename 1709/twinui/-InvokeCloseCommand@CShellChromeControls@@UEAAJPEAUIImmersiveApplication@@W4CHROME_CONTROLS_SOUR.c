/*
 * XREFs of ?InvokeCloseCommand@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x180016490
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18005E698 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellChromeControls::InvokeCloseCommand(
        CShellChromeControls *this,
        IImmersiveApplication *pApp,
        CHROME_CONTROLS_SOURCE src)
{
  Microsoft::WRL::ComPtr<IUnknown> *GITSitePtr; // rax
  int Service; // ebx
  HRESULT v7; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveAppCrusher> spAppCrusher; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> result; // [rsp+58h] [rbp+20h] BYREF

  spAppCrusher.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppCrusher);
  GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr((CShellChromeControls *)((char *)this - 144), &result);
  Service = IUnknown_QueryService(
              GITSitePtr->ptr_,
              (const GUID *const)&SID_AppCrusher,
              &GUID_55c8429b_3f9e_4736_96a2_1c56e2dfc883,
              (void **)&spAppCrusher.ptr_);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&result);
  if ( Service < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x10Bu,
      "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      Service);
  }
  else
  {
    v7 = ((__int64 (__fastcall *)(IImmersiveAppCrusher *, IImmersiveApplication *, __int64))spAppCrusher.ptr_->CloseApp)(
           spAppCrusher.ptr_,
           pApp,
           5LL);
    Service = v7;
    if ( v7 < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 0x10Cu, "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v7);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppCrusher);
  return (unsigned int)Service;
}
