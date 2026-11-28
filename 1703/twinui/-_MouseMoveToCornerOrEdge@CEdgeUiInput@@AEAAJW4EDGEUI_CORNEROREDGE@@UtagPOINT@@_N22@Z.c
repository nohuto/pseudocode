/*
 * XREFs of ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x180009F18
 * Callers:
 *     ?SimulateEdgeInput@CEdgeUiInput@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x180009E80 (-SimulateEdgeInput@CEdgeUiInput@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x180252778 (-_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z.c)
 *     ?_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z @ 0x180252960 (-_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z.c)
 * Callees:
 *     ?InputObserveStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x180009000 (-InputObserveStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z.c)
 *     ?MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x180009100 (-MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMo.c)
 *     ?_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z @ 0x180009C4C (-_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z.c)
 *     ?HitCornerOrEdge@CEdgeInvoker@@UEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@PEAW4EDGEUI_INPUTNOTIFICATION@@H@Z @ 0x1800265F0 (-HitCornerOrEdge@CEdgeInvoker@@UEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@PEAW4EDGEUI_INPUTNOTIFICAT.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UIImmersiveShellHookNotification@@U?$InterfaceList@U?$ChainInterfaces@UIImmersiveMonitorNotificationSync@@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIImmersiveSystemModeNotification@@U?$InterfaceList@UIImmersiveLayoutChanges@@U?$InterfaceList@UIFullScreenPositionerNotification@@U?$InterfaceList@UIRudeWindowManagerEvents@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEdgeUiManager@@UIEdgeUiManagerInternal@@UIEdgeUiInputCallback@@UITabletModeChangeListener@@VNil@Details@23@V8923@V8923@V8923@V8923@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180056B30 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@_ea_180056B30.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z @ 0x180185B8C (-_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z.c)
 */

