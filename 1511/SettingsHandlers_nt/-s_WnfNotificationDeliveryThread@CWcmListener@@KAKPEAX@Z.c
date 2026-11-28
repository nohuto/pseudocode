/*
 * XREFs of ?s_WnfNotificationDeliveryThread@CWcmListener@@KAKPEAX@Z @ 0x1802389C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_DeliverWnfNotificationsForWcmInterfaceChange@CWcmListener@@IEAAXXZ @ 0x18023583C (-_DeliverWnfNotificationsForWcmInterfaceChange@CWcmListener@@IEAAXXZ.c)
 */

__int64 __fastcall CWcmListener::s_WnfNotificationDeliveryThread(CWcmListener *this)
{
  char v2; // si
  HRESULT v3; // eax

  v2 = 1;
  v3 = CoInitializeEx(0LL, 0);
  if ( v3 >= 0 )
    goto LABEL_5;
  v2 = 0;
  if ( v3 == -2147417850 )
    v3 = 0;
  if ( v3 >= 0 )
  {
LABEL_5:
    CWcmListener::_DeliverWnfNotificationsForWcmInterfaceChange(this);
    (*(void (__fastcall **)(CWcmListener *))(*(_QWORD *)this + 16LL))(this);
    if ( v2 )
      CoUninitialize();
  }
  return 0LL;
}
