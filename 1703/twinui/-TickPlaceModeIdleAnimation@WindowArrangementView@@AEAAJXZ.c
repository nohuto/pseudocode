/*
 * XREFs of ?TickPlaceModeIdleAnimation@WindowArrangementView@@AEAAJXZ @ 0x18046A440
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1a08449ab0a2814bb2af7204eecc9930___::Run @ 0x180469470 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1a08449ab0a2814bb2af7204eecc9930___--Run.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_af32df4a401f889ca6e3593a0d1a6fcf___::Run @ 0x1804694A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_af32df4a401f889ca6e3593a0d1a6fcf___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800A9DE8 (-IsBiDiLocale@@YAHK@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800E02DC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800E0370 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F97FC (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     GetThreadUILanguage_0 @ 0x180121420 (GetThreadUILanguage_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@UIProjectCharmSession@@U?$InterfaceList@UIDevicesCharmProjectionManagerEventHandler@@U?$InterfaceList@UIAvailableMiracastDeviceEnumeratorListener@@U?$InterfaceList@UIDeviceUninstallerListener@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801B75D0 (-AddRef@-$RuntimeClass@U-$InterfaceList@UIProjectCharmSession@@U-$InterfaceList@UID_ea_1801B75D0.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIProjectCharmSession@@U?$InterfaceList@UIDevicesCharmProjectionManagerEventHandler@@U?$InterfaceList@UIAvailableMiracastDeviceEnumeratorListener@@U?$InterfaceList@UIDeviceUninstallerListener@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1801B7654 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIProjectCharmSession@@U-$InterfaceList@UIDevice.c)
 *     Microsoft::WRL::Details::Make_CDCompBatchAnimationCallback__lambda_d996df4ae651642ba189a9f5cbef4ddb_____lambda_d996df4ae651642ba189a9f5cbef4ddb__&___ptr64_ @ 0x1804664C8 (Microsoft--WRL--Details--Make_CDCompBatchAnimationCallback__lambda_d996df4ae651642ba189a9f5cbef4.c)
 *     ?EnablePlaceModeDropFeedback@WindowArrangementView@@AEAAJW4EnablePlaceModeDropFeedbackMode@1@PEBUPlaceModeFeedbackTarget@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18046765C (-EnablePlaceModeDropFeedback@WindowArrangementView@@AEAAJW4EnablePlaceModeDropFeedbackMode@1@PEB.c)
 *     ?InternalRelease@?$ComPtr@VWindowArrangementView@@@WRL@Microsoft@@IEAAKXZ @ 0x180468848 (-InternalRelease@-$ComPtr@VWindowArrangementView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetPlaceModeIdleAnimationEnabled@WindowArrangementView@@AEAAX_N@Z @ 0x1804694AC (-SetPlaceModeIdleAnimationEnabled@WindowArrangementView@@AEAAX_N@Z.c)
 */

