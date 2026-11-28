/*
 * XREFs of ShellPositionerHelpers::PerformCallbackOnView__lambda_5d42174c54b0947e2ae97df07c5be1df___ @ 0x18002399C
 * Callers:
 *     ?GetPositionerDataForView@SizeConversionViewInfo@@AEAAJPEAUIUnknown@@PEAUIApplicationView@@@Z @ 0x180023460 (-GetPositionerDataForView@SizeConversionViewInfo@@AEAAJPEAUIUnknown@@PEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellPositionerProxy@@@WRL@Microsoft@@IEAAKXZ @ 0x180016314 (-InternalRelease@-$ComPtr@UIShellPositionerProxy@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Microsoft::WRL::Details::Make_ShellPositionerHelpers::ShellPositionerCallback__lambda_5d42174c54b0947e2ae97df07c5be1df_____lambda_5d42174c54b0947e2ae97df07c5be1df__const_&___ptr64_ @ 0x18002369C (Microsoft--WRL--Details--Make_ShellPositionerHelpers--ShellPositionerCallback__lambda_5d42174c54.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PerformSyncCallback@ShellPositionerProxy@@UEAAJPEAUIShellPositionerCallback@@@Z @ 0x18006BD30 (-PerformSyncCallback@ShellPositionerProxy@@UEAAJPEAUIShellPositionerCallback@@@Z.c)
 *     ?GetPositionerProxy@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerProxy@@@Z @ 0x18006D030 (-GetPositionerProxy@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerPr.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIShellPositionerCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007FBA0 (-Release@-$RuntimeClass@U-$InterfaceList@UIShellPositionerCallback@@U-$InterfaceList@VFtmBase@WR.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ShellPositionerHelpers::PerformCallbackOnView__lambda_5d42174c54b0947e2ae97df07c5be1df___(
        IUnknown *punkSite,
        IApplicationView *view,
        const SizeConversionViewInfo::GetPositionerDataForView::__l4::<lambda_5d42174c54b0947e2ae97df07c5be1df> *fn)
{
  int Service; // eax
  unsigned int v7; // ebx
  IShellPositionerManager *ptr; // rbx
  HRESULT (__fastcall *GetPositionerProxy)(IShellPositionerManager *, IApplicationView *, IShellPositionerProxy **); // rax
  HRESULT v10; // eax
  Microsoft::WRL::ComPtr<ShellPositionerHelpers::ShellPositionerCallback<<lambda_5d42174c54b0947e2ae97df07c5be1df> > > *v11; // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v12; // rdi
  ShellPositionerHelpers::ShellPositionerCallback<<lambda_5d42174c54b0947e2ae97df07c5be1df> > *v13; // rcx
  HRESULT (__fastcall *PerformSyncCallback)(IShellPositionerProxy *, IShellPositionerCallback *); // rax
  HRESULT v15; // eax
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  Microsoft::WRL::ComPtr<IShellPositionerManager> shellPositionerManager; // [rsp+20h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<ShellPositionerHelpers::ShellPositionerCallback<<lambda_5d42174c54b0947e2ae97df07c5be1df> > > result; // [rsp+28h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IShellPositionerCallback> callback; // [rsp+30h] [rbp-10h]
  __int64 v21; // [rsp+38h] [rbp-8h]
  void *retaddr; // [rsp+48h] [rbp+8h]
  Microsoft::WRL::ComPtr<IShellPositionerProxy> positionerProxy; // [rsp+68h] [rbp+28h] BYREF

  v21 = -2LL;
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
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x52u, "Shell\\inc\\ShellPositionerHelpers.h", Service);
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
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x56u, "Shell\\inc\\ShellPositionerHelpers.h", v10);
    }
    else
    {
      v11 = Microsoft::WRL::Details::Make_ShellPositionerHelpers::ShellPositionerCallback__lambda_5d42174c54b0947e2ae97df07c5be1df_____lambda_5d42174c54b0947e2ae97df07c5be1df__const_____ptr64_(
              &result,
              fn);
      v12 = v11->ptr_;
      callback.ptr_ = v11->ptr_;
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
          wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x5Du, "Shell\\inc\\ShellPositionerHelpers.h", v15);
        else
          v7 = 0;
      }
      else
      {
        v7 = -2147024882;
        wil::details::in1diag3::Return_Hr(retaddr, 0x5Au, "Shell\\inc\\ShellPositionerHelpers.h", -2147024882);
      }
      if ( v12 )
      {
        callback.ptr_ = 0LL;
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
