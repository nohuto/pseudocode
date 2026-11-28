/*
 * XREFs of ShellPositionerHelpers::PerformCallbackOnView__lambda_33cc27df52df35b1835eb7a9250de753___ @ 0x180280F78
 * Callers:
 *     ?EnterFullScreenForView@CFullScreenManager@@UEAAJPEAUIApplicationView@@W4FULL_SCREEN_MODE@@W4FULL_SCREEN_ENTER_REASON@@@Z @ 0x1802817A0 (-EnterFullScreenForView@CFullScreenManager@@UEAAJPEAUIApplicationView@@W4FULL_SCREEN_MODE@@W4FUL.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellPositionerProxy@@@WRL@Microsoft@@IEAAKXZ @ 0x180016314 (-InternalRelease@-$ComPtr@UIShellPositionerProxy@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIShellPositionerCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007FBA0 (-Release@-$RuntimeClass@U-$InterfaceList@UIShellPositionerCallback@@U-$InterfaceList@VFtmBase@WR.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_ShellPositionerHelpers::ShellPositionerCallback__lambda_33cc27df52df35b1835eb7a9250de753_____lambda_33cc27df52df35b1835eb7a9250de753__const_&___ptr64_ @ 0x180280E70 (Microsoft--WRL--Details--Make_ShellPositionerHelpers--ShellPositionerCallback__lambda_33cc27df52.c)
 */

__int64 __fastcall ShellPositionerHelpers::PerformCallbackOnView__lambda_33cc27df52df35b1835eb7a9250de753___(
        IUnknown *punkSite,
        IApplicationView *view,
        const CFullScreenManager::EnterFullScreenForView::__l39::<lambda_33cc27df52df35b1835eb7a9250de753> *fn)
{
  int Service; // eax
  unsigned int v7; // edi
  IShellPositionerManager *ptr; // rbx
  HRESULT v9; // eax
  Microsoft::WRL::ComPtr<ShellPositionerHelpers::ShellPositionerCallback<<lambda_33cc27df52df35b1835eb7a9250de753> > > *v10; // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v11; // rbx
  ShellPositionerHelpers::ShellPositionerCallback<<lambda_33cc27df52df35b1835eb7a9250de753> > *v12; // rcx
  HRESULT v13; // eax
  __int64 (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *); // rax
  Microsoft::WRL::ComPtr<IShellPositionerManager> shellPositionerManager; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<ShellPositionerHelpers::ShellPositionerCallback<<lambda_33cc27df52df35b1835eb7a9250de753> > > result; // [rsp+28h] [rbp-8h] BYREF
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
  if ( Service >= 0 )
  {
    positionerProxy.ptr_ = 0LL;
    ptr = shellPositionerManager.ptr_;
    Microsoft::WRL::ComPtr<IShellPositionerProxy>::InternalRelease(&positionerProxy);
    v9 = ptr->GetPositionerProxy(ptr, view, &positionerProxy.ptr_);
    v7 = v9;
    if ( v9 >= 0 )
    {
      v10 = Microsoft::WRL::Details::Make_ShellPositionerHelpers::ShellPositionerCallback__lambda_33cc27df52df35b1835eb7a9250de753_____lambda_33cc27df52df35b1835eb7a9250de753__const_____ptr64_(
              &result,
              fn);
      v11 = v10->ptr_;
      v10->ptr_ = 0LL;
      v12 = result.ptr_;
      if ( result.ptr_ )
      {
        result.ptr_ = 0LL;
        v12->Release(v12);
      }
      if ( v11 )
      {
        v13 = positionerProxy.ptr_->PerformSyncCallback(positionerProxy.ptr_, v11);
        v7 = v13;
        if ( v13 >= 0 )
          v7 = 0;
        else
          wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x5Du, "shell\\inc\\shellpositionerhelpers.h", v13);
      }
      else
      {
        v7 = -2147024882;
        wil::details::in1diag3::Return_Hr(retaddr, 0x5Au, "shell\\inc\\shellpositionerhelpers.h", -2147024882);
      }
      if ( v11 )
      {
        Release = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *))v11->Release;
        if ( Release == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v11);
        else
          Release(v11);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x56u, "shell\\inc\\shellpositionerhelpers.h", v9);
    }
    Microsoft::WRL::ComPtr<IShellPositionerProxy>::InternalRelease(&positionerProxy);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x52u, "shell\\inc\\shellpositionerhelpers.h", Service);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellPositionerManager);
  return v7;
}
