/*
 * XREFs of Microsoft::WRL::Details::Make_ShellPositionerHelpers::ShellPositionerCallback__lambda_0e86dbb9c8a51151a324bbd65f208a75_____lambda_0e86dbb9c8a51151a324bbd65f208a75__const_&___ptr64_ @ 0x18007FCC0
 * Callers:
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_0e86dbb9c8a51151a324bbd65f208a75___ @ 0x18007FA48 (ShellPositionerHelpers--PerformCallbackOnView__lambda_0e86dbb9c8a51151a324bbd65f208a75___.c)
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@$00$00@Details@WRL@Microsoft@@QEAA@XZ @ 0x180073080 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@VFtmBase@WRL@Micr.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<ShellPositionerHelpers::ShellPositionerCallback<<lambda_0e86dbb9c8a51151a324bbd65f208a75> > > *__fastcall Microsoft::WRL::Details::Make_ShellPositionerHelpers::ShellPositionerCallback__lambda_0e86dbb9c8a51151a324bbd65f208a75_____lambda_0e86dbb9c8a51151a324bbd65f208a75__const_____ptr64_(
        Microsoft::WRL::ComPtr<ShellPositionerHelpers::ShellPositionerCallback<<lambda_0e86dbb9c8a51151a324bbd65f208a75> > > *result,
        const CFullScreenManager::IsViewFullScreen::__l10::<lambda_0e86dbb9c8a51151a324bbd65f208a75> *arg1)
{
  char *v4; // rax
  char *v5; // rbx
  _QWORD *v6; // rsi
  Microsoft::WRL::Details::ModuleBase *v7; // rcx

  result->ptr_ = 0LL;
  v4 = (char *)operator new(0x40uLL, &std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v6 = v4 + 8;
    Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>((Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1> *)(v4 + 8));
    v7 = Microsoft::WRL::Details::ModuleBase::module_;
    *(_QWORD *)v5 = Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerCallback,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IShellPositionerCallback'};
    *v6 = Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerCallback,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
    *((_DWORD *)v5 + 9) = 1;
    if ( v7 )
      v7->IncrementObjectCount(v7);
    *(_QWORD *)v5 = ShellPositionerHelpers::ShellPositionerCallback__lambda_0e86dbb9c8a51151a324bbd65f208a75___::_vftable_;
    *v6 = Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerCallback,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
    *(_OWORD *)(v5 + 40) = *(_OWORD *)&arg1->pView;
    *((_QWORD *)v5 + 7) = arg1->isHandledInternally;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = (ShellPositionerHelpers::ShellPositionerCallback<<lambda_0e86dbb9c8a51151a324bbd65f208a75> > *)v5;
  }
  return result;
}
