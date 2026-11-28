/*
 * XREFs of ?Unregister@?$EventListener@UIApplicationViewVisibilityDebouncedNotificationService@@UIApplicationViewChangeListener@@VApplicationViewCollectionRegistration@@@EventRegistrationHelpers@@QEAAXXZ @ 0x1800352B0
 * Callers:
 *     ?Register@?$EventListener@UIApplicationViewVisibilityDebouncedNotificationService@@UIApplicationViewChangeListener@@VApplicationViewCollectionRegistration@@@EventRegistrationHelpers@@QEAAJPEAUIApplicationViewVisibilityDebouncedNotificationService@@@Z @ 0x1800352F8 (-Register@-$EventListener@UIApplicationViewVisibilityDebouncedNotificationService@@UIApplication.c)
 *     ??_EApplicationViewFilteredCollection@@UEAAPEAXI@Z @ 0x180035750 (--_EApplicationViewFilteredCollection@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VApplicationViewCollectionRegistration@@@WRL@Microsoft@@IEAAKXZ @ 0x1800353C0 (-InternalRelease@-$ComPtr@VApplicationViewCollectionRegistration@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Unregister@ApplicationViewCollectionRegistration@@UEAAXXZ @ 0x180035650 (-Unregister@ApplicationViewCollectionRegistration@@UEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall EventRegistrationHelpers::EventListener<IApplicationViewVisibilityDebouncedNotificationService,IApplicationViewChangeListener,ApplicationViewCollectionRegistration>::Unregister(
        __int64 a1)
{
  __int64 v1; // rbx
  ApplicationViewCollectionRegistration *v2; // rcx
  void (*v3)(void); // rax

  v1 = a1 + 8;
  v2 = *(ApplicationViewCollectionRegistration **)(a1 + 8);
  if ( v2 )
  {
    v3 = *(void (**)(void))(*(_QWORD *)v2 + 48LL);
    if ( (char *)v3 == (char *)ApplicationViewCollectionRegistration::Unregister )
      ApplicationViewCollectionRegistration::Unregister(v2);
    else
      v3();
    Microsoft::WRL::ComPtr<ApplicationViewCollectionRegistration>::InternalRelease(v1);
  }
}
