/*
 * XREFs of ?_AnimateHideView@CAllUpViewHost@@AEAAXW4InvocationState@1@PEAUISwitchItem@@@Z @ 0x18031AE64
 * Callers:
 *     ?AnimateDismissView@CAllUpViewHost@@UEAAXPEAUISwitchItem@@@Z @ 0x180318AA0 (-AnimateDismissView@CAllUpViewHost@@UEAAXPEAUISwitchItem@@@Z.c)
 *     ?DismissViewAnimated@CAllUpViewHost@@UEAAJXZ @ 0x180319300 (-DismissViewAnimated@CAllUpViewHost@@UEAAJXZ.c)
 *     ?HideViewForDrag@CAllUpViewHost@@UEAAXXZ @ 0x1803196E0 (-HideViewForDrag@CAllUpViewHost@@UEAAXXZ.c)
 *     ?ToggleAllUpView@CAllUpViewHost@@UEAAJXZ @ 0x18031AA60 (-ToggleAllUpView@CAllUpViewHost@@UEAAJXZ.c)
 *     ?TryInvokeBack@CAllUpViewHost@@UEAAJXZ @ 0x18031AAC0 (-TryInvokeBack@CAllUpViewHost@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180039154 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18004B990 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800E02DC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800E0370 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F97FC (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$?4UIWICBitmapFlipRotator@@@?$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@QEAAAEAV012@AEBV?$ComPtr@UIWICBitmapFlipRotator@@@12@@Z @ 0x180189DFC (--$-4UIWICBitmapFlipRotator@@@-$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@QEAAAEAV012@AEBV-$ComP.c)
 *     ??$As@UIAnimatableMultitaskingViewFrame@@@?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAnimatableMultitaskingViewFrame@@@WRL@Microsoft@@@Details@12@@Z @ 0x180317788 (--$As@UIAnimatableMultitaskingViewFrame@@@-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@QEBA.c)
 *     ??$As@UIDismissAnimationController@@@?$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDismissAnimationController@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803177C4 (--$As@UIDismissAnimationController@@@-$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@QEBA.c)
 *     ??$CallControllerAsync@UIDismissAnimationController@@$$V@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UIDismissAnimationController@@@WRL@Microsoft@@P8IDismissAnimationController@@EAAXXZ@Z @ 0x18031783C (--$CallControllerAsync@UIDismissAnimationController@@$$V@AsyncControllerHelpers@@YAXAEAV-$ComPtr.c)
 *     ?_GetNextState@CAllUpViewHost@@AEAA?AW4InvocationState@1@W421@@Z @ 0x18031BB08 (-_GetNextState@CAllUpViewHost@@AEAA-AW4InvocationState@1@W421@@Z.c)
 *     ?_HideFrames@CAllUpViewHost@@AEAAXXZ @ 0x18031BB24 (-_HideFrames@CAllUpViewHost@@AEAAXXZ.c)
 *     ?AllUpViewDismissalAnimationCoordinator_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskingViewAnimation@@PEAUISwitchItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180325548 (-AllUpViewDismissalAnimationCoordinator_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEA.c)
 */

