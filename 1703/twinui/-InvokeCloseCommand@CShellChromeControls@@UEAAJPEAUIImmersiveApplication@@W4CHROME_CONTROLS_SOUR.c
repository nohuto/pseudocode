/*
 * XREFs of ?InvokeCloseCommand@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x180026D20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180056920 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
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
  GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr((CShellChromeControls *)((char *)this - 104), &result);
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
      0x114u,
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
      wil::details::in1diag3::Return_Hr(retaddr, 0x115u, "shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v7);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppCrusher);
  return (unsigned int)Service;
}
