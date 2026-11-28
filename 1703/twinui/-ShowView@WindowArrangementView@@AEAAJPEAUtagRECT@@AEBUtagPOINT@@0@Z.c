/*
 * XREFs of ?ShowView@WindowArrangementView@@AEAAJPEAUtagRECT@@AEBUtagPOINT@@0@Z @ 0x180469A40
 * Callers:
 *     ?Show@WindowArrangementView@@UEAAJPEAUtagRECT@@AEBUtagPOINT@@0@Z @ 0x180469730 (-Show@WindowArrangementView@@UEAAJPEAUtagRECT@@AEBUtagPOINT@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@UIProjectCharmSession@@U?$InterfaceList@UIDevicesCharmProjectionManagerEventHandler@@U?$InterfaceList@UIAvailableMiracastDeviceEnumeratorListener@@U?$InterfaceList@UIDeviceUninstallerListener@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801B75D0 (-AddRef@-$RuntimeClass@U-$InterfaceList@UIProjectCharmSession@@U-$InterfaceList@UID_ea_1801B75D0.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIProjectCharmSession@@U?$InterfaceList@UIDevicesCharmProjectionManagerEventHandler@@U?$InterfaceList@UIAvailableMiracastDeviceEnumeratorListener@@U?$InterfaceList@UIDeviceUninstallerListener@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1801B7654 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIProjectCharmSession@@U-$InterfaceList@UIDevice.c)
 *     ?IsLauncherVisibleOnMonitor@ImmersiveMultimonHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveLauncher@@PEA_N@Z @ 0x180245B64 (-IsLauncherVisibleOnMonitor@ImmersiveMultimonHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveLauncher@@P.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_382fa76d9980bbd2846dd440d3c3bc97__&___ptr64_ @ 0x1804666F4 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_382fa76d9980bbd2846dd440d3c3bc97__-__.c)
 *     ?EnablePlaceModeDropFeedback@WindowArrangementView@@AEAAJW4EnablePlaceModeDropFeedbackMode@1@PEBUPlaceModeFeedbackTarget@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18046765C (-EnablePlaceModeDropFeedback@WindowArrangementView@@AEAAJW4EnablePlaceModeDropFeedbackMode@1@PEB.c)
 *     ?GetPlaceModePoint@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@0PEAUtagPOINT@@@Z @ 0x180467B3C (-GetPlaceModePoint@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@0PE.c)
 *     ?GetPrimaryMonitor@WindowArrangementView@@AEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x180467D98 (-GetPrimaryMonitor@WindowArrangementView@@AEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?InitDragVisual@WindowArrangementView@@AEAAJPEAUIUnknown@@PEAUtagRECT@@AEBUtagPOINT@@1@Z @ 0x180468140 (-InitDragVisual@WindowArrangementView@@AEAAJPEAUIUnknown@@PEAUtagRECT@@AEBUtagPOINT@@1@Z.c)
 *     ?InternalRelease@?$ComPtr@VWindowArrangementView@@@WRL@Microsoft@@IEAAKXZ @ 0x180468848 (-InternalRelease@-$ComPtr@VWindowArrangementView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ShowPlaceModeFeedback@WindowArrangementView@@UEAAJW4PlaceModeFeedbackType@@PEAUtagPOINT@@_N@Z @ 0x1804698B0 (-ShowPlaceModeFeedback@WindowArrangementView@@UEAAJW4PlaceModeFeedbackType@@PEAUtagPOINT@@_N@Z.c)
 *     ?UpdateView@WindowArrangementView@@AEAAJAEBUCPoint@Geometry@@W4UpdateViewFlags@@@Z @ 0x18046AFB8 (-UpdateView@WindowArrangementView@@AEAAJAEBUCPoint@Geometry@@W4UpdateViewFlags@@@Z.c)
 */

__int64 __fastcall WindowArrangementView::ShowView(
        WindowArrangementView *this,
        tagRECT *dragVisualScreenRect,
        WindowArrangementView **initialPoint,
        tagRECT *sourceArea)
{
  bool v4; // zf
  HRESULT PlaceModePoint; // eax
  unsigned int LastError; // ebx
  HRESULT inited; // eax
  unsigned int v12; // edx
  int Service; // eax
  IUnknown *ptr; // rcx
  HRESULT IsLauncherVisibleOnMonitor; // eax
  HRESULT v16; // eax
  SHOW_WINDOW_ARRANGEMENT_VIEW_MODE m_mode; // eax
  HWND v18; // rax
  const char *v19; // r9
  unsigned int v21; // edx
  Windows::Internal::TaskApartment v22; // ecx
  IUnknown **v23; // r8
  HRESULT v24; // eax
  Microsoft::WRL::ComPtr<IImmersiveMonitor> primaryMonitor; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+68h] [rbp+28h]
  WindowArrangementView::ShowView::__l58::<lambda_382fa76d9980bbd2846dd440d3c3bc97> unlockDropFeedbackUpdates; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<WindowArrangementView> refHolder; // [rsp+80h] [rbp+40h] BYREF

  v4 = this->m_mode == SWAVM_PLACEMODE;
  unlockDropFeedbackUpdates.refHolder.ptr_ = *initialPoint;
  if ( !v4
    || (PlaceModePoint = WindowArrangementView::GetPlaceModePoint(
                           this,
                           DesktopStyleAppArrangement|0x4,
                           Invalid,
                           (tagPOINT *)&unlockDropFeedbackUpdates),
        LastError = PlaceModePoint,
        PlaceModePoint >= 0) )
  {
    primaryMonitor.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&primaryMonitor);
    inited = WindowArrangementView::GetPrimaryMonitor(this, &primaryMonitor.ptr_);
    LastError = inited;
    if ( inited < 0 )
    {
      v12 = 1140;
LABEL_33:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v12,
        "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
        inited);
      goto LABEL_25;
    }
    inited = WindowArrangementView::InitDragVisual(
               this,
               primaryMonitor.ptr_,
               dragVisualScreenRect,
               (const tagPOINT *)&unlockDropFeedbackUpdates,
               sourceArea);
    LastError = inited;
    if ( inited < 0 )
    {
      v12 = 1141;
      goto LABEL_33;
    }
    if ( this->m_mode == SWAVM_PLACEMODE )
    {
      refHolder.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&refHolder);
      Service = IUnknown_QueryService(
                  this->_spunkSite.ptr_,
                  (const GUID *const)&SID_SwitchThumbnailDeviceManager,
                  &GUID_00af9226_143e_415f_88ef_d9126949e967,
                  (void **)&refHolder.ptr_);
      LastError = Service;
      if ( Service < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x47Au,
          "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
          Service);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&refHolder);
