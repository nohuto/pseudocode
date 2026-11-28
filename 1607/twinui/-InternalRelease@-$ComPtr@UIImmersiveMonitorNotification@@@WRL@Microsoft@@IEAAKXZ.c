/*
 * XREFs of ?InternalRelease@?$ComPtr@UIImmersiveMonitorNotification@@@WRL@Microsoft@@IEAAKXZ @ 0x180136664
 * Callers:
 *     ?SubscribeToServices@CApplicationManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18007D730 (-SubscribeToServices@CApplicationManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?CompleteInitialization@CImmersiveMode@@UEAAJPEAUIFallbackWindow@@PEAUIImmersiveMonitorManager@@@Z @ 0x1800B7990 (-CompleteInitialization@CImmersiveMode@@UEAAJPEAUIFallbackWindow@@PEAUIImmersiveMonitorManager@@.c)
 *     _lambda_1a0458faa9eb0afafa21d8806d05367a_::operator() @ 0x1801060DC (_lambda_1a0458faa9eb0afafa21d8806d05367a_--operator().c)
 *     ??0CMonitorNotificationHelper@@QEAA@PEAUIImmersiveMonitorNotification@@@Z @ 0x1801365F8 (--0CMonitorNotificationHelper@@QEAA@PEAUIImmersiveMonitorNotification@@@Z.c)
 *     ??1?$ComPtr@UIImmersiveMonitorNotification@@@WRL@Microsoft@@QEAA@XZ @ 0x180273D78 (--1-$ComPtr@UIImmersiveMonitorNotification@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??_GCMonitorNotificationHelper@@UEAAPEAXI@Z @ 0x180293B20 (--_GCMonitorNotificationHelper@@UEAAPEAXI@Z.c)
 *     _lambda_750f124b604ae55fb2cffcbccc93b8a4_::operator() @ 0x18041E518 (_lambda_750f124b604ae55fb2cffcbccc93b8a4_--operator().c)
 *     _lambda_780f29b8d7369380de5c7a3be4b56d6e_::operator() @ 0x18041E5D8 (_lambda_780f29b8d7369380de5c7a3be4b56d6e_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IImmersiveMonitorNotification>::InternalRelease(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 (*v4)(void); // rax

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v3);
    else
      return v4();
  }
  return result;
}
