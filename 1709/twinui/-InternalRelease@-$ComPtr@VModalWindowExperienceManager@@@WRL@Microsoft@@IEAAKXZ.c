/*
 * XREFs of ?InternalRelease@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AE564
 * Callers:
 *     ?CreateInstance@ModalExperienceManagerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AE420 (-CreateInstance@ModalExperienceManagerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x1801611C4 (--1-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _lambda_2e65af918980dba5b69be6ba8db03fd1_::__lambda_2e65af918980dba5b69be6ba8db03fd1_ @ 0x1802D516C (_lambda_2e65af918980dba5b69be6ba8db03fd1_--__lambda_2e65af918980dba5b69be6ba8db03fd1_.c)
 *     _lambda_e53891e03ca3be033fba16f01ae46ca4_::__lambda_e53891e03ca3be033fba16f01ae46ca4_ @ 0x1802D51AC (_lambda_e53891e03ca3be033fba16f01ae46ca4_--__lambda_e53891e03ca3be033fba16f01ae46ca4_.c)
 *     _lambda_b30997161b8593565016e8e8f05e5f28_::__lambda_b30997161b8593565016e8e8f05e5f28_ @ 0x1802D51EC (_lambda_b30997161b8593565016e8e8f05e5f28_--__lambda_b30997161b8593565016e8e8f05e5f28_.c)
 *     ??_EModalExperienceDialog@@UEAAPEAXI@Z @ 0x1802D6870 (--_EModalExperienceDialog@@UEAAPEAXI@Z.c)
 *     ?RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@W4ModalExperienceDialogConfigFlags@@@Z @ 0x1802DA66C (-RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV-$shar.c)
 *     ?ShowForContractByAppID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@8@PEAUEventRegistrationToken@@@Z @ 0x1802DAFC0 (-ShowForContractByAppID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEA.c)
 *     ?ShowForContractByExtensionID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@8@PEAUEventRegistrationToken@@@Z @ 0x1802DB3C0 (-ShowForContractByExtensionID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectabl.c)
 *     ?ShowForLaunch@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z @ 0x1802DB940 (-ShowForLaunch@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIModalExperienceDefaultOpt.c)
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x1802E0374 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@UIPrivilegedOperationsConsumer@@UIApplicationFrameEventHandler@@UIImmersiveLayoutChanges@@UIImmersiveSessionIdleNotification@@UIDesktopModalExperiencePreparation@ModalExperienceHelpers@79@UIHolographicViewTransitionNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180078C10 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImm_ea_180078C10.c)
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
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Release(ptr);
  }
  return result;
}
