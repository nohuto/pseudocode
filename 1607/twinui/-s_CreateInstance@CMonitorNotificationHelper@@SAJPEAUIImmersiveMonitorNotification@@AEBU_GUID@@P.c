/*
 * XREFs of ?s_CreateInstance@CMonitorNotificationHelper@@SAJPEAUIImmersiveMonitorNotification@@AEBU_GUID@@PEAPEAX@Z @ 0x1801364FC
 * Callers:
 *     ?SubscribeToServices@CApplicationManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18007D730 (-SubscribeToServices@CApplicationManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?CompleteInitialization@CImmersiveMode@@UEAAJPEAUIFallbackWindow@@PEAUIImmersiveMonitorManager@@@Z @ 0x1800B7990 (-CompleteInitialization@CImmersiveMode@@UEAAJPEAUIFallbackWindow@@PEAUIImmersiveMonitorManager@@.c)
 * Callees:
 *     ??$Make@VCMonitorNotificationHelper@@AEAPEAUIImmersiveMonitorNotification@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMonitorNotificationHelper@@@12@AEAPEAUIImmersiveMonitorNotification@@@Z @ 0x18013659C (--$Make@VCMonitorNotificationHelper@@AEAPEAUIImmersiveMonitorNotification@@@Details@WRL@Microsof.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180136880 (-Release@-$RuntimeClass@U-$InterfaceList@UIImmersiveMonitorNotification@@VNil@Details@WRL@Micros.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801368F0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIImmersiveMonitorNotification@@VNil@Details@WRL.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMonitorNotificationHelper::s_CreateInstance(
        struct IImmersiveMonitorNotification *a1,
        const struct _GUID *a2,
        void **a3)
{
  const struct _GUID *v4; // rbx
  __int64 (__fastcall *v5)(const struct _GUID *, GUID *, void **); // rax
  unsigned int Interface; // eax
  unsigned int v7; // edi
  void (__fastcall *v8)(const struct _GUID *); // rax
  struct IImmersiveMonitorNotification *v10; // [rsp+30h] [rbp+8h] BYREF
  const struct _GUID *v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = a2;
  v10 = a1;
  *a3 = 0LL;
  Microsoft::WRL::Details::Make<CMonitorNotificationHelper,IImmersiveMonitorNotification * &>(&v11, &v10);
  v4 = v11;
  if ( v11 )
  {
    v5 = **(__int64 (__fastcall ***)(const struct _GUID *, GUID *, void **))&v11->Data1;
    if ( (char *)v5 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    v11,
                    &GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270,
                    a3);
    else
      Interface = v5(v11, &GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270, a3);
    v7 = Interface;
    v8 = *(void (__fastcall **)(const struct _GUID *))(*(_QWORD *)&v4->Data1 + 16LL);
    if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v4);
    else
      v8(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
