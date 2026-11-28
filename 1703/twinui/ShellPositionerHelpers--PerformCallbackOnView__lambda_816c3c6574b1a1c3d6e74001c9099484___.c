/*
 * XREFs of ShellPositionerHelpers::PerformCallbackOnView__lambda_816c3c6574b1a1c3d6e74001c9099484___ @ 0x180023804
 * Callers:
 *     ?CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUIClosePopupCallback@@PEAUIUnknown@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x180022DE0 (-CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUICloseP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellPositionerProxy@@@WRL@Microsoft@@IEAAKXZ @ 0x180016314 (-InternalRelease@-$ComPtr@UIShellPositionerProxy@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Microsoft::WRL::Details::Make_ShellPositionerHelpers::ShellPositionerCallback__lambda_816c3c6574b1a1c3d6e74001c9099484_____lambda_816c3c6574b1a1c3d6e74001c9099484__const_&___ptr64_ @ 0x180022428 (Microsoft--WRL--Details--Make_ShellPositionerHelpers--ShellPositionerCallback__lambda_816c3c6574.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PerformSyncCallback@ShellPositionerProxy@@UEAAJPEAUIShellPositionerCallback@@@Z @ 0x18006BD30 (-PerformSyncCallback@ShellPositionerProxy@@UEAAJPEAUIShellPositionerCallback@@@Z.c)
 *     ?GetPositionerProxy@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerProxy@@@Z @ 0x18006D030 (-GetPositionerProxy@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerPr.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIShellPositionerCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007FBA0 (-Release@-$RuntimeClass@U-$InterfaceList@UIShellPositionerCallback@@U-$InterfaceList@VFtmBase@WR.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ShellPositionerHelpers::PerformCallbackOnView__lambda_816c3c6574b1a1c3d6e74001c9099484___(
        IUnknown *punkSite,
        IApplicationView *view,
        const CAppCrusher::CloseApp::__l8::<lambda_816c3c6574b1a1c3d6e74001c9099484> *fn)
{
  int Service; // eax
  unsigned int v7; // edi
  IShellPositionerManager *ptr; // rbx
  HRESULT (__fastcall *GetPositionerProxy)(IShellPositionerManager *, IApplicationView *, IShellPositionerProxy **); // rax
  HRESULT v10; // eax
  Microsoft::WRL::ComPtr<ShellPositionerHelpers::ShellPositionerCallback<<lambda_816c3c6574b1a1c3d6e74001c9099484> > > *v11; // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v12; // rbx
  ShellPositionerHelpers::ShellPositionerCallback<<lambda_816c3c6574b1a1c3d6e74001c9099484> > *v13; // rcx
  HRESULT (__fastcall *PerformSyncCallback)(IShellPositionerProxy *, IShellPositionerCallback *); // rax
  HRESULT v15; // eax
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  Microsoft::WRL::ComPtr<IShellPositionerManager> shellPositionerManager; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<ShellPositionerHelpers::ShellPositionerCallback<<lambda_816c3c6574b1a1c3d6e74001c9099484> > > result; // [rsp+28h] [rbp-8h] BYREF
  void *retaddr; // [rsp+48h] [rbp+18h]
  Microsoft::WRL::ComPtr<IShellPositionerProxy> positionerProxy; // [rsp+68h] [rbp+38h] BYREF

  shellPositionerManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellPositionerManager);
  Service = IUnknown_QueryService(
              punkSite,
              &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
              &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
              (void **)&shellPositionerManager.ptr_);
  v7 = Service;
  if ( Service < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x52u, "shell\\inc\\shellpositionerhelpers.h", Service);
  }
  else
  {
    positionerProxy.ptr_ = 0LL;
    ptr = shellPositionerManager.ptr_;
    Microsoft::WRL::ComPtr<IShellPositionerProxy>::InternalRelease(&positionerProxy);
    GetPositionerProxy = ptr->GetPositionerProxy;
    if ( (char *)GetPositionerProxy == (char *)ShellPositionerManager::GetPositionerProxy )
      v10 = ShellPositionerManager::GetPositionerProxy((ShellPositionerManager *)ptr, view, &positionerProxy.ptr_);
    else
      v10 = GetPositionerProxy(ptr, view, &positionerProxy.ptr_);
    v7 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x56u, "shell\\inc\\shellpositionerhelpers.h", v10);
    }
    else
    {
      v11 = Microsoft::WRL::Details::Make_ShellPositionerHelpers::ShellPositionerCallback__lambda_816c3c6574b1a1c3d6e74001c9099484_____lambda_816c3c6574b1a1c3d6e74001c9099484__const_____ptr64_(
              &result,
              fn);
      v12 = v11->ptr_;
      v11->ptr_ = 0LL;
      v13 = result.ptr_;
      if ( result.ptr_ )
      {
        result.ptr_ = 0LL;
        v13->Release(v13);
      }
      if ( v12 )
      {
        PerformSyncCallback = positionerProxy.ptr_->PerformSyncCallback;
        if ( (char *)PerformSyncCallback == (char *)ShellPositionerProxy::PerformSyncCallback )
          v15 = ShellPositionerProxy::PerformSyncCallback((ShellPositionerProxy *)positionerProxy.ptr_, v12);
        else
          v15 = PerformSyncCallback(positionerProxy.ptr_, v12);
        v7 = v15;
        if ( v15 < 0 )
          wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x5Du, "shell\\inc\\shellpositionerhelpers.h", v15);
        else
          v7 = 0;
      }
      else
      {
        v7 = -2147024882;
        wil::details::in1diag3::Return_Hr(retaddr, 0x5Au, "shell\\inc\\shellpositionerhelpers.h", -2147024882);
      }
      if ( v12 )
      {
        Release = v12->Release;
        if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v12);
        else
          Release(v12);
      }
    }
    Microsoft::WRL::ComPtr<IShellPositionerProxy>::InternalRelease(&positionerProxy);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellPositionerManager);
  return v7;
}
