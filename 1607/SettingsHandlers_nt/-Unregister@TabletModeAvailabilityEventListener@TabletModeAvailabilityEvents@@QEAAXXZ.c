/*
 * XREFs of ?Unregister@TabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@QEAAXXZ @ 0x180092008
 * Callers:
 *     ??1ShellModeToggle@ShellMode@SystemSettings@@EEAA@XZ @ 0x1800905CC (--1ShellModeToggle@ShellMode@SystemSettings@@EEAA@XZ.c)
 *     ??_GTabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@UEAAPEAXI@Z @ 0x180090740 (--_GTabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener::Unregister(
        TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener *this)
{
  __int64 v2; // rcx

  *((_QWORD *)this + 3) = 0LL;
  v2 = *((_QWORD *)this + 2);
  if ( v2 )
  {
    if ( *((_DWORD *)this + 8) )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 96LL))(v2);
      *((_DWORD *)this + 8) = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
  }
}
