/*
 * XREFs of ?Unregister@ApplicationViewCollectionRegistration@@UEAAXXZ @ 0x180035650
 * Callers:
 *     ?Unregister@?$EventListener@UIApplicationViewVisibilityDebouncedNotificationService@@UIApplicationViewChangeListener@@VApplicationViewCollectionRegistration@@@EventRegistrationHelpers@@QEAAXXZ @ 0x1800352B0 (-Unregister@-$EventListener@UIApplicationViewVisibilityDebouncedNotificationService@@UIApplicati.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationViewVisibilityDebouncedNotificationService@@@WRL@Microsoft@@IEAAKXZ @ 0x180068918 (-InternalRelease@-$ComPtr@UIApplicationViewVisibilityDebouncedNotificationService@@@WRL@Microsof.c)
 *     ?UnregisterForApplicationViewChanges@ApplicationViewManagerVisibilityDebouncer@@UEAAJK@Z @ 0x18008C520 (-UnregisterForApplicationViewChanges@ApplicationViewManagerVisibilityDebouncer@@UEAAJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ApplicationViewCollectionRegistration::Unregister(ApplicationViewCollectionRegistration *this)
{
  ApplicationViewManagerVisibilityDebouncer *v2; // rcx
  __int64 v3; // rdx
  __int64 (__fastcall *v4)(ApplicationViewManagerVisibilityDebouncer *__hidden, unsigned int); // rax

  *((_QWORD *)this + 2) = 0LL;
  v2 = (ApplicationViewManagerVisibilityDebouncer *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    v3 = *((unsigned int *)this + 6);
    v4 = *(__int64 (__fastcall **)(ApplicationViewManagerVisibilityDebouncer *__hidden, unsigned int))(*(_QWORD *)v2 + 32LL);
    if ( v4 == ApplicationViewManagerVisibilityDebouncer::UnregisterForApplicationViewChanges )
      ApplicationViewManagerVisibilityDebouncer::UnregisterForApplicationViewChanges(v2, v3);
    else
      v4(v2, v3);
    Microsoft::WRL::ComPtr<IApplicationViewVisibilityDebouncedNotificationService>::InternalRelease((char *)this + 32);
    *((_DWORD *)this + 6) = 0;
  }
}
