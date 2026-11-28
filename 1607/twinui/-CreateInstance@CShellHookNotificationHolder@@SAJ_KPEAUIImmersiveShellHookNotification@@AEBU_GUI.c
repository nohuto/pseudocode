/*
 * XREFs of ?CreateInstance@CShellHookNotificationHolder@@SAJ_KPEAUIImmersiveShellHookNotification@@AEBU_GUID@@PEAPEAX@Z @ 0x180185028
 * Callers:
 *     ?Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z @ 0x18010ADA0 (-Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIImmersiveShellHookNotificationInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18010B700 (-Release@-$RuntimeClass@U-$InterfaceList@UIImmersiveShellHookNotificationInternal@@VNil@Details@.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIImmersiveShellHookNotificationInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18010B760 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIImmersiveShellHookNotificationInternal@@VNil@D.c)
 *     ??$Make@VCShellHookNotificationHolder@@AEA_KAEAPEAUIImmersiveShellHookNotification@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCShellHookNotificationHolder@@@12@AEA_KAEAPEAUIImmersiveShellHookNotification@@@Z @ 0x1801850D0 (--$Make@VCShellHookNotificationHolder@@AEA_KAEAPEAUIImmersiveShellHookNotification@@@Details@WRL.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellHookNotificationHolder::CreateInstance(
        __int64 a1,
        struct IImmersiveShellHookNotification *a2,
        const struct _GUID *a3,
        void **a4)
{
  const struct _GUID *v5; // rbx
  __int64 (__fastcall *v6)(__int64, const GUID *, void **); // rax
  unsigned int Interface; // eax
  volatile int *v8; // rdx
  unsigned int v9; // edi
  unsigned int (__fastcall *v10)(__int64, volatile int *); // rax
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF
  struct IImmersiveShellHookNotification *v13; // [rsp+38h] [rbp+10h] BYREF
  const struct _GUID *v14; // [rsp+40h] [rbp+18h] BYREF

  v14 = a3;
  v13 = a2;
  v12 = a1;
  *a4 = 0LL;
  Microsoft::WRL::Details::Make<CShellHookNotificationHolder,unsigned __int64 &,IImmersiveShellHookNotification * &>(
    &v14,
    &v12,
    &v13);
  v5 = v14;
  if ( v14 )
  {
    v6 = **(__int64 (__fastcall ***)(__int64, const GUID *, void **))&v14->Data1;
    if ( (char *)v6 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    (__int64)v14,
                    &GUID_eb09ef2c_0f40_48c3_9b79_9b35f09002a8,
                    a4);
    else
      Interface = v6((__int64)v14, &GUID_eb09ef2c_0f40_48c3_9b79_9b35f09002a8, a4);
    v9 = Interface;
    v10 = *(unsigned int (__fastcall **)(__int64, volatile int *))(*(_QWORD *)&v5->Data1 + 16LL);
    if ( v10 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)v5,
        v8);
    else
      ((void (__fastcall *)(const struct _GUID *))v10)(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
