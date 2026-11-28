/*
 * XREFs of ?s_CreateInstance@CDesktopVisibilityChangeHelper@@SAJPEAUIDesktopVisibilityChangesNotification@@AEBU_GUID@@PEAPEAX@Z @ 0x18016DFB8
 * Callers:
 *     ?_RegisterDesktopVisibilitySource@CImmersiveMode@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1800B74B4 (-_RegisterDesktopVisibilitySource@CImmersiveMode@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180006C10 (-Release@-$RuntimeClass@U-$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@.c)
 *     ??$Make@VCDesktopVisibilityChangeHelper@@AEAPEAUIDesktopVisibilityChangesNotification@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDesktopVisibilityChangeHelper@@@12@AEAPEAUIDesktopVisibilityChangesNotification@@@Z @ 0x18016E058 (--$Make@VCDesktopVisibilityChangeHelper@@AEAPEAUIDesktopVisibilityChangesNotification@@@Details@.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIDesktopVisibilityChangesNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016F080 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIDesktopVisibilityChangesNotification@@VNil@Det.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDesktopVisibilityChangeHelper::s_CreateInstance(
        struct IDesktopVisibilityChangesNotification *a1,
        const struct _GUID *a2,
        void **a3)
{
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(const struct _GUID *, GUID *, void **); // rax
  unsigned int Interface; // eax
  volatile int *v7; // rdx
  unsigned int v8; // edi
  __int64 (__fastcall *v9)(__int64, volatile int *); // rax
  struct IDesktopVisibilityChangesNotification *v11; // [rsp+30h] [rbp+8h] BYREF
  const struct _GUID *v12; // [rsp+38h] [rbp+10h] BYREF

  v12 = a2;
  v11 = a1;
  *a3 = 0LL;
  Microsoft::WRL::Details::Make<CDesktopVisibilityChangeHelper,IDesktopVisibilityChangesNotification * &>(&v12, &v11);
  v4 = (__int64)v12;
  if ( v12 )
  {
    v5 = **(__int64 (__fastcall ***)(const struct _GUID *, GUID *, void **))&v12->Data1;
    if ( (char *)v5 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDesktopVisibilityChangesNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDesktopVisibilityChangesNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    v12,
                    &GUID_fc413902_2a24_4522_ad1f_2d27c0ffee84,
                    a3);
    else
      Interface = v5(v12, &GUID_fc413902_2a24_4522_ad1f_2d27c0ffee84, a3);
    v8 = Interface;
    v9 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v4 + 16LL);
    if ( v9 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v4,
        v7);
    else
      ((void (__fastcall *)(__int64))v9)(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
