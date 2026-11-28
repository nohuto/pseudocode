/*
 * XREFs of ?Unregister@TabletModeChangeRegistration@@UEAAXXZ @ 0x18001BEB0
 * Callers:
 *     ?Unregister@?$EventListener@UITabletModeController@@UITabletModeChangeListener@@VTabletModeChangeRegistration@@@EventRegistrationHelpers@@QEAAXXZ @ 0x18001BD90 (-Unregister@-$EventListener@UITabletModeController@@UITabletModeChangeListener@@VTabletModeChang.c)
 * Callees:
 *     ?UnregisterForTabletModeChanges@TabletModeController@@UEAAJK@Z @ 0x18001C220 (-UnregisterForTabletModeChanges@TabletModeController@@UEAAJK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TabletModeChangeRegistration::Unregister(TabletModeChangeRegistration *this)
{
  TabletModeController *v2; // rcx
  __int64 v3; // rdx
  __int64 (__fastcall *v4)(TabletModeController *__hidden, unsigned int); // rax

  *((_QWORD *)this + 2) = 0LL;
  v2 = (TabletModeController *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    v3 = *((unsigned int *)this + 6);
    v4 = *(__int64 (__fastcall **)(TabletModeController *__hidden, unsigned int))(*(_QWORD *)v2 + 80LL);
    if ( v4 == TabletModeController::UnregisterForTabletModeChanges )
      TabletModeController::UnregisterForTabletModeChanges(v2, v3);
    else
      v4(v2, v3);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 32);
    *((_DWORD *)this + 6) = 0;
  }
}