__int64 __fastcall CEdgeUiInput::_MouseMoveToCornerOrEdge(
        CEdgeUiInput *this,
        EDGEUI_CORNEROREDGE cornerOrEdge,
        tagPOINT ptMouse,
        bool fCanCallInvoker,
        bool fSimulate,
        bool fFromHint)
{
  unsigned int v8; // r14d
  bool v9; // r15
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IImmersiveSystemModeNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IRudeWindowManagerEvents,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > > > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *ptr; // rcx
  HRESULT (__fastcall *QueryInterface)(IObjectWithSite *, const _GUID *const, void **); // rax
  int Interface; // eax
  IEdgeUiInputCallback *v13; // r14
  bool v14; // r13
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEdgeUiInput,Microsoft::WRL::Details::InterfaceList<IEdgeUiInputHintHost,Microsoft::WRL::Details::InterfaceList<IDropTarget,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil> > > > > > >,1,0> *v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 (__fastcall *MouseHitCornerOrEdge)(CEdgeUiManager *, IEdgeUiInput *, bool, bool, tagPOINT, bool *, IEdgeUiMouseInvocation **); // rax
  int v19; // eax
  HWND__ *hwnd; // rcx
  HRESULT (__fastcall *HitCornerOrEdge)(IEdgeUiMouseInvocation *, EDGEUI_CORNEROREDGE, tagPOINT, EDGEUI_INPUTNOTIFICATION *, int); // rax
  int v22; // eax
  IEdgeUiMouseInvocation *v23; // rbx
  __int64 (__fastcall *InputObserveStart)(CEdgeUiManager *, IEdgeUiInput *); // rax
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEdgeUiInput,Microsoft::WRL::Details::InterfaceList<IEdgeUiInputHintHost,Microsoft::WRL::Details::InterfaceList<IDropTarget,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil> > > > > > >,1,0> *v25; // rdx
  int v26; // eax
  EDGEUI_INPUTNOTIFICATION euiin; // [rsp+40h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IEdgeUiInputCallback> spCallback; // [rsp+48h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IEdgeUiMouseInvocation> spInvoker; // [rsp+50h] [rbp-30h] BYREF
  tagPOINT ptScreen; // [rsp+58h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v32; // [rsp+60h] [rbp-20h] BYREF
  tagTRACKMOUSEEVENT tme; // [rsp+68h] [rbp-18h] BYREF
  bool fShowingHint; // [rsp+C0h] [rbp+40h] BYREF
  EDGEUI_CORNEROREDGE __formal; // [rsp+C8h] [rbp+48h]
  bool v36; // [rsp+D8h] [rbp+58h]

  v36 = fCanCallInvoker;
  __formal = cornerOrEdge;
  v8 = 0;
  v9 = 0;
  if ( !this->_fHoverEnter )
  {
    spCallback.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCallback);
    ptr = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IImmersiveSystemModeNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IRudeWindowManagerEvents,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > > > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this->_spunkSite.ptr_;
    QueryInterface = ptr->QueryInterface;
    if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IImmersiveSystemModeNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IRudeWindowManagerEvents,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IImmersiveSystemModeNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IRudeWindowManagerEvents,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    ptr,
                    &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb,
                    (void **)&spCallback.ptr_);
    else
      Interface = QueryInterface(ptr, &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb, (void **)&spCallback.ptr_);
    v8 = Interface;
    if ( Interface < 0 )
      goto LABEL_26;
    v13 = spCallback.ptr_;
    spInvoker.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spInvoker);
    v14 = fSimulate;
    v15 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEdgeUiInput,Microsoft::WRL::Details::InterfaceList<IEdgeUiInputHintHost,Microsoft::WRL::Details::InterfaceList<IDropTarget,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil> > > > > > >,1,0>;
    LOBYTE(v16) = fFromHint;
    LOBYTE(v17) = fSimulate;
    MouseHitCornerOrEdge = (__int64 (__fastcall *)(CEdgeUiManager *, IEdgeUiInput *, bool, bool, tagPOINT, bool *, IEdgeUiMouseInvocation **))v13->MouseHitCornerOrEdge;
    if ( MouseHitCornerOrEdge == CEdgeUiManager::MouseHitCornerOrEdge )
      v19 = CEdgeUiManager::MouseHitCornerOrEdge(
              (CEdgeUiManager *)v13,
              v15,
              fFromHint,
              fSimulate,
              ptMouse,
              &fShowingHint,
              &spInvoker.ptr_);
    else
      v19 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))MouseHitCornerOrEdge)(
              (CEdgeUiManager *)v13,
              v15,
              v16,
              v17,
              ptMouse,
              &fShowingHint,
              (IEdgeUiMouseInvocation **)&spInvoker);
    v8 = v19;
    if ( v19 >= 0 )
    {
      if ( fShowingHint )
      {
        this->_fMouseHintActive = 1;
      }
      else
      {
        hwnd = this->_hwnd;
        ptScreen = ptMouse;
        ClientToScreen(hwnd, &ptScreen);
        euiin = EUIIN_NONE;
        if ( v36 )
        {
          HitCornerOrEdge = spInvoker.ptr_->HitCornerOrEdge;
          v22 = (char *)HitCornerOrEdge == (char *)CEdgeInvoker::HitCornerOrEdge
              ? CEdgeInvoker::HitCornerOrEdge((CEdgeInvoker *)spInvoker.ptr_, __formal, ptScreen, &euiin, v14)
              : ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD))HitCornerOrEdge)(
                  spInvoker.ptr_,
                  __formal,
                  ptScreen,
                  &euiin,
                  v14);
          v8 = v22;
          if ( v22 >= 0 )
          {
            v23 = spInvoker.ptr_;
            if ( this->_spMouseInvoker.ptr_ != spInvoker.ptr_ )
            {
              if ( spInvoker.ptr_ )
                spInvoker.ptr_->AddRef(spInvoker.ptr_);
              v32.ptr_ = (ITaskService *)this->_spMouseInvoker.ptr_;
              this->_spMouseInvoker.ptr_ = v23;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
            }
            if ( (euiin & 1) != 0 )
            {
              InputObserveStart = (__int64 (__fastcall *)(CEdgeUiManager *, IEdgeUiInput *))spCallback.ptr_->InputObserveStart;
              v25 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEdgeUiInput,Microsoft::WRL::Details::InterfaceList<IEdgeUiInputHintHost,Microsoft::WRL::Details::InterfaceList<IDropTarget,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil> > > > > > >,1,0>;
              v26 = InputObserveStart == CEdgeUiManager::InputObserveStart
                  ? CEdgeUiManager::InputObserveStart((CEdgeUiManager *)spCallback.ptr_, v25)
                  : InputObserveStart((CEdgeUiManager *)spCallback.ptr_, v25);
              if ( v26 >= 0 )
              {
                CEdgeUiInput::_RegisterRawInput(this, 1);
                if ( !this->_nInputSampleTimerId )
                  this->_nInputSampleTimerId = SetTimer(this->_hwnd, 1uLL, 0xC8u, 0LL);
                this->_fTurnOffObservationOnLeave = 0;
                this->_ptLastLocation.y = 0x80000000;
                this->_ptLastLocation.x = 0x80000000;
                GetAsyncKeyState(1);
                GetAsyncKeyState(2);
                GetAsyncKeyState(4);
              }
            }
            v9 = (euiin & 2) != 0;
            this->_fHoverEnter = 1;
LABEL_25:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spInvoker);
LABEL_26:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCallback);
            goto LABEL_27;
          }
        }
      }
    }
    if ( this->_fMouseHintActive
      || spCallback.ptr_->InputObserveStart(
           spCallback.ptr_,
           &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEdgeUiInput,Microsoft::WRL::Details::InterfaceList<IEdgeUiInputHintHost,Microsoft::WRL::Details::InterfaceList<IDropTarget,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil> > > > > > >,1,0>) >= 0 )
    {
      v8 = 0;
      CEdgeUiInput::_SetInputObservation(this, 1);
      this->_fTurnOffObservationOnLeave = 1;
    }
    goto LABEL_25;
  }
LABEL_27:
  if ( this->_fHoverEnter && !this->_fTrackingMouse )
  {
    tme.hwndTrack = this->_hwnd;
    tme.cbSize = 24;
    tme.dwFlags = 2;
    tme.dwHoverTime = 0;
    if ( v9 )
    {
      tme.dwFlags = 3;
      tme.dwHoverTime = 150;
    }
    this->_fTrackingMouse = TrackMouseEvent(&tme);
  }
  return v8;
}
