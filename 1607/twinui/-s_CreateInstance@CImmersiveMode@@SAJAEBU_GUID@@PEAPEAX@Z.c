/*
 * XREFs of ?s_CreateInstance@CImmersiveMode@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18016D650
 * Callers:
 *     ?_InitializeIAMSubcomponents@CApplicationManager@@AEAAJXZ @ 0x18007AA5C (-_InitializeIAMSubcomponents@CApplicationManager@@AEAAJXZ.c)
 * Callees:
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x180139088 (-InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ.c)
 *     ??$Make@VCImmersiveMode@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveMode@@@12@XZ @ 0x18016D710 (--$Make@VCImmersiveMode@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCImmersiveMode@@@12@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIActiveZBand@@U?$InterfaceList@UIImmersiveSystemMode@@U?$InterfaceList@UIImmersiveSystemModeInternal@@U?$InterfaceList@UIActiveZBand@@U?$InterfaceList@VIImmersiveSystemModeNotificationServicePrivate@@U?$InterfaceList@VIActiveZBandNotificationServicePrivate@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveMonitorNotification@@UIDesktopVisibilityService@@UIDesktopVisibilityChangesNotification@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18016EE30 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@V_ea_18016EE30.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIActiveZBand@@U?$InterfaceList@UIImmersiveSystemMode@@U?$InterfaceList@UIImmersiveSystemModeInternal@@U?$InterfaceList@UIActiveZBand@@U?$InterfaceList@VIImmersiveSystemModeNotificationServicePrivate@@U?$InterfaceList@VIActiveZBandNotificationServicePrivate@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveMonitorNotification@@UIDesktopVisibilityService@@UIDesktopVisibilityChangesNotification@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016EE90 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$Interfac_ea_18016EE90.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveMode::s_CreateInstance(const struct _GUID *a1, void **a2)
{
  const struct _GUID *v3; // rcx
  int inited; // ebx
  __int64 (__fastcall *v5)(const struct _GUID *, GUID *, void **); // rax
  int Interface; // eax
  void (*v7)(void); // rax
  const struct _GUID *v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = a1;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<CImmersiveMode>(&v9);
  v3 = v9;
  if ( v9 )
  {
    inited = CObjectWithThreadUseDetection::InitApartmentId((CObjectWithThreadUseDetection *)v9[8].Data4);
    v3 = v9;
    if ( inited >= 0 )
    {
      v5 = **(__int64 (__fastcall ***)(const struct _GUID *, GUID *, void **))&v9->Data1;
      if ( (char *)v5 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IActiveZBand,Microsoft::WRL::Details::InterfaceList<IImmersiveSystemMode,Microsoft::WRL::Details::InterfaceList<IImmersiveSystemModeInternal,Microsoft::WRL::Details::InterfaceList<IActiveZBand,Microsoft::WRL::Details::InterfaceList<IImmersiveSystemModeNotificationServicePrivate,Microsoft::WRL::Details::InterfaceList<IActiveZBandNotificationServicePrivate,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveMonitorNotification,IDesktopVisibilityService,IDesktopVisibilityChangesNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IActiveZBand,Microsoft::WRL::Details::InterfaceList<IImmersiveSystemMode,Microsoft::WRL::Details::InterfaceList<IImmersiveSystemModeInternal,Microsoft::WRL::Details::InterfaceList<IActiveZBand,Microsoft::WRL::Details::InterfaceList<IImmersiveSystemModeNotificationServicePrivate,Microsoft::WRL::Details::InterfaceList<IActiveZBandNotificationServicePrivate,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveMonitorNotification,IDesktopVisibilityService,IDesktopVisibilityChangesNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                      v9,
                      &GUID_64aa042d_4144_4c88_afb9_aed881c0ffee,
                      a2);
      else
        Interface = v5(v9, &GUID_64aa042d_4144_4c88_afb9_aed881c0ffee, a2);
      v3 = v9;
      inited = Interface;
    }
  }
  else
  {
    inited = -2147024882;
  }
  if ( v3 )
  {
    v9 = 0LL;
    v7 = *(void (**)(void))(*(_QWORD *)&v3->Data1 + 16LL);
    if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IActiveZBand,Microsoft::WRL::Details::InterfaceList<IImmersiveSystemMode,Microsoft::WRL::Details::InterfaceList<IImmersiveSystemModeInternal,Microsoft::WRL::Details::InterfaceList<IActiveZBand,Microsoft::WRL::Details::InterfaceList<IImmersiveSystemModeNotificationServicePrivate,Microsoft::WRL::Details::InterfaceList<IActiveZBandNotificationServicePrivate,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveMonitorNotification,IDesktopVisibilityService,IDesktopVisibilityChangesNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IActiveZBand,Microsoft::WRL::Details::InterfaceList<IImmersiveSystemMode,Microsoft::WRL::Details::InterfaceList<IImmersiveSystemModeInternal,Microsoft::WRL::Details::InterfaceList<IActiveZBand,Microsoft::WRL::Details::InterfaceList<IImmersiveSystemModeNotificationServicePrivate,Microsoft::WRL::Details::InterfaceList<IActiveZBandNotificationServicePrivate,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveMonitorNotification,IDesktopVisibilityService,IDesktopVisibilityChangesNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
    else
      v7();
  }
  return (unsigned int)inited;
}
