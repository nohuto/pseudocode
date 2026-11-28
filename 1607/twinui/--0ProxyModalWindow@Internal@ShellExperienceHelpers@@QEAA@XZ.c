/*
 * XREFs of ??0ProxyModalWindow@Internal@ShellExperienceHelpers@@QEAA@XZ @ 0x18040D538
 * Callers:
 *     ??$MakeAndInitialize@VProxyModalWindow@Internal@ShellExperienceHelpers@@V123@AEAPEAUHWND__@@AEAPEAU4@@Details@WRL@Microsoft@@YAJPEAPEAVProxyModalWindow@Internal@ShellExperienceHelpers@@AEAPEAUHWND__@@1@Z @ 0x18040C0FC (--$MakeAndInitialize@VProxyModalWindow@Internal@ShellExperienceHelpers@@V123@AEAPEAUHWND__@@AEAP.c)
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@$00$00@Details@WRL@Microsoft@@QEAA@XZ @ 0x18009EAD0 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@VFtmBase@WRL@Micr.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
IUnknown **__fastcall ShellExperienceHelpers::Internal::ProxyModalWindow::ProxyModalWindow(IUnknown **this)
{
  *this = (IUnknown *)&CThreadRefTaker::`vftable';
  SHGetThreadRef(this + 1);
  this[2] = (IUnknown *)&ObjectWithClassName::`vftable';
  this[3] = 0LL;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>(this + 5);
  *((_DWORD *)this + 17) = 1;
  this[4] = (IUnknown *)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ShellExperienceHelpers::Internal::IProxyModalWindow,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `ShellExperienceHelpers::Internal::IProxyModalWindow'};
  this[5] = (IUnknown *)&ShellExperienceHelpers::Internal::ProxyModalWindow::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *this = (IUnknown *)&ShellExperienceHelpers::Internal::ProxyModalWindow::`vftable'{for `CThreadRefTaker'};
  this[2] = (IUnknown *)&ShellExperienceHelpers::Internal::ProxyModalWindow::`vftable'{for `CWRLImpWndProc<ShellExperienceHelpers::Internal::ProxyModalWindow>'};
  this[4] = (IUnknown *)&ShellExperienceHelpers::Internal::ProxyModalWindow::`vftable'{for `ShellExperienceHelpers::Internal::IProxyModalWindow'};
  this[5] = (IUnknown *)&ShellExperienceHelpers::Internal::ProxyModalWindow::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  this[9] = 0LL;
  this[10] = 0LL;
  return this;
}
