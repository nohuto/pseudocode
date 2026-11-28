/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@VMultitaskingViewDismissalAnimationCoordinator@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180015DC0
 * Callers:
 *     ?InternalRelease@?$ComPtr@VAllUpViewDismissalAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ @ 0x180016938 (-InternalRelease@-$ComPtr@VAllUpViewDismissalAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ @ 0x1801900B4 (-InternalRelease@-$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIFrameLevelAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ @ 0x18019B85C (-InternalRelease@-$ComPtr@UIFrameLevelAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VMultitaskingViewDismissalAnimationCoordinator@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x1801E6420 (-Release@-$RuntimeClass@U-$InterfaceList@VMultitaskingViewDismissalAnimationCoordin_ea_1801E6420.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VMultitaskingViewDismissalAnimationCoordinator@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WKI@EAAKXZ @ 0x1801E6430 (-Release@-$RuntimeClass@U-$InterfaceList@VMultitaskingViewDismissalAnimationCoordin_ea_1801E6430.c)
 * Callees:
 *     ??_EAllUpViewDismissalAnimationCoordinator@@UEAAPEAXI@Z @ 0x18003A740 (--_EAllUpViewDismissalAnimationCoordinator@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<MultitaskingViewDismissalAnimationCoordinator,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // ebx
  AllUpViewDismissalAnimationCoordinator *v3; // r10
  void *(__fastcall *v4)(AllUpViewDismissalAnimationCoordinator *__hidden, unsigned int); // rax
  __int64 v5; // rdx

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 188), a2);
  if ( !v2 )
  {
    if ( v3 )
    {
      v4 = *(void *(__fastcall **)(AllUpViewDismissalAnimationCoordinator *__hidden, unsigned int))(*(_QWORD *)v3 + 168LL);
      v5 = v2 + 1;
      if ( v4 == AllUpViewDismissalAnimationCoordinator::`vector deleting destructor' )
        AllUpViewDismissalAnimationCoordinator::`vector deleting destructor'(v3, v5);
      else
        v4(v3, v5);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}
