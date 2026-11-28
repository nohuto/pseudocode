/*
 * XREFs of ?Unregister@TabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@QEAAXXZ @ 0x1800656A8
 * Callers:
 *     ??1ShellModeToggle@ShellMode@SystemSettings@@EEAA@XZ @ 0x180063F60 (--1ShellModeToggle@ShellMode@SystemSettings@@EEAA@XZ.c)
 *     ??_GTabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@UEAAPEAXI@Z @ 0x1800640C0 (--_GTabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180009990 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

void __fastcall TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener::Unregister(
        TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener *this)
{
  __int64 v2; // r14
  unsigned int v3; // ebp

  *((_QWORD *)this + 3) = 0LL;
  v2 = *((_QWORD *)this + 2);
  if ( v2 )
  {
    v3 = *((_DWORD *)this + 8);
    if ( v3 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v2 + 96LL))(*((_QWORD *)this + 2), v3);
      *((_DWORD *)this + 8) = 0;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 2);
  }
}
