/*
 * XREFs of ?InternalRelease@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF130
 * Callers:
 *     ?CreateInstance@ModalExperienceManagerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BEF20 (-CreateInstance@ModalExperienceManagerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x18018A5F4 (--1-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _lambda_110f9d3f191f1198bff3cdfb653b8abe_::__lambda_110f9d3f191f1198bff3cdfb653b8abe_ @ 0x180300D6C (_lambda_110f9d3f191f1198bff3cdfb653b8abe_--__lambda_110f9d3f191f1198bff3cdfb653b8abe_.c)
 *     _lambda_62cee264d806eb62f1fe05d0110a13b8_::__lambda_62cee264d806eb62f1fe05d0110a13b8_ @ 0x180300DCC (_lambda_62cee264d806eb62f1fe05d0110a13b8_--__lambda_62cee264d806eb62f1fe05d0110a13b8_.c)
 *     _lambda_b16bdaa6914bf4860f83efdfd83d32c0_::__lambda_b16bdaa6914bf4860f83efdfd83d32c0_ @ 0x180300E00 (_lambda_b16bdaa6914bf4860f83efdfd83d32c0_--__lambda_b16bdaa6914bf4860f83efdfd83d32c0_.c)
 *     ??_EModalExperienceDialog@@UEAAPEAXI@Z @ 0x180302440 (--_EModalExperienceDialog@@UEAAPEAXI@Z.c)
 *     ?RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@W4ModalExperienceDialogConfigFlags@@@Z @ 0x18030619C (-RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV-$shar.c)
 *     ?ShowForContractByAppID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@8@PEAUEventRegistrationToken@@@Z @ 0x180306860 (-ShowForContractByAppID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEA.c)
 *     ?ShowForContractByExtensionID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@8@PEAUEventRegistrationToken@@@Z @ 0x180306CE0 (-ShowForContractByExtensionID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectabl.c)
 *     ?ShowForLaunch@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z @ 0x1803072C0 (-ShowForLaunch@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIModalExperienceDefaultOpt.c)
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x18030BDD4 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@U?$ChainInterfaces@UIDesktopModalExperienceManager@@UIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@VNil@Details@WRL@Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@@WRL@Microsoft@@U?$InterfaceList@UIPrivilegedOperationsConsumer@@U?$InterfaceList@UIApplicationFrameEventHandler@@U?$InterfaceList@UIImmersiveLayoutChanges@@U?$InterfaceList@UIImmersiveSessionIdleNotification@@U?$InterfaceList@UIDesktopModalExperiencePreparation@ModalExperienceHelpers@Shell@Windows@@U?$InterfaceList@UIHolographicViewTransitionNotification@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180045700 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$I_ea_180045700.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(
        Microsoft::WRL::ComPtr<ModalWindowExperienceManager> *this)
{
  ModalWindowExperienceManager *ptr; // rdx
  __int64 result; // rax

  ptr = this->ptr_;
  result = 0LL;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IDesktopModalExperienceManager,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IPrivilegedOperationsConsumer,Microsoft::WRL::Details::InterfaceList<IApplicationFrameEventHandler,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,Microsoft::WRL::Details::InterfaceList<IHolographicViewTransitionNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(ptr);
  }
  return result;
}
