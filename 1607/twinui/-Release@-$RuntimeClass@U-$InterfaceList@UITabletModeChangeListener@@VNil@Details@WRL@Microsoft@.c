/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UITabletModeChangeListener@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180134EE0
 * Callers:
 *     ?InternalRelease@?$ComPtr@VTabletModeChangeRegistration@@@WRL@Microsoft@@IEAAKXZ @ 0x18001C68C (-InternalRelease@-$ComPtr@VTabletModeChangeRegistration@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UITabletModeChangeListener@@@WRL@Microsoft@@IEAAKXZ @ 0x180134E94 (-InternalRelease@-$ComPtr@UITabletModeChangeListener@@@WRL@Microsoft@@IEAAKXZ.c)
 * Callees:
 *     ??_GTabletModeChangeRegistration@@UEAAPEAXI@Z @ 0x18001BF10 (--_GTabletModeChangeRegistration@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // ebx
  TabletModeChangeRegistration *v3; // r10
  TabletModeChangeRegistration *(__fastcall *v4)(TabletModeChangeRegistration *, char); // rax

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 12), a2);
  if ( !v2 )
  {
    if ( v3 )
    {
      v4 = *(TabletModeChangeRegistration *(__fastcall **)(TabletModeChangeRegistration *, char))(*(_QWORD *)v3 + 32LL);
      if ( v4 == TabletModeChangeRegistration::`scalar deleting destructor' )
        TabletModeChangeRegistration::`scalar deleting destructor'(v3, v2 + 1);
      else
        v4(v3, v2 + 1);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}