void __fastcall CAllUpViewHost::_AnimateHideView(
        CAllUpViewHost *this,
        CAllUpViewHost::InvocationState hidingState,
        ISwitchItem *pItemSwitchedTo)
{
  int v5; // r15d
  HRESULT v6; // eax
  bool v7; // cl
  MonitorFrame *parray; // r14
  MonitorFrame *v9; // r12
  Microsoft::WRL::ComPtr<IWICBitmapSource> *p_spInvokeDismissAnimationCoordinator; // r14
  HRESULT v11; // eax
  IFrameLevelAnimationCoordinator *ptr; // rcx
  IAppLayoutItem *v13; // rbx
  IMultitaskingViewAnimation *v14; // rdi
  const _GUID *v15; // r9
  CAllUpViewHost *v16; // rcx
  HRESULT v17; // eax
  unsigned int v18; // edx
  char v19; // bl
  IFrameLevelAnimationCoordinator *v20; // rcx
  CAllUpViewHost::InvocationState NextState; // eax
  void (__fastcall *v22)(IDismissAnimationController *); // rdx
  IFrameLevelAnimationCoordinator *v23; // rcx
  Microsoft::WRL::ComPtr<IMultitaskingViewAnimation> spInvocationAnimation; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewFrame> spAnimatableFrame; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IDismissAnimationController> spController; // [rsp+40h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v27; // [rsp+48h] [rbp-28h] BYREF
  int v28; // [rsp+50h] [rbp-20h]
  __int16 v29; // [rsp+54h] [rbp-1Ch]
  DCompThumbnailHelpers::CDCompFactoryBatcher batch; // [rsp+60h] [rbp-10h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+38h]
  Microsoft::WRL::ComPtr<IAppLayoutItem> v32; // [rsp+B0h] [rbp+40h] BYREF
  ISwitchItem *itemSwitchedTo; // [rsp+C0h] [rbp+50h]
  Microsoft::WRL::ComPtr<IFrameLevelAnimationCoordinator> spAnimationCoordinator; // [rsp+C8h] [rbp+58h] BYREF

  itemSwitchedTo = pItemSwitchedTo;
  LODWORD(v32.ptr_) = 0;
  spController.ptr_ = 0LL;
  v5 = 0;
  v6 = Microsoft::WRL::ComPtr<IMultitaskingViewController>::As<IDismissAnimationController>(
         &this->_spController,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IDismissAnimationController> >)&spController);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x3B3u, "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", v6);
  v32.ptr_ = (IAppLayoutItem *)this->_spThumbnailDeviceManager.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v32);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
    &batch,
    (const Microsoft::WRL::ComPtr<IDCompBatcher> *)&v32,
    &ANIMTEL_GUID_ALLUPVIEW_DISMISS,
    0LL);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((Microsoft::WRL::ComPtr<IDCompBatcher> *)&v32);
  parray = this->_rgFrames._parray;
  v9 = &parray[this->_rgFrames._celem];
  if ( parray == v9 )
  {
LABEL_23:
    this->_invocationState = hidingState;
    goto LABEL_24;
  }
  p_spInvokeDismissAnimationCoordinator = (Microsoft::WRL::ComPtr<IWICBitmapSource> *)&parray->spInvokeDismissAnimationCoordinator;
  while ( 1 )
  {
    spAnimatableFrame.ptr_ = 0LL;
    spAnimationCoordinator.ptr_ = 0LL;
    spInvocationAnimation.ptr_ = 0LL;
    if ( p_spInvokeDismissAnimationCoordinator->ptr_ )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spInvocationAnimation);
      v11 = p_spInvokeDismissAnimationCoordinator->ptr_->QueryInterface(
              p_spInvokeDismissAnimationCoordinator->ptr_,
              &GUID_a1b0cf80_ce10_4efd_8623_e2697c1b0f4b,
              (void **)&spInvocationAnimation.ptr_);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(retaddr, 0x3BEu, "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", v11);
    }
    if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver>::GetFeaturePropertyCache'::`2'::data.cache & 0x30) == 0 )
      wil::Feature<__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver>::GetCachedFeatureEnabledState(v7);
    v28 = 0;
    LODWORD(v32.ptr_) = 0;
    LOBYTE(v29) = 0;
    WORD2(v32.ptr_) = v29;
    wil_details_FeaturePropertyCache_ReportUsageToService(
      &`wil::Feature<__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver>::GetFeaturePropertyCache'::`2'::data,
      0x7A7F42u,
      (const FEATURE_LOGGED_TRAITS *)&v32,
      0,
      wil_ReportingKind_DeviceUsage);
    ptr = spAnimationCoordinator.ptr_;
    v5 |= 1u;
    if ( spAnimationCoordinator.ptr_ )
    {
      spAnimationCoordinator.ptr_ = 0LL;
      ptr->Release(ptr);
    }
    v14 = spInvocationAnimation.ptr_;
    v27.ptr_ = (IAppLayoutItem *)this->_weakRef._spWeakRef.ptr_;
    v13 = v27.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v27);
    if ( AllUpViewDismissalAnimationCoordinator_CreateInstance(
           (WeakReference::IWeakReference *)v13,
           v14,
           itemSwitchedTo,
           v15,
           (void **)&spAnimationCoordinator.ptr_) < 0 )
      goto LABEL_16;
    v17 = Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::As<IAnimatableMultitaskingViewFrame>(
            (Microsoft::WRL::ComPtr<IMultitaskingViewFrame> *)&p_spInvokeDismissAnimationCoordinator[-2],
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewFrame> >)&spAnimatableFrame);
    if ( v17 < 0 )
    {
      v18 = 964;
LABEL_15:
      wil::details::in1diag3::_Log_Hr(retaddr, v18, "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", v17);
LABEL_16:
      v19 = 1;
      goto LABEL_17;
    }
    v17 = spAnimatableFrame.ptr_->BeginAnimation(spAnimatableFrame.ptr_, spAnimationCoordinator.ptr_);
    if ( v17 < 0 )
    {
      v18 = 965;
      goto LABEL_15;
    }
    v19 = 0;
LABEL_17:
    if ( (v5 & 1) != 0 )
    {
      v5 &= ~1u;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v27);
    }
    if ( v19 )
      break;
    Microsoft::WRL::ComPtr<IWICBitmapSource>::operator=<IWICBitmapFlipRotator>(
      p_spInvokeDismissAnimationCoordinator,
      (const Microsoft::WRL::ComPtr<IWICBitmapFlipRotator> *)&spAnimationCoordinator);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spInvocationAnimation);
    v20 = spAnimationCoordinator.ptr_;
    if ( spAnimationCoordinator.ptr_ )
    {
      spAnimationCoordinator.ptr_ = 0LL;
      v20->Release(v20);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAnimatableFrame);
    p_spInvokeDismissAnimationCoordinator += 4;
    if ( &p_spInvokeDismissAnimationCoordinator[-3] == (Microsoft::WRL::ComPtr<IWICBitmapSource> *)v9 )
      goto LABEL_23;
  }
  NextState = CAllUpViewHost::_GetNextState(v16, hidingState);
  this->_invocationState = NextState;
  if ( NextState == Activated )
    AsyncControllerHelpers::CallControllerAsync<IDismissAnimationController,>(&spController, v22);
  else
    CAllUpViewHost::_HideFrames(this);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spInvocationAnimation);
  v23 = spAnimationCoordinator.ptr_;
  if ( spAnimationCoordinator.ptr_ )
  {
    spAnimationCoordinator.ptr_ = 0LL;
    v23->Release(v23);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAnimatableFrame);
LABEL_24:
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&batch);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spController);
}
