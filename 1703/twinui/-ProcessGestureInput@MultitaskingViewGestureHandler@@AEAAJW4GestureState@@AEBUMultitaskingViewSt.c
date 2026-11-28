/*
 * XREFs of ?ProcessGestureInput@MultitaskingViewGestureHandler@@AEAAJW4GestureState@@AEBUMultitaskingViewState@1@I@Z @ 0x180314C44
 * Callers:
 *     ?ContinueSwipe@MultitaskingViewGestureHandler@@UEAAJHHHHI@Z @ 0x1803148D0 (-ContinueSwipe@MultitaskingViewGestureHandler@@UEAAJHHHHI@Z.c)
 *     ?FinishSwipe@MultitaskingViewGestureHandler@@UEAAJHHHHI@Z @ 0x180314A10 (-FinishSwipe@MultitaskingViewGestureHandler@@UEAAJHHHHI@Z.c)
 *     ?StartSwipe@MultitaskingViewGestureHandler@@UEAAJHHIUTOUCHPAD_GESTURE_CONTEXT@@@Z @ 0x180315020 (-StartSwipe@MultitaskingViewGestureHandler@@UEAAJHHIUTOUCHPAD_GESTURE_CONTEXT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     MakeMultitaskingViewTaskCallback__lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d___ @ 0x18031427C (MakeMultitaskingViewTaskCallback__lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d___.c)
 *     _lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d_::__lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d_ @ 0x180314390 (_lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d_--__lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d_.c)
 *     ?DetermineGestureAction@MultitaskingViewGestureHandlerHelpers@@YA?AW4GestureAction@1@W4GestureDirection@1@_NW4MULTITASKING_VIEW_TYPES@@@Z @ 0x18031499C (-DetermineGestureAction@MultitaskingViewGestureHandlerHelpers@@YA-AW4GestureAction@1@W4GestureDi.c)
 *     ?GetTimestampForPointerInput@MultitaskingViewGestureHandler@@AEBA_KI@Z @ 0x180314B8C (-GetTimestampForPointerInput@MultitaskingViewGestureHandler@@AEBA_KI@Z.c)
 */

__int64 __fastcall MultitaskingViewGestureHandler::ProcessGestureInput(
        MultitaskingViewGestureHandler *this,
        GestureState gestureState,
        const MultitaskingViewGestureHandler::MultitaskingViewState *state,
        UINT32 pointerId)
{
  IImmersiveMonitorManager *ptr; // rbx
  HRESULT v9; // eax
  unsigned int v10; // edi
  IImmersiveMonitorManager *v11; // rbx
  int cy; // r8d
  MultitaskingViewGestureHandlerHelpers::GestureDirection v13; // r14d
  HRESULT v14; // eax
  unsigned int v15; // edx
  ITouchpadSettingsManager *v16; // rcx
  MultitaskingViewGestureHandlerHelpers::GestureAction v17; // r15d
  IApplicationViewCollection *v18; // rdi
  HRESULT MultitaskingViewTaskCallback__lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d; // eax
  unsigned int v20; // edx
  PRECISIONTOUCHPAD_SLIDE_SETS userGestureSet; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewTaskCallback> mtvTaskCallback; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+40h] [rbp-40h] BYREF
  Geometry::CPoint offset; // [rsp+48h] [rbp-38h]
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> monitorManager; // [rsp+50h] [rbp-30h] BYREF
  MultitaskingViewGestureHandler::ProcessGestureInput::__l38::<lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d> mtvLambda; // [rsp+58h] [rbp-28h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+28h]
  Microsoft::WRL::ComPtr<IApplicationView> activeView; // [rsp+B0h] [rbp+30h] BYREF

  ptr = this->m_monitorManager.ptr_;
  monitor.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  v9 = ptr->QueryService(
         ptr,
         0LL,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         (void **)&monitor.ptr_);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v11 = this->m_monitorManager.ptr_;
    monitorManager.ptr_ = v11;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&monitorManager);
    cy = this->m_deltaSinceLastProcessedInput.cy;
    v13 = None;
    mtvTaskCallback.ptr_ = 0LL;
    if ( (int)abs32(this->m_deltaSinceLastProcessedInput.cx) <= (int)abs32(cy) )
    {
      if ( cy )
      {
        LOBYTE(v13) = cy > 0;
        ++v13;
      }
    }
    else
    {
      LOBYTE(v13) = this->m_deltaSinceLastProcessedInput.cx > 0;
      v13 += 3;
    }
    v14 = this->m_touchpadSettingsManager.ptr_->GetGestureSetting(
            this->m_touchpadSettingsManager.ptr_,
            this->m_gestureContext.type,
            &userGestureSet);
    v10 = v14;
    if ( v14 < 0 )
    {
      v15 = 323;
LABEL_12:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v15,
        "shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
        v14);
