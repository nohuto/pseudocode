/*
 * XREFs of ??_GTabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@UEAAPEAXI@Z @ 0x1800A84C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Unregister@TabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@QEAAXXZ @ 0x1800A9190 (-Unregister@TabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@QEAAXXZ.c)
 */

TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener *__fastcall TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener::`scalar deleting destructor'(
        TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener *this,
        char a2)
{
  *(_QWORD *)this = &TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener::`vftable';
  TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener::Unregister(this);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
