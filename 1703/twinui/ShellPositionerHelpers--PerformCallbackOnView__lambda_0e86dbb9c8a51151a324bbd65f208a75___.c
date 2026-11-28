/*
 * XREFs of ShellPositionerHelpers::PerformCallbackOnView__lambda_0e86dbb9c8a51151a324bbd65f208a75___ @ 0x18007FA48
 * Callers:
 *     ?IsViewFullScreen@CFullScreenManager@@UEAAJPEAUIApplicationView@@PEAH@Z @ 0x180088B10 (-IsViewFullScreen@CFullScreenManager@@UEAAJPEAUIApplicationView@@PEAH@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIShellPositionerProxy@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006BC50 (-Release@-$RuntimeClass@U-$InterfaceList@UIShellPositionerProxy@@VNil@Details@WRL@Microsoft@@@De.c)
 *     ?PerformSyncCallback@ShellPositionerProxy@@UEAAJPEAUIShellPositionerCallback@@@Z @ 0x18006BD30 (-PerformSyncCallback@ShellPositionerProxy@@UEAAJPEAUIShellPositionerCallback@@@Z.c)
 *     ?GetPositionerProxy@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerProxy@@@Z @ 0x18006D030 (-GetPositionerProxy@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerPr.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIShellPositionerCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007FBA0 (-Release@-$RuntimeClass@U-$InterfaceList@UIShellPositionerCallback@@U-$InterfaceList@VFtmBase@WR.c)
 *     Microsoft::WRL::Details::Make_ShellPositionerHelpers::ShellPositionerCallback__lambda_0e86dbb9c8a51151a324bbd65f208a75_____lambda_0e86dbb9c8a51151a324bbd65f208a75__const_&___ptr64_ @ 0x18007FCC0 (Microsoft--WRL--Details--Make_ShellPositionerHelpers--ShellPositionerCallback__lambda_0e86dbb9c8.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ShellPositionerHelpers::PerformCallbackOnView__lambda_0e86dbb9c8a51151a324bbd65f208a75___(
        IUnknown *punkSite,
        IApplicationView *view,
        const CFullScreenManager::IsViewFullScreen::__l10::<lambda_0e86dbb9c8a51151a324bbd65f208a75> *fn)
{
  int Service; // eax
  unsigned int v6; // edi
  HRESULT (__fastcall *GetPositionerProxy)(IShellPositionerManager *, IApplicationView *, IShellPositionerProxy **); // rax
  HRESULT v8; // eax
  IBasicPositioner **v9; // rax
  IBasicPositioner *v10; // rbx
  ShellPositionerHelpers::ShellPositionerCallback<<lambda_0e86dbb9c8a51151a324bbd65f208a75> > *ptr; // rcx
  HRESULT (__fastcall *PerformSyncCallback)(IShellPositionerProxy *, IShellPositionerCallback *); // rax
  HRESULT v13; // eax
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerProxy,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v15; // rcx
  void (*v16)(void); // rax
  IShellPositionerManager *v17; // rcx
  Microsoft::WRL::ComPtr<IShellPositionerManager> shellPositionerManager; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<ShellPositionerHelpers::ShellPositionerCallback<<lambda_0e86dbb9c8a51151a324bbd65f208a75> > > result; // [rsp+28h] [rbp-8h] BYREF
  void *retaddr; // [rsp+38h] [rbp+8h]
  Microsoft::WRL::ComPtr<IShellPositionerProxy> positionerProxy; // [rsp+58h] [rbp+28h] BYREF

  shellPositionerManager.ptr_ = 0LL;
  Service = IUnknown_QueryService(
              punkSite,
              &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
              &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
              (void **)&shellPositionerManager.ptr_);
  v6 = Service;
  if ( Service < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x52u, "shell\\inc\\shellpositionerhelpers.h", Service);
  }
  else
  {
    positionerProxy.ptr_ = 0LL;
    GetPositionerProxy = shellPositionerManager.ptr_->GetPositionerProxy;
    if ( (char *)GetPositionerProxy == (char *)ShellPositionerManager::GetPositionerProxy )
      v8 = ShellPositionerManager::GetPositionerProxy(
             (ShellPositionerManager *)shellPositionerManager.ptr_,
             view,
             (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerProxy,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **)&positionerProxy);
    else
      v8 = GetPositionerProxy(shellPositionerManager.ptr_, view, &positionerProxy.ptr_);
    v6 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x56u, "shell\\inc\\shellpositionerhelpers.h", v8);
    }
    else
    {
      v9 = (IBasicPositioner **)Microsoft::WRL::Details::Make_ShellPositionerHelpers::ShellPositionerCallback__lambda_0e86dbb9c8a51151a324bbd65f208a75_____lambda_0e86dbb9c8a51151a324bbd65f208a75__const_____ptr64_(
                                  &result,
                                  fn);
      v10 = *v9;
      *v9 = 0LL;
      ptr = result.ptr_;
      if ( result.ptr_ )
      {
        result.ptr_ = 0LL;
        ptr->Release(ptr);
      }
      if ( v10 )
      {
        PerformSyncCallback = positionerProxy.ptr_->PerformSyncCallback;
        if ( (char *)PerformSyncCallback == (char *)ShellPositionerProxy::PerformSyncCallback )
          v13 = ShellPositionerProxy::PerformSyncCallback((ShellPositionerProxy *)positionerProxy.ptr_, v10);
        else
          v13 = PerformSyncCallback(positionerProxy.ptr_, (IShellPositionerCallback *)v10);
        v6 = v13;
        if ( v13 < 0 )
          wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x5Du, "shell\\inc\\shellpositionerhelpers.h", v13);
        else
          v6 = 0;
      }
      else
      {
        v6 = -2147024882;
        wil::details::in1diag3::Return_Hr(retaddr, 0x5Au, "shell\\inc\\shellpositionerhelpers.h", -2147024882);
      }
      if ( v10 )
      {
        Release = v10->Release;
        if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v10);
        else
          Release(v10);
      }
    }
    v15 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerProxy,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)positionerProxy.ptr_;
    if ( positionerProxy.ptr_ )
    {
      positionerProxy.ptr_ = 0LL;
      v16 = (void (*)(void))v15->Release;
      if ( (char *)v16 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerProxy,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerProxy,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v15);
      else
        v16();
    }
  }
  v17 = shellPositionerManager.ptr_;
  if ( shellPositionerManager.ptr_ )
  {
    shellPositionerManager.ptr_ = 0LL;
    v17->Release(v17);
  }
  return v6;
}