__int64 __fastcall WindowArrangementView::TickPlaceModeIdleAnimation(WindowArrangementView *this)
{
  unsigned int v2; // eax
  WindowArrangementView::PlaceModeIdleAnimationState state; // ecx
  bool m_isRTL; // cf
  IAppLayout *ptr; // rbx
  int v6; // r14d
  unsigned int v7; // eax
  unsigned int v8; // ebx
  LANGID ThreadUILanguage_0; // ax
  unsigned int appIndex; // ecx
  ISwitchThumbnailDeviceManager *v11; // rbx
  HRESULT v12; // esi
  int Service; // eax
  ISwitchThumbnailDeviceManager *v14; // rbx
  WindowArrangementViewDragData::DropLocation v15; // ecx
  DCompThumbnailHelpers::CDCompAnimationsOffBehaviorModifier animationsOffBehavior; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<WindowArrangementView> refHolder; // [rsp+38h] [rbp-18h] BYREF
  DCompThumbnailHelpers::CDCompFactoryBatcher batch; // [rsp+40h] [rbp-10h] BYREF
  void *retaddr; // [rsp+88h] [rbp+38h]
  Microsoft::WRL::ComPtr<IDCompBatchAnimationCallback> batchCallback; // [rsp+90h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager> deviceManager; // [rsp+98h] [rbp+48h] BYREF
  PlaceModeFeedbackTarget feedbackTarget; // [rsp+A0h] [rbp+50h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> layoutItem; // [rsp+A8h] [rbp+58h] BYREF

  if ( this->m_placeModeIdleAnimationState.state && this->m_placeModeIdleAnimationState.cycleCount < 3 )
  {
    v2 = this->m_layout.ptr_->GetItemCountOfType(this->m_layout.ptr_, ALIT_APP);
    state = this->m_placeModeIdleAnimationState.state;
    if ( state == Enabled )
    {
      m_isRTL = this->m_isRTL;
      this->m_placeModeIdleAnimationState.state = 2;
      this->m_placeModeIdleAnimationState.appIndex = m_isRTL ? v2 - 1 : 0;
    }
    else
    {
      if ( state != 2 )
        goto LABEL_10;
      if ( this->m_placeModeIdleAnimationState.isZoomed )
      {
        this->m_placeModeIdleAnimationState.isZoomed = 0;
        goto LABEL_10;
      }
      this->m_placeModeIdleAnimationState.appIndex += this->m_isRTL ? -1 : 1;
    }
    this->m_placeModeIdleAnimationState.isZoomed = 1;
LABEL_10:
    layoutItem.ptr_ = 0LL;
    ptr = this->m_layout.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&layoutItem);
    if ( ptr->GetItemOfType(
           ptr,
           this->m_placeModeIdleAnimationState.appIndex,
           ALIT_APP,
           &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
           (void **)&layoutItem.ptr_) < 0 )
    {
      ++this->m_placeModeIdleAnimationState.cycleCount;
      WindowArrangementView::SetPlaceModeIdleAnimationEnabled(this, 1);
    }
    else
    {
      v6 = 0;
      if ( this->m_placeModeIdleAnimationState.isZoomed )
      {
        v7 = this->m_layout.ptr_->GetItemCountOfType(this->m_layout.ptr_, ALIT_GUTTER);
        v8 = (v7 - 1) >> 1;
        if ( (v7 & 1) == 0 )
        {
          ThreadUILanguage_0 = GetThreadUILanguage_0();
          if ( (unsigned int)IsBiDiLocale(ThreadUILanguage_0) )
            ++v8;
        }
        appIndex = this->m_placeModeIdleAnimationState.appIndex;
        if ( appIndex == v8 )
        {
          v6 = 1;
        }
        else if ( appIndex == v8 + 1 )
        {
          v6 = 2;
        }
      }
      batchCallback.ptr_ = 0LL;
      refHolder.ptr_ = this;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IProjectCharmSession,Microsoft::WRL::Details::InterfaceList<IDevicesCharmProjectionManagerEventHandler,Microsoft::WRL::Details::InterfaceList<IAvailableMiracastDeviceEnumeratorListener,Microsoft::WRL::Details::InterfaceList<IDeviceUninstallerListener,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(this);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&batchCallback);
      feedbackTarget = (PlaceModeFeedbackTarget)this;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IProjectCharmSession,Microsoft::WRL::Details::InterfaceList<IDevicesCharmProjectionManagerEventHandler,Microsoft::WRL::Details::InterfaceList<IAvailableMiracastDeviceEnumeratorListener,Microsoft::WRL::Details::InterfaceList<IDeviceUninstallerListener,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(this);
      batchCallback.ptr_ = 0LL;
      Microsoft::WRL::Details::Make_CDCompBatchAnimationCallback__lambda_d996df4ae651642ba189a9f5cbef4ddb_____lambda_d996df4ae651642ba189a9f5cbef4ddb______ptr64_(
        (Microsoft::WRL::ComPtr<CDCompBatchAnimationCallback<<lambda_d996df4ae651642ba189a9f5cbef4ddb> > > *)&animationsOffBehavior,
        (WindowArrangementView::TickPlaceModeIdleAnimation::__l34::<lambda_d996df4ae651642ba189a9f5cbef4ddb> *)&feedbackTarget);
      v11 = animationsOffBehavior._spDeviceManager.ptr_;
      if ( animationsOffBehavior._spDeviceManager.ptr_ )
      {
        v12 = animationsOffBehavior._spDeviceManager.ptr_->QueryInterface(
                animationsOffBehavior._spDeviceManager.ptr_,
                &GUID_53204493_9170_4f30_be0e_211392a4618e,
                (void **)&batchCallback);
        v11->Release(v11);
      }
      else
      {
        v12 = -2147024882;
      }
      Microsoft::WRL::ComPtr<WindowArrangementView>::InternalRelease((Microsoft::WRL::ComPtr<WindowArrangementView> *)&feedbackTarget);
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x2BAu,
          "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
          v12);
LABEL_26:
        Microsoft::WRL::ComPtr<WindowArrangementView>::InternalRelease(&refHolder);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&batchCallback);
LABEL_34:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&layoutItem);
        return (unsigned int)v12;
      }
      deviceManager.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&deviceManager);
      Service = IUnknown_QueryService(
                  this->_spunkSite.ptr_,
                  (const GUID *const)&SID_SwitchThumbnailDeviceManager,
                  &GUID_00af9226_143e_415f_88ef_d9126949e967,
                  (void **)&deviceManager.ptr_);
      v12 = Service;
      if ( Service < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x2BDu,
          "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
          Service);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&deviceManager);
        goto LABEL_26;
      }
      feedbackTarget = (PlaceModeFeedbackTarget)deviceManager.ptr_;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&feedbackTarget);
      DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
        &batch,
        (const Microsoft::WRL::ComPtr<IDCompBatcher> *)&feedbackTarget,
        &GUID_NULL,
        batchCallback.ptr_);
      Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((Microsoft::WRL::ComPtr<IDCompBatcher> *)&feedbackTarget);
      v14 = deviceManager.ptr_;
      animationsOffBehavior._spDeviceManager.ptr_ = deviceManager.ptr_;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&animationsOffBehavior);
      if ( v14 )
        v14->SetAnimationsOffBehavior(v14, SuppressPotential);
      this->m_dragVisual.ptr_->SetGrowFeedback(
        this->m_dragVisual.ptr_,
        (DragVisualSizeFeedback)v6,
        Telemetry,
        batchCallback.ptr_);
      feedbackTarget = 0LL;
      m_isRTL = this->m_placeModeIdleAnimationState.appIndex != 0;
      feedbackTarget.feedbackType = TraceLogging|Telemetry;
      v15 = m_isRTL + 2;
      m_isRTL = this->m_placeModeIdleAnimationState.isZoomed;
      feedbackTarget.location = v15;
      WindowArrangementView::EnablePlaceModeDropFeedback(
        this,
        Default,
        (const PlaceModeFeedbackTarget *)((unsigned __int64)&feedbackTarget & -(__int64)m_isRTL),
        batchCallback.ptr_);
      if ( v14 )
        v14->SetAnimationsOffBehavior(v14, Default);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&animationsOffBehavior);
      DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&batch);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&deviceManager);
      Microsoft::WRL::ComPtr<WindowArrangementView>::InternalRelease(&refHolder);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&batchCallback);
    }
    v12 = 0;
    goto LABEL_34;
  }
  return 2147947423LL;
}
