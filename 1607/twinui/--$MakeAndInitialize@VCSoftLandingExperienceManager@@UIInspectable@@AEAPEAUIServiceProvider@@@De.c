/*
 * XREFs of ??$MakeAndInitialize@VCSoftLandingExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x1801A12C0
 * Callers:
 *     SoftLandingExperienceManager_CreateInstance @ 0x1801A1250 (SoftLandingExperienceManager_CreateInstance.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIImmersiveRawInputMouseNotification@@U?$InterfaceList@UIImmersiveRawInputTouchNotification@@U?$InterfaceList@UIImmersiveRawInputPenNotification@@U?$InterfaceList@UIImmersiveRawInputKeyboardNotification@@U?$InterfaceList@UISoftLandingExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIClosable@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIImmersiveRawInputMouseNotification@@U?$InterfaceList@UIImmersiveRawInputTouchNotification@@U?$InterfaceList@UIImmersiveRawInputPenNotification@@U?$InterfaceList@UIImmersiveRawInputKeyboardNotification@@U?$InterfaceList@UISoftLandingExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIClosable@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1800DADA4 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@UIImmersiveRawInputMouseNotification@@U-$InterfaceList.c)
 *     ?RuntimeClassInitialize@CSoftLandingExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1800DC580 (-RuntimeClassInitialize@CSoftLandingExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ??0CSoftLandingExperienceManager@@QEAA@XZ @ 0x1800DC77C (--0CSoftLandingExperienceManager@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIInspectable@@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIInputObject@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UIHostedApplicationEventSink@@U?$InterfaceList@UIDataTransferBrokerCallbacks@@U?$InterfaceList@U?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800DC8C0 (-Release@-$RuntimeClass@U-$InterfaceList@UIInspectable@@U-$InterfaceList@VCWRLObjec_ea_1800DC8C0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSoftLandingExperienceManager,IInspectable,IServiceProvider * &>(
        _QWORD *a1,
        struct IServiceProvider **a2)
{
  char *v4; // rbx
  CSoftLandingExperienceManager *v5; // rax
  volatile int *v6; // rdx
  int v7; // edi

  *a1 = 0LL;
  v4 = 0LL;
  v5 = (CSoftLandingExperienceManager *)operator new(0x1B8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v4 = (char *)CSoftLandingExperienceManager::CSoftLandingExperienceManager(v5);
    v7 = CSoftLandingExperienceManager::RuntimeClassInitialize(v4, *a2);
    if ( v7 >= 0 )
      v7 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>>(
             (__int64)v4,
             &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
             a1);
  }
  else
  {
    v7 = -2147024882;
  }
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IInspectable,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IHostedApplicationEventSink,Microsoft::WRL::Details::InterfaceList<IDataTransferBrokerCallbacks,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
      (__int64)v4,
      v6);
  return (unsigned int)v7;
}
