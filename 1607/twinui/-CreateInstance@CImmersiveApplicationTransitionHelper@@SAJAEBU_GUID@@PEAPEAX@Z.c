/*
 * XREFs of ?CreateInstance@CImmersiveApplicationTransitionHelper@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180173B48
 * Callers:
 *     ?_InitializeIAMSubcomponents@CApplicationManager@@AEAAJXZ @ 0x18007AA5C (-_InitializeIAMSubcomponents@CApplicationManager@@AEAAJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UISettingsProvider@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180006FD0 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@UISettingsProv.c)
 *     ??$Make@VCImmersiveApplicationTransitionHelper@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveApplicationTransitionHelper@@@12@XZ @ 0x180173BE0 (--$Make@VCImmersiveApplicationTransitionHelper@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCImmersiv.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIImmersiveApplicationTransitionHelper@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180173F80 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$Interfac_ea_180173F80.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveApplicationTransitionHelper::CreateInstance(const struct _GUID *a1, void **a2)
{
  __int64 v3; // rbx
  __int64 (__fastcall *v4)(const struct _GUID *, GUID *, void **); // rax
  unsigned int Interface; // eax
  volatile int *v6; // rdx
  unsigned int v7; // edi
  __int64 (__fastcall *v8)(__int64, volatile int *); // rax
  const struct _GUID *v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = a1;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<CImmersiveApplicationTransitionHelper>(&v10);
  v3 = (__int64)v10;
  if ( v10 )
  {
    v4 = **(__int64 (__fastcall ***)(const struct _GUID *, GUID *, void **))&v10->Data1;
    if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationTransitionHelper,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationTransitionHelper,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    v10,
                    &GUID_e4c1a137_9674_4fb6_8dd2_ce9400c0ffee,
                    a2);
    else
      Interface = v4(v10, &GUID_e4c1a137_9674_4fb6_8dd2_ce9400c0ffee, a2);
    v7 = Interface;
    v8 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v3 + 16LL);
    if ( v8 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<ISettingsProvider,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<ISettingsProvider,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v3,
        v6);
    else
      ((void (__fastcall *)(__int64))v8)(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