LABEL_38:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&mtvTaskCallback);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitorManager);
      goto LABEL_39;
    }
    if ( userGestureSet == PTP_SLIDESET_CUSTOM )
    {
      v16 = this->m_touchpadSettingsManager.ptr_;
      LODWORD(activeView.ptr_) = 0;
      v14 = v16->GetGestureAction(
              v16,
              this->m_gestureContext.type,
              this->m_gestureContext.direction,
              (PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION *)&activeView);
      v10 = v14;
      if ( v14 < 0 )
      {
        v15 = 328;
        goto LABEL_12;
      }
      switch ( LODWORD(activeView.ptr_) )
      {
        case 1:
          v13 = TraceLogging|Telemetry;
          break;
        case 2:
          v13 = Telemetry;
          break;
        case 3:
          v13 = TraceLogging;
          break;
      }
    }
    if ( gestureState == (TraceLogging|Telemetry) )
      v17 = (state->visibleView & 1) != 0 ? TraceLogging|Telemetry|0x4 : None;
    else
      v17 = (unsigned int)MultitaskingViewGestureHandlerHelpers::DetermineGestureAction(
                            v13,
                            state->desktopRaised,
                            state->visibleView);
    if ( v17 == 6 )
    {
      if ( MultitaskingViewGestureHandler::GetTimestampForPointerInput(this, pointerId) - this->m_startGestureTime < this->m_startGestureTimeout )
        goto LABEL_37;
      goto LABEL_31;
    }
    if ( v17 != (TraceLogging|Telemetry) || this->m_lastGesture != TraceLogging )
    {
      if ( v17 != Telemetry )
        goto LABEL_30;
      if ( this->m_lastGesture != 4 )
      {
LABEL_31:
        activeView.ptr_ = 0LL;
        v18 = this->m_viewCollection.ptr_;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&activeView);
        v18->GetViewInFocus(v18, &activeView.ptr_);
        offset = (Geometry::CPoint)this->m_deltaSinceLastProcessedInput;
        mtvLambda.offset = offset;
        mtvLambda.monitorManager.ptr_ = v11;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&mtvLambda.monitorManager);
        mtvLambda.monitor = monitor;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&mtvLambda.monitor);
        mtvLambda.activeView = activeView;
        mtvLambda.action = v17;
        mtvLambda.direction = v13;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&mtvLambda.activeView);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&mtvTaskCallback);
        MultitaskingViewTaskCallback__lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d = MakeMultitaskingViewTaskCallback__lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d_(
                                                                                  &mtvTaskCallback.ptr_,
                                                                                  &mtvLambda);
        v10 = MultitaskingViewTaskCallback__lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d;
        if ( MultitaskingViewTaskCallback__lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d < 0 )
        {
          v20 = 431;
LABEL_35:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            v20,
            "shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
            MultitaskingViewTaskCallback__lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d);
          lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d_::__lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d_((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&mtvLambda);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&activeView);
          goto LABEL_38;
        }
        MultitaskingViewTaskCallback__lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d = this->m_mtvTaskScheduler.ptr_->QueueTask(
                                                                                  this->m_mtvTaskScheduler.ptr_,
                                                                                  mtvTaskCallback.ptr_,
                                                                                  Telemetry);
        v10 = MultitaskingViewTaskCallback__lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d;
        if ( MultitaskingViewTaskCallback__lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d < 0 )
        {
          v20 = 432;
          goto LABEL_35;
        }
        this->m_lastGesture = v17;
        lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d_::__lambda_a1d4a8e8adf24f2ceac24d0c0ee1665d_((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&mtvLambda);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&activeView);
LABEL_37:
        activeView.ptr_ = 0LL;
        v10 = 0;
        this->m_deltaSinceLastProcessedInput = 0LL;
        goto LABEL_38;
      }
    }
    v17 = None;
LABEL_30:
    if ( v17 == None )
      goto LABEL_37;
    goto LABEL_31;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x136u,
    "shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
    v9);
LABEL_39:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  return v10;
}
