/*
 * XREFs of ?s_ProcessEvent@CWcmListener@@KAKPEAX@Z @ 0x18002C930
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWcmListener@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002CA90 (-Release@-$RuntimeClass@U-$InterfaceList@UIWcmListener@@VNil@Details@WRL@Microsoft@@@Details@WRL.c)
 *     ?_FireQueuedEvents@CWcmListener@@IEAAXXZ @ 0x18002CC6C (-_FireQueuedEvents@CWcmListener@@IEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CWcmListener::s_ProcessEvent(CWcmListener *a1)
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
    CWcmListener::_FireQueuedEvents(a1);
    v4 = *(void (__fastcall **)(CWcmListener *))(*(_QWORD *)a1 + 16LL);
    if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWcmListener,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWcmListener,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(a1);
    else
      v4(a1);
    if ( v2 )
      CoUninitialize();
  }
  return 0LL;
}
