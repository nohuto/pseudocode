/*
 * XREFs of ??0ViewInfo@@QEAA@XZ @ 0x1802D5014
 * Callers:
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x1802E0374 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$_Resetp@V?$AsyncEventSourceT@U?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@@?$shared_ptr@V?$AsyncEventSourceT@U?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@@std@@AEAAXPEAV?$AsyncEventSourceT@U?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@@Z @ 0x1802D41A4 (--$_Resetp@V-$AsyncEventSourceT@U-$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExp.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall ViewInfo::ViewInfo(ViewInfo *this)
{
  _RTL_SRWLOCK *v2; // rax
  _RTL_SRWLOCK *v3; // rdi

  this->viewWrapper.ptr_ = 0LL;
  this->appFrameWrapper.ptr_ = 0LL;
  this->windowId = 0;
  this->hwndOwner = 0LL;
  this->taskCompletion.ptr_ = 0LL;
  this->modalDialog.ptr_ = 0LL;
  v2 = (_RTL_SRWLOCK *)operator new(0x50uLL, &std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    *(_BYTE *)&v2->0 = 0;
    v2[1].Value = 0LL;
    InitializeSRWLock(v2 + 2);
    InitializeSRWLock(v3 + 3);
    v3[4].Value = 0LL;
    v3[5].Value = 0LL;
    v3[6].Value = 0LL;
    v3[7].Value = 0LL;
    v3[8].Value = 0LL;
    v3[9].Value = (unsigned __int64)&v3[8];
  }
  else
  {
    v3 = 0LL;
  }
  this->eventSource._Ptr = 0LL;
  this->eventSource._Rep = 0LL;
  std::shared_ptr<wil::AsyncEventSourceT<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitEventSourceSupportsAgile,Microsoft::WRL::InvokeModeOptions<2>,1,wil::err_returncode_policy>>::_Resetp<wil::AsyncEventSourceT<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitEventSourceSupportsAgile,Microsoft::WRL::InvokeModeOptions<2>,1,wil::err_returncode_policy>>(
    &this->eventSource,
    (std::_Ref_count_base_vtbl *)v3);
  *(_WORD *)&this->viewReady = 0;
  *(_QWORD *)&this->showViewRequestState = 0LL;
  *(_WORD *)&this->dismissOnIdle = 0;
  this->scaleFactor = SCALE_100_PERCENT;
  this->tokenPresentationReady.value = 0LL;
  this->experienceToken.value = 0LL;
}
