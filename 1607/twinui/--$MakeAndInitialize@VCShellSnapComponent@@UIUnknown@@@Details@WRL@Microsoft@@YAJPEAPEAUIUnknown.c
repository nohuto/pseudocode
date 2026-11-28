/*
 * XREFs of ??$MakeAndInitialize@VCShellSnapComponent@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180161408
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCShellSnapComponent@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180161170 (-CreateInstance@-$SimpleClassFactory@VCShellSnapComponent@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UIImmersiveMonitorNotification@@U?$InterfaceList@UIImmersiveShellHookNotification@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIAudioFlyoutController@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006D480 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@U-$Inte_ea_18006D480.c)
 *     ??0CShellSnapComponent@@QEAA@XZ @ 0x180101D20 (--0CShellSnapComponent@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CShellSnapComponent@@QEAAJXZ @ 0x18010209C (-RuntimeClassInitialize@CShellSnapComponent@@QEAAJXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UIInitializeTrustedComponentForegroundControl@@U?$InterfaceList@UISnapComponent@@U?$InterfaceList@UIPriviledgedPositioner@@U?$InterfaceList@UIWindowManagementArrangementEvents@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801612B0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@_ea_1801612B0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CShellSnapComponent,IUnknown>(_QWORD *a1)
{
  CShellSnapComponent *v2; // rbx
  CShellSnapComponent *v3; // rax
  volatile int *v4; // rdx
  int v5; // edi
  __int64 (__fastcall *v6)(__int64, const GUID *, _QWORD *); // rax
  int Interface; // eax
  __int64 (__fastcall *v8)(__int64, volatile int *); // rax

  *a1 = 0LL;
  v2 = 0LL;
  v3 = (CShellSnapComponent *)operator new(0xC8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v2 = CShellSnapComponent::CShellSnapComponent(v3);
    v5 = CShellSnapComponent::RuntimeClassInitialize(v2);
    if ( v5 >= 0 )
    {
      v6 = **(__int64 (__fastcall ***)(__int64, const GUID *, _QWORD *))v2;
      if ( v6 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IInitializeTrustedComponentForegroundControl,Microsoft::WRL::Details::InterfaceList<ISnapComponent,Microsoft::WRL::Details::InterfaceList<IPriviledgedPositioner,Microsoft::WRL::Details::InterfaceList<IWindowManagementArrangementEvents,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IInitializeTrustedComponentForegroundControl,Microsoft::WRL::Details::InterfaceList<ISnapComponent,Microsoft::WRL::Details::InterfaceList<IPriviledgedPositioner,Microsoft::WRL::Details::InterfaceList<IWindowManagementArrangementEvents,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                      (__int64)v2,
                      &GUID_00000000_0000_0000_c000_000000000046,
                      a1);
      else
        Interface = v6((__int64)v2, &GUID_00000000_0000_0000_c000_000000000046, a1);
      v5 = Interface;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  if ( v2 )
  {
    v8 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v2 + 16LL);
    if ( v8 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IAudioFlyoutController,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IAudioFlyoutController,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)v2,
        v4);
    else
      ((void (__fastcall *)(CShellSnapComponent *))v8)(v2);
  }
  return (unsigned int)v5;
}