LABEL_25:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&primaryMonitor);
        return LastError;
      }
      this->m_dragVisual.ptr_->ShowPlaceModeEntryAnimation(this->m_dragVisual.ptr_);
      ptr = this->_spunkSite.ptr_;
      LOBYTE(unlockDropFeedbackUpdates.refHolder.ptr_) = 0;
      IsLauncherVisibleOnMonitor = ImmersiveMultimonHelpers::IsLauncherVisibleOnMonitor(
                                     ptr,
                                     0LL,
                                     (bool *)&unlockDropFeedbackUpdates);
      if ( IsLauncherVisibleOnMonitor >= 0 )
      {
        if ( LOBYTE(unlockDropFeedbackUpdates.refHolder.ptr_) )
          WindowArrangementView::EnablePlaceModeDropFeedback(this, SuppressPotential, 0LL, 0LL);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x47Fu,
          "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
          IsLauncherVisibleOnMonitor);
      }
      v16 = ((__int64 (__fastcall *)(WindowArrangementView *))refHolder.ptr_->__vftable[1].QueryInterface)(refHolder.ptr_);
      if ( v16 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x486u,
          "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
          v16);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&refHolder);
    }
    this->m_dragVisual.ptr_->Show(this->m_dragVisual.ptr_);
    inited = this->m_dropFeedback.ptr_->Show(this->m_dropFeedback.ptr_);
    LastError = inited;
    if ( inited < 0 )
    {
      v12 = 1163;
      goto LABEL_33;
    }
    m_mode = this->m_mode;
    if ( m_mode == SWAVM_PLACEMODE )
    {
      v18 = this->m_dragVisual.ptr_->GetWindow(this->m_dragVisual.ptr_);
      if ( !SetForegroundWindow(v18) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      0x490u,
                      "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
                      v19);
        goto LABEL_25;
      }
      WindowArrangementView::ShowPlaceModeFeedback(
        (WindowArrangementView *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDragVisualHost,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IShellTargetingBackContractNotification,IShellTargetingContractNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> >,1,0>,
        0,
        0LL,
        0);
    }
    else if ( m_mode == SWAVM_DRAGVISUALHANDOFF )
    {
      this->m_lockDropFeedbackUpdates = 1;
      refHolder.ptr_ = this;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IProjectCharmSession,Microsoft::WRL::Details::InterfaceList<IDevicesCharmProjectionManagerEventHandler,Microsoft::WRL::Details::InterfaceList<IAvailableMiracastDeviceEnumeratorListener,Microsoft::WRL::Details::InterfaceList<IDeviceUninstallerListener,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(this);
      unlockDropFeedbackUpdates.refHolder.ptr_ = this;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IProjectCharmSession,Microsoft::WRL::Details::InterfaceList<IDevicesCharmProjectionManagerEventHandler,Microsoft::WRL::Details::InterfaceList<IAvailableMiracastDeviceEnumeratorListener,Microsoft::WRL::Details::InterfaceList<IDeviceUninstallerListener,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(this);
      v24 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_382fa76d9980bbd2846dd440d3c3bc97______ptr64_(
              v22,
              v21,
              v23,
              &unlockDropFeedbackUpdates);
      LastError = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x4A6u,
          "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
          v24);
        Microsoft::WRL::ComPtr<WindowArrangementView>::InternalRelease(&unlockDropFeedbackUpdates.refHolder);
        Microsoft::WRL::ComPtr<WindowArrangementView>::InternalRelease(&refHolder);
        goto LABEL_25;
      }
      this->m_dragVisual.ptr_->BringToFront(this->m_dragVisual.ptr_);
      this->m_dragVisual.ptr_->SetMode(this->m_dragVisual.ptr_, Launcher);
      Microsoft::WRL::ComPtr<WindowArrangementView>::InternalRelease(&unlockDropFeedbackUpdates.refHolder);
      Microsoft::WRL::ComPtr<WindowArrangementView>::InternalRelease(&refHolder);
    }
    else
    {
      this->m_dragVisual.ptr_->BringToFront(this->m_dragVisual.ptr_);
      unlockDropFeedbackUpdates.refHolder.ptr_ = *initialPoint;
      inited = WindowArrangementView::UpdateView(this, (const Geometry::CPoint *)&unlockDropFeedbackUpdates, None);
      LastError = inited;
      if ( inited < 0 )
      {
        v12 = 1198;
        goto LABEL_33;
      }
    }
    LastError = 0;
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x46Fu,
    "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
    PlaceModePoint);
  return LastError;
}
