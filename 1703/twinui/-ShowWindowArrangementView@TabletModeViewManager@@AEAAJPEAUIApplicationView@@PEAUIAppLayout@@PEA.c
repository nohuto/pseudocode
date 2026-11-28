/*
 * XREFs of ?ShowWindowArrangementView@TabletModeViewManager@@AEAAJPEAUIApplicationView@@PEAUIAppLayout@@PEAUtagRECT@@PEAUtagPOINT@@2W4SHOW_WINDOW_ARRANGEMENT_VIEW_MODE@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@PEAUITabletModeInputSource@@@Z @ 0x18045F5E8
 * Callers:
 *     ?BeginDragVisualHandoff@TabletModeViewManager@@UEAAJPEAUIApplicationView@@PEAUtagRECT@@PEAUtagPOINT@@PEAUITabletModeInputSource@@@Z @ 0x18045E710 (-BeginDragVisualHandoff@TabletModeViewManager@@UEAAJPEAUIApplicationView@@PEAUtagRECT@@PEAUtagPO.c)
 *     ?MoveSizeAttempted@TabletModeViewManager@@UEAAJPEAUIApplicationView@@W4MOVE_SIZE_TYPE@@@Z @ 0x18045F0E0 (-MoveSizeAttempted@TabletModeViewManager@@UEAAJPEAUIApplicationView@@W4MOVE_SIZE_TYPE@@@Z.c)
 *     ?ShowPlaceMode@TabletModeViewManager@@UEAAJPEAUIApplicationView@@PEAUIAppLayout@@PEAUtagRECT@@@Z @ 0x18045F590 (-ShowPlaceMode@TabletModeViewManager@@UEAAJPEAUIApplicationView@@PEAUIAppLayout@@PEAUtagRECT@@@Z.c)
 *     ?StartSwipeHelper@TabletModeViewManager@@AEAAJIUtagPOINT@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@@Z @ 0x18045FAC4 (-StartSwipeHelper@TabletModeViewManager@@AEAAJIUtagPOINT@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x18000CD9C (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800340E0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180092048 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800D1E98 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1WindowArrangementView_Show@TabletModeTelemetry@@QEAA@XZ @ 0x18045E688 (--1WindowArrangementView_Show@TabletModeTelemetry@@QEAA@XZ.c)
 *     ?GetAppLayoutForDropFeedback@TabletModeViewManager@@AEAAJPEAUIApplicationView@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_MODE@@PEAPEAUIAppLayout@@@Z @ 0x18045EBE0 (-GetAppLayoutForDropFeedback@TabletModeViewManager@@AEAAJPEAUIApplicationView@@W4SHOW_WINDOW_ARR.c)
 *     ?StartActivity@WindowArrangementView_Show@TabletModeTelemetry@@QEAAXW4SHOW_WINDOW_ARRANGEMENT_VIEW_MODE@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@@Z @ 0x18045F978 (-StartActivity@WindowArrangementView_Show@TabletModeTelemetry@@QEAAXW4SHOW_WINDOW_ARRANGEMENT_VI.c)
 *     ?UpdateLayoutItemsSizeConstraints@TabletModeViewManager@@AEAAXXZ @ 0x1804601B0 (-UpdateLayoutItemsSizeConstraints@TabletModeViewManager@@AEAAXXZ.c)
 *     ?WindowArrangementView_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18046B0CC (-WindowArrangementView_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?TabletModeInputHandler_CreateInstance@@YAJW4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@PEAUITabletModeInputCallback@@AEBU_GUID@@PEAPEAX@Z @ 0x18046DA48 (-TabletModeInputHandler_CreateInstance@@YAJW4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@PEAUITabletMod.c)
 */

