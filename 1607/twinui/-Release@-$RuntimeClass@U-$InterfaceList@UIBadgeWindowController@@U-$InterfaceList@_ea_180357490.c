/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIBadgeWindowController@@U?$InterfaceList@UIBadgeWindowInteractionHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180357490
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIBadgeWindowController@@U?$InterfaceList@UIBadgeWindowInteractionHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x1801E1840 (-Release@-$RuntimeClass@U-$InterfaceList@UIBadgeWindowController@@U-$InterfaceList@UIBadgeWindow.c)
 *     ??$MakeAndInitialize@VBadgeWindowController@@UIBadgeWindowController@@AEAPEAUIEnterpriseChromeManagerInternal@@AEAPEAUIBadgeWindow@@@Details@WRL@Microsoft@@YAJPEAPEAUIBadgeWindowController@@AEAPEAUIEnterpriseChromeManagerInternal@@AEAPEAUIBadgeWindow@@@Z @ 0x180355190 (--$MakeAndInitialize@VBadgeWindowController@@UIBadgeWindowController@@AEAPEAUIEnterpriseChromeMa.c)
 *     _lambda_dc16084dfc0062696b6514d2dd639d24_::__lambda_dc16084dfc0062696b6514d2dd639d24_ @ 0x18035541C (_lambda_dc16084dfc0062696b6514d2dd639d24_--__lambda_dc16084dfc0062696b6514d2dd639d24_.c)
 *     ??1?$ComPtr@VBadgeWindowController@@@WRL@Microsoft@@QEAA@XZ @ 0x180355454 (--1-$ComPtr@VBadgeWindowController@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?StartCollapseTimer@BadgeWindowController@@AEAAJXZ @ 0x180357978 (-StartCollapseTimer@BadgeWindowController@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IBadgeWindowController,Microsoft::WRL::Details::InterfaceList<IBadgeWindowInteractionHandler,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // ebx
  __int64 v3; // r10

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 20), a2);
  if ( !v2 )
  {
    if ( v3 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 144LL))(v3, v2 + 1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}
