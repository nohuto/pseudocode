/*
 * XREFs of ??$MakeAndInitialize@VCAccessibilityDock@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18017BF14
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18017BC80 (-CreateInstance@-$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UIImmersiveMonitorNotification@@U?$InterfaceList@UIImmersiveShellHookNotification@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIAudioFlyoutController@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006D480 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@U-$Inte_ea_18006D480.c)
 *     ??0CAccessibilityDock@@QEAA@XZ @ 0x1801378A4 (--0CAccessibilityDock@@QEAA@XZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18014CAA8 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UIImmersiveLayoutClient@@U?$InterfaceList@UIImmersiveMonitorNotification@@U?$InterfaceList@UIAccessibilityDockingServiceInternal@@U?$InterfaceList@UIImmersiveShellHookNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UIImmersiveLayoutClient@@U?$InterfaceList@UIImmersiveMonitorNotification@@U?$InterfaceList@UIAccessibilityDockingServiceInternal@@U?$InterfaceList@UIImmersiveShellHookNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18017BDCC (--$AsIID@V-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@U-$Int_ea_18017BDCC.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAccessibilityDock,IUnknown>(_QWORD *a1)
{
  CAccessibilityDock *v2; // rbx
  CAccessibilityDock *v3; // rax
  volatile int *v4; // rdx
  int v5; // edi
  _OWORD v7[2]; // [rsp+20h] [rbp-38h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = (CAccessibilityDock *)operator new(0xC0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v2 = CAccessibilityDock::CAccessibilityDock(v3);
    v7[0] = IID_IAccessibilityDockingServiceInternal;
    v7[1] = 0LL;
    v5 = CImmersiveShellComponent::RegisterServiceInformation(
           (CAccessibilityDock *)((char *)v2 + 16),
           (const struct CImmersiveShellComponent::ISC_SERVICE *)v7,
           1uLL);
    if ( v5 >= 0 )
      v5 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutClient,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IAccessibilityDockingServiceInternal,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
             (__int64)v2,
             (__int64)&GUID_00000000_0000_0000_c000_000000000046,
             a1);
  }
  else
  {
    v5 = -2147024882;
  }
  if ( v2 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IAudioFlyoutController,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (__int64)v2,
      v4);
  return (unsigned int)v5;
}
