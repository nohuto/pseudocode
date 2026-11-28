/*
 * XREFs of ?DismissedUI@CEdgeUiInput@@UEAAJW4DISMISSED_UI_FLAGS@@@Z @ 0x18000A1E0
 * Callers:
 *     ?DismissedUI@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@W4DISMISSED_UI_FLAGS@@@Z @ 0x1800864C0 (-DismissedUI@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@W4DISMISSED_UI_FLAGS@@@Z.c)
 * Callees:
 *     ?InputObserveEnd@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x180008F50 (-InputObserveEnd@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z.c)
 *     ?_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z @ 0x180009C4C (-_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z.c)
 *     ?_IsPointInWindow@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z @ 0x180009D34 (-_IsPointInWindow@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UIImmersiveShellHookNotification@@U?$InterfaceList@U?$ChainInterfaces@UIImmersiveMonitorNotificationSync@@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIImmersiveSystemModeNotification@@U?$InterfaceList@UIImmersiveLayoutChanges@@U?$InterfaceList@UIFullScreenPositionerNotification@@U?$InterfaceList@UIRudeWindowManagerEvents@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEdgeUiManager@@UIEdgeUiManagerInternal@@UIEdgeUiInputCallback@@UITabletModeChangeListener@@VNil@Details@23@V8923@V8923@V8923@V8923@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180056B30 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@_ea_180056B30.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiInput::DismissedUI(CEdgeUiInput *this, DISMISSED_UI_FLAGS flags)
{
  char v3; // si
  HWND *p_ptDragStart; // rdi
  bool IsPointInWindow; // al
  int v6; // esi
  bool v7; // bp
  bool v8; // cl
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IImmersiveSystemModeNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IRudeWindowManagerEvents,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > > > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *ptLastLocation; // rcx
  HRESULT (__fastcall *QueryInterface)(IObjectWithSite *, const _GUID *const, void **); // rax
  int Interface; // eax
  ITaskService *v12; // rdx
  HRESULT (__fastcall *InputObserveEnd)(IEdgeUiInputCallback *, IEdgeUiInput *); // rax
  Microsoft::WRL::ComPtr<IEdgeUiInputCallback> spCallback; // [rsp+40h] [rbp+8h] BYREF
  tagPOINT ptMouse; // [rsp+50h] [rbp+18h] BYREF

  v3 = flags;
  GetPhysicalCursorPos(&ptMouse);
  if ( *(_QWORD *)&this->_fMouseHintActive )
  {
    p_ptDragStart = (HWND *)&this[-1]._ptDragStart;
    IsPointInWindow = CEdgeUiInput::_IsPointInWindow((CEdgeUiInput *)((char *)this - 16), ptMouse);
    v6 = v3 & 1;
    v7 = IsPointInWindow;
    v8 = v6 != 1 && IsPointInWindow;
    *((_BYTE *)&this->_edgeIndex + 6) = v8;
    if ( !v8 )
    {
      spCallback.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCallback);
      ptLastLocation = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IImmersiveSystemModeNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IRudeWindowManagerEvents,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > > > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this[-1]._ptLastLocation;
      QueryInterface = ptLastLocation->QueryInterface;
      if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IImmersiveSystemModeNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IRudeWindowManagerEvents,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IImmersiveSystemModeNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IRudeWindowManagerEvents,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                      ptLastLocation,
                      &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb,
                      (void **)&spCallback.ptr_);
      else
        Interface = QueryInterface(
                      ptLastLocation,
                      &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb,
                      (void **)&spCallback.ptr_);
      if ( Interface >= 0 )
      {
        v12 = (ITaskService *)((unsigned __int64)this & -(__int64)(this != (CEdgeUiInput *)16));
        InputObserveEnd = spCallback.ptr_->InputObserveEnd;
        if ( (char *)InputObserveEnd == (char *)CEdgeUiManager::InputObserveEnd )
          CEdgeUiManager::InputObserveEnd((CEdgeUiManager *)spCallback.ptr_, v12);
        else
          InputObserveEnd(spCallback.ptr_, (IEdgeUiInput *)v12);
        CEdgeUiInput::_RegisterRawInput((CEdgeUiInput *)((char *)this - 16), 0);
        if ( p_ptDragStart[20] )
        {
          KillTimer(p_ptDragStart[16], 1uLL);
          p_ptDragStart[20] = 0LL;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCallback);
    }
    if ( !v6 || !v7 )
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spTouchInvoker);
  }
  else if ( !HIBYTE(this->_edgeIndex) && WindowFromPhysicalPoint(ptMouse) == (HWND)this->_spFullScreenManager.ptr_ )
  {
    HIBYTE(this->_edgeIndex) = 1;
  }
  return 0LL;
}
