/*
 * XREFs of _lambda_2dd20bac4e5d2f5df658143d4108a795_::operator() @ 0x1801741C4
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_7a26999a8ff8ee75627551ee74790a9c_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1801741B0 (-Run@-$CTaskWrapper@V_lambda_7a26999a8ff8ee75627551ee74790a9c_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?AddWin32ApplicationView@CApplicationViewManager@@UEAAJPEAUIClassicWindowExternal@@PEAPEAUIApplicationView@@@Z @ 0x180089FA0 (-AddWin32ApplicationView@CApplicationViewManager@@UEAAJPEAUIClassicWindowExternal@@PEAPEAUIAppli.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCApplicationViewBase@@U?$InterfaceList@UIWin32ApplicationView@@U?$InterfaceList@UIAppSizeConstraintsCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009C840 (-Release@-$RuntimeClass@U-$InterfaceList@VCApplicationViewBase@@U-$InterfaceList@UIWin32Applicat.c)
 *     ?GetApplicationView@CClassicWindow@@UEBAAEBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@XZ @ 0x1800F17D0 (-GetApplicationView@CClassicWindow@@UEBAAEBV-$ComPtr@UIApplicationView@@@WRL@Microsoft@@XZ.c)
 *     ?SetApplicationView@CClassicWindow@@UEAAXPEAUIApplicationView@@@Z @ 0x1800F17E0 (-SetApplicationView@CClassicWindow@@UEAAXPEAUIApplicationView@@@Z.c)
 *     ??$Make@VCClassicWindowExternal@@PEAUIClassicWindow@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCClassicWindowExternal@@@12@$$QEAPEAUIClassicWindow@@@Z @ 0x180174360 (--$Make@VCClassicWindowExternal@@PEAUIClassicWindow@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCCla.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_2dd20bac4e5d2f5df658143d4108a795_::operator()(struct IApplicationView **a1, RTL_SRWLOCK *a2)
{
  __int64 v4; // rcx
  __int64 (__fastcall *v5)(__int64); // rax
  _QWORD *ApplicationView; // rax
  volatile int *v7; // rdx
  struct IClassicWindowExternal *v8; // rbx
  __int64 (__fastcall *v9)(RTL_SRWLOCK *, struct IClassicWindowExternal *, struct IApplicationView **); // rax
  int v10; // eax
  CClassicWindow *v11; // rcx
  void (__fastcall *v12)(CClassicWindow *, struct IApplicationView *); // rax
  struct IApplicationView *v13; // rcx
  unsigned int (__fastcall *v14)(__int64, volatile int *); // rax
  _QWORD *v15; // rax
  struct IApplicationView *v16; // [rsp+50h] [rbp+20h] BYREF
  struct IClassicWindowExternal *v17; // [rsp+60h] [rbp+30h] BYREF

  v4 = (__int64)*a1;
  v5 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 208LL);
  if ( v5 == CClassicWindow::GetApplicationView )
    ApplicationView = (_QWORD *)CClassicWindow::GetApplicationView(v4);
  else
    ApplicationView = (_QWORD *)v5(v4);
  if ( *ApplicationView )
  {
    v15 = (_QWORD *)(*(__int64 (__fastcall **)(struct IApplicationView *))(*(_QWORD *)*a1 + 208LL))(*a1);
    (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))a2->Ptr + 15))(a2, *v15);
  }
  else
  {
    v16 = *a1;
    Microsoft::WRL::Details::Make<CClassicWindowExternal,IClassicWindow *>(&v17, &v16);
    v8 = v17;
    if ( v17 )
    {
      v16 = 0LL;
      v9 = (__int64 (__fastcall *)(RTL_SRWLOCK *, struct IClassicWindowExternal *, struct IApplicationView **))*((_QWORD *)a2->Ptr + 13);
      if ( v9 == CApplicationViewManager::AddWin32ApplicationView )
        v10 = CApplicationViewManager::AddWin32ApplicationView(a2, v17, &v16);
      else
        v10 = v9(a2, v17, &v16);
      if ( v10 >= 0 )
      {
        v11 = *a1;
        v12 = *(void (__fastcall **)(CClassicWindow *, struct IApplicationView *))(*(_QWORD *)*a1 + 200LL);
        if ( v12 == CClassicWindow::SetApplicationView )
          CClassicWindow::SetApplicationView(v11, v16);
        else
          v12(v11, v16);
      }
      v13 = v16;
      if ( v16 )
      {
        v16 = 0LL;
        v14 = *(unsigned int (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v13 + 16LL);
        if ( v14 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWin32ApplicationView,Microsoft::WRL::Details::InterfaceList<IAppSizeConstraintsCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWin32ApplicationView,Microsoft::WRL::Details::InterfaceList<IAppSizeConstraintsCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
            (__int64)v13,
            (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWin32ApplicationView,Microsoft::WRL::Details::InterfaceList<IAppSizeConstraintsCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
        else
          ((void (__fastcall *)(struct IApplicationView *))v14)(v13);
      }
    }
    if ( v8 )
    {
      v17 = 0LL;
      if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(
              (struct IClassicWindowExternal *)((char *)v8 + 44),
              v7) )
      {
        (*(void (__fastcall **)(struct IClassicWindowExternal *, __int64))(*(_QWORD *)v8 + 80LL))(v8, 1LL);
        if ( Microsoft::WRL::Details::ModuleBase::module_ )
          (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                               + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
      }
    }
  }
}