__int64 __fastcall TabletModeViewManager::ShowWindowArrangementView(
        TabletModeViewManager *this,
        IApplicationView *dragView,
        IAppLayoutItem *appLayout,
        ITaskService *dragVisualScreenRect,
        tagPOINT *initialPoint,
        tagRECT *sourceArea,
        SHOW_WINDOW_ARRANGEMENT_VIEW_MODE mode,
        SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE source,
        ITabletModeInputSource *alternateInputSource)
{
  HRESULT AppLayoutForDropFeedback; // eax
  unsigned int v13; // ebx
  IWindowArrangementView *ptr; // rcx
  Microsoft::WRL::ComPtr<ITaskService> *p_m_cachedWindowArrangementView; // rax
  char v16; // r14
  IWindowArrangementView *v17; // rcx
  HRESULT Instance; // eax
  unsigned int v19; // edx
  const _GUID *v20; // rcx
  HRESULT v21; // eax
  unsigned int v22; // edx
  const _GUID *v23; // r8
  HRESULT v24; // edx
  ITabletModeInputHandler *v25; // rcx
  Microsoft::WRL::ComPtr<IWindowArrangementView> windowArrangementView; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<ITabletModeInputCallback> inputCallback; // [rsp+38h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<IAppLayout> appLayoutActual; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v30; // [rsp+48h] [rbp-B8h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v31; // [rsp+50h] [rbp-B0h] BYREF
  tagPOINT initialPointActual; // [rsp+58h] [rbp-A8h] BYREF
  tagRECT *v33; // [rsp+60h] [rbp-A0h]
  TabletModeTelemetry::WindowArrangementView_Show showActivity; // [rsp+70h] [rbp-90h] BYREF
  void *retaddr; // [rsp+1F8h] [rbp+F8h]

  v33 = sourceArea;
  v30.ptr_ = dragVisualScreenRect;
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    &showActivity,
    "WindowArrangementView_Show",
    (bool)appLayout);
  showActivity.__vftable = (TabletModeTelemetry::WindowArrangementView_Show_vtbl *)TabletModeTelemetry::WindowArrangementView_Show::`vftable';
  TabletModeTelemetry::WindowArrangementView_Show::StartActivity(&showActivity, mode, source);
  appLayoutActual.ptr_ = 0LL;
  if ( appLayout )
  {
    Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(
      (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&appLayoutActual,
      appLayout);
    goto LABEL_3;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appLayoutActual);
  AppLayoutForDropFeedback = TabletModeViewManager::GetAppLayoutForDropFeedback(
                               this,
                               dragView,
                               mode,
                               &appLayoutActual.ptr_);
  v13 = AppLayoutForDropFeedback;
  if ( AppLayoutForDropFeedback >= 0 )
  {
LABEL_3:
    if ( initialPoint )
      initialPointActual = *initialPoint;
    else
      GetPhysicalCursorPos(&initialPointActual);
    ptr = this->m_windowArrangementView.ptr_;
    if ( ptr )
      ptr->Hide(ptr, 0);
    windowArrangementView.ptr_ = 0LL;
    p_m_cachedWindowArrangementView = (Microsoft::WRL::ComPtr<ITaskService> *)&this->m_cachedWindowArrangementView;
    v16 = 1;
    if ( this->m_cachedWindowArrangementView.ptr_ )
    {
      v17 = 0LL;
      if ( &v31 != p_m_cachedWindowArrangementView )
      {
        v17 = (IWindowArrangementView *)p_m_cachedWindowArrangementView->ptr_;
        p_m_cachedWindowArrangementView->ptr_ = 0LL;
      }
      v31.ptr_ = 0LL;
      windowArrangementView.ptr_ = v17;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
LABEL_14:
      inputCallback.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&inputCallback);
      Instance = windowArrangementView.ptr_->QueryInterface(
                   windowArrangementView.ptr_,
                   &GUID_bf49be29_71c8_427e_a671_fec22c61e5f1,
                   (void **)&inputCallback);
      v13 = Instance;
      if ( Instance >= 0 )
      {
        if ( alternateInputSource )
        {
          Instance = alternateInputSource->SetInputCallback(alternateInputSource, inputCallback.ptr_);
          v13 = Instance;
          if ( Instance < 0 )
          {
            v19 = 536;
            goto LABEL_28;
          }
        }
        else
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_inputHandler);
          Instance = TabletModeInputHandler_CreateInstance(
                       source,
                       inputCallback.ptr_,
                       v23,
                       (void **)&this->m_inputHandler.ptr_);
          v13 = Instance;
          if ( Instance < 0 )
          {
            v19 = 541;
            goto LABEL_28;
          }
        }
        Instance = windowArrangementView.ptr_->Show(
                     windowArrangementView.ptr_,
                     (tagRECT *)v30.ptr_,
                     &initialPointActual,
                     v33);
        v13 = Instance;
        if ( Instance >= 0 )
        {
          Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(
            (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&this->m_windowArrangementView,
            (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&windowArrangementView);
          if ( this->m_inputSource.ptr_ != alternateInputSource )
          {
            if ( alternateInputSource )
              alternateInputSource->AddRef(alternateInputSource);
            v30.ptr_ = (ITaskService *)this->m_inputSource.ptr_;
            this->m_inputSource.ptr_ = alternateInputSource;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
          }
          TabletModeViewManager::UpdateLayoutItemsSizeConstraints(this);
          v16 = 0;
          wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
            &showActivity,
            v24);
          v13 = 0;
LABEL_34:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&inputCallback);
          if ( !v16 )
          {
LABEL_38:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&windowArrangementView);
            goto LABEL_39;
          }
LABEL_35:
          v25 = this->m_inputHandler.ptr_;
          if ( v25 )
          {
            v25->Shutdown(v25);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_inputHandler);
          }
          IUnknown_SetSite(windowArrangementView.ptr_, 0LL);
          goto LABEL_38;
        }
        v19 = 544;
      }
      else
      {
        v19 = 531;
      }
LABEL_28:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v19,
        "shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
        Instance);
      goto LABEL_34;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&windowArrangementView);
    v21 = WindowArrangementView_CreateInstance(v20, (void **)&windowArrangementView.ptr_);
    v13 = v21;
    if ( v21 >= 0 )
    {
      IUnknown_SetSite(windowArrangementView.ptr_, this);
      v21 = windowArrangementView.ptr_->Initialize(
              windowArrangementView.ptr_,
              dragView,
              appLayoutActual.ptr_,
              mode,
              source);
      v13 = v21;
      if ( v21 >= 0 )
        goto LABEL_14;
      v22 = 526;
    }
    else
    {
      v22 = 524;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v22,
      "shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
      v21);
    goto LABEL_35;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x1E2u,
    "shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
    AppLayoutForDropFeedback);
LABEL_39:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appLayoutActual);
  TabletModeTelemetry::WindowArrangementView_Show::~WindowArrangementView_Show(&showActivity);
  return v13;
}
