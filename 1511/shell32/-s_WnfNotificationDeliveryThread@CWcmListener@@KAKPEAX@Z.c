/*
 * XREFs of ?s_WnfNotificationDeliveryThread@CWcmListener@@KAKPEAX@Z @ 0x18002C8B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWcmListener@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002CA90 (-Release@-$RuntimeClass@U-$InterfaceList@UIWcmListener@@VNil@Details@WRL@Microsoft@@@Details@WRL.c)
 *     ?_DeliverWnfNotificationsForWcmInterfaceChange@CWcmListener@@IEAAXXZ @ 0x18002D3DC (-_DeliverWnfNotificationsForWcmInterfaceChange@CWcmListener@@IEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CWcmListener::s_WnfNotificationDeliveryThread(CWcmListener *this)
{
  char v2; // si
  HRESULT v3; // eax
  void (__fastcall *v4)(CWcmListener *); // rdi

  v2 = 1;
  v3 = CoInitializeEx(0LL, 0);
  if ( v3 >= 0 )
    goto LABEL_2;
  v2 = 0;
  if ( v3 == -2147417850 )
    v3 = 0;
  if ( v3 >= 0 )
  {
LABEL_2:
    CWcmListener::_DeliverWnfNotificationsForWcmInterfaceChange(this);
    v4 = *(void (__fastcall **)(CWcmListener *))(*(_QWORD *)this + 16LL);
    if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWcmListener,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWcmListener,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(this);
    else
      v4(this);
    if ( v2 )
      CoUninitialize();
  }
  return 0LL;
}
