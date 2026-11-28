/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIMultitaskingViewManager@@U?$InterfaceList@UIMultitaskingViewManagerInternal@@U?$InterfaceList@UIMultitaskingViewDismissCallback@@U?$InterfaceList@UIMultitaskingViewForegroundStaging@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18000BA20
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B9E0 (-InternalRelease@-$ComPtr@UIHostedApplication@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18000E6D0 (-HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@.c)
 *     ?InternalRelease@?$ComPtr@VCMultitaskingViewManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180052880 (-InternalRelease@-$ComPtr@VCMultitaskingViewManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800528A0 (-InternalRelease@-$ComPtr@UIMultitaskingViewManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIHostedApplication@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x180129B50 (-Release@-$RuntimeClass@U-$InterfaceList@UIHostedApplication@@U-$InterfaceList@VFtmBase@WRL@Micr.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIMultitaskingViewManager@@U?$InterfaceList@UIMultitaskingViewManagerInternal@@U?$InterfaceList@UIMultitaskingViewDismissCallback@@U?$InterfaceList@UIMultitaskingViewForegroundStaging@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x180132B30 (-Release@-$RuntimeClass@U-$InterfaceList@UIMultitaskingViewManager@@U-$InterfaceLis_ea_180132B30.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIMultitaskingViewManager@@U?$InterfaceList@UIMultitaskingViewManagerInternal@@U?$InterfaceList@UIMultitaskingViewDismissCallback@@U?$InterfaceList@UIMultitaskingViewForegroundStaging@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x180132B40 (-Release@-$RuntimeClass@U-$InterfaceList@UIMultitaskingViewManager@@U-$InterfaceLis_ea_180132B40.c)
 *     ??1?$ComPtr@VHostedApplication@@@WRL@Microsoft@@QEAA@XZ @ 0x180189570 (--1-$ComPtr@VHostedApplication@@@WRL@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180126DE8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IMultitaskingViewManager,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewManagerInternal,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDismissCallback,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewForegroundStaging,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IMultitaskingViewManager,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewManagerInternal,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDismissCallback,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewForegroundStaging,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *this)
{
  unsigned int v1; // ebx
  __int64 v2; // r10

  v1 = Microsoft::WRL::Details::SafeUnknownDecrementReference(&this->refcount_);
  if ( !v1 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 64LL))(v2, v1 + 1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
