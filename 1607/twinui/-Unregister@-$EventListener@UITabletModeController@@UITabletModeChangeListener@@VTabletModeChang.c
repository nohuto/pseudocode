/*
 * XREFs of ?Unregister@?$EventListener@UITabletModeController@@UITabletModeChangeListener@@VTabletModeChangeRegistration@@@EventRegistrationHelpers@@QEAAXXZ @ 0x18001BD90
 * Callers:
 *     ?v_DismissView@CAllUpViewHost@@MEAAXXZ @ 0x18001A950 (-v_DismissView@CAllUpViewHost@@MEAAXXZ.c)
 *     ??1CAllUpViewHost@@UEAA@XZ @ 0x18001AB90 (--1CAllUpViewHost@@UEAA@XZ.c)
 *     ?Register@?$EventListener@UITabletModeController@@UITabletModeChangeListener@@VTabletModeChangeRegistration@@@EventRegistrationHelpers@@QEAAJPEAUITabletModeController@@@Z @ 0x18001BDDC (-Register@-$EventListener@UITabletModeController@@UITabletModeChangeListener@@VTabletModeChangeR.c)
 * Callees:
 *     ?Unregister@TabletModeChangeRegistration@@UEAAXXZ @ 0x18001BEB0 (-Unregister@TabletModeChangeRegistration@@UEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall EventRegistrationHelpers::EventListener<ITabletModeController,ITabletModeChangeListener,TabletModeChangeRegistration>::Unregister(
        __int64 a1)
{
  __int64 v1; // rbx
  TabletModeChangeRegistration *v2; // rcx
  void (*v3)(void); // rax

  v1 = a1 + 8;
  v2 = *(TabletModeChangeRegistration **)(a1 + 8);
  if ( v2 )
  {
    v3 = *(void (**)(void))(*(_QWORD *)v2 + 48LL);
    if ( (char *)v3 == (char *)TabletModeChangeRegistration::Unregister )
      TabletModeChangeRegistration::Unregister(v2);
    else
      v3();
    Microsoft::WRL::ComPtr<TabletModeChangeRegistration>::InternalRelease(v1);
  }
}
