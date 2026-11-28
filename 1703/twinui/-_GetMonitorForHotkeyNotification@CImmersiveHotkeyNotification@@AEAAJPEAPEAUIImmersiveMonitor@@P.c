/*
 * XREFs of ?_GetMonitorForHotkeyNotification@CImmersiveHotkeyNotification@@AEAAJPEAPEAUIImmersiveMonitor@@PEAPEAUHWND__@@@Z @ 0x18028AAA0
 * Callers:
 *     ?_InvokeActionSpaceFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z @ 0x18028ADE0 (-_InvokeActionSpaceFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z.c)
 *     ?_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AEAAJAEAVCExecuteItem@@PEBG@Z @ 0x180290F00 (-_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AEAAJAEAVCExecuteItem@@PEBG@Z.c)
 *     ?_ShowLauncherTipContextMenu@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18029132C (-_ShowLauncherTipContextMenu@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z @ 0x18009F718 (--4-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?IsWindowAmbiguousForMonitorMapping@ImmersiveMultimonHelpers@@YA_NQEAUHWND__@@@Z @ 0x180245C74 (-IsWindowAmbiguousForMonitorMapping@ImmersiveMultimonHelpers@@YA_NQEAUHWND__@@@Z.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::_GetMonitorForHotkeyNotification(
        CImmersiveHotkeyNotification *this,
        IImmersiveMonitor **ppMonitor,
        HWND__ **phwnd)
{
  IApplicationTargetingTracker *ptr; // rbx
  int v7; // ebx
  IImmersiveApplication *v8; // rbx
  HWND ForegroundWindow; // rax
  HWND__ *v10; // rbx
  HRESULT v11; // eax
  IImmersiveMonitor *v12; // rcx
  APPLICATION_TARGET_TYPE att; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> fLastMonitorConnected; // [rsp+68h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spTargetedApp; // [rsp+70h] [rbp+40h] BYREF

  *ppMonitor = 0LL;
  if ( phwnd )
    *phwnd = 0LL;
  ptr = this->_spAppTargetingTracker.ptr_;
  spTargetedApp.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spTargetedApp);
  if ( ptr->GetTargetedApplication(ptr, &att, &spTargetedApp.ptr_) >= 0 && att == ATT_IMMERSIVE )
  {
    v7 = spTargetedApp.ptr_->GetMonitor(spTargetedApp.ptr_, ppMonitor);
    if ( v7 < 0 )
      goto LABEL_22;
    if ( phwnd )
    {
      fLastMonitorConnected.ptr_ = 0LL;
      v8 = spTargetedApp.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&fLastMonitorConnected);
      v7 = v8->GetWindows(
             v8,
             IAGWF_ANY,
             &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
             (void **)&fLastMonitorConnected.ptr_);
      if ( v7 >= 0 )
        v7 = ((__int64 (__fastcall *)(ITaskService *, HWND__ **))fLastMonitorConnected.ptr_->GetTypeInfo)(
               fLastMonitorConnected.ptr_,
               phwnd);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&fLastMonitorConnected);
    }
  }
  else
  {
    ForegroundWindow = GetForegroundWindow();
    v10 = ForegroundWindow;
    if ( phwnd )
      *phwnd = ForegroundWindow;
    if ( ImmersiveMultimonHelpers::IsWindowAmbiguousForMonitorMapping(ForegroundWindow) )
    {
      v12 = this->_spLastMonitor.ptr_;
      if ( v12 && v12->IsConnected(v12, (int *)&fLastMonitorConnected) >= 0 && LODWORD(fLastMonitorConnected.ptr_) )
        v11 = this->_spLastMonitor.ptr_->QueryInterface(
                this->_spLastMonitor.ptr_,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                (void **)ppMonitor);
      else
        v11 = this->_spMonitorManager.ptr_->QueryService(
                this->_spMonitorManager.ptr_,
                0LL,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                (void **)ppMonitor);
    }
    else
    {
      v11 = this->_spMonitorManager.ptr_->QueryServiceFromWindow(
              this->_spMonitorManager.ptr_,
              v10,
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              (void **)ppMonitor);
    }
    v7 = v11;
  }
  if ( v7 >= 0 )
    Microsoft::WRL::ComPtr<IImmersiveMonitor>::operator=(&this->_spLastMonitor, *ppMonitor);
LABEL_22:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spTargetedApp);
  return (unsigned int)v7;
}
