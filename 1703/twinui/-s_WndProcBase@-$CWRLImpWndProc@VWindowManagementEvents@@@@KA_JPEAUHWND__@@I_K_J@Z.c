/*
 * XREFs of ?s_WndProcBase@?$CWRLImpWndProc@VWindowManagementEvents@@@@KA_JPEAUHWND__@@I_K_J@Z @ 0x180066F70
 * Callers:
 *     <none>
 * Callees:
 *     ?v_WndProc@WindowManagementEvents@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800671E0 (-v_WndProc@WindowManagementEvents@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180126DE8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UIMultitaskingViewServiceProvider@@U?$InterfaceList@UIMultitaskingViewTaskScheduler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18049A758 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@_ea_18049A758.c)
 */

LRESULT __fastcall CWRLImpWndProc<WindowManagementEvents>::s_WndProcBase(
        HWND hwnd,
        unsigned int uMsg,
        unsigned __int64 wParam,
        LONG_PTR *lParam)
{
  LONG_PTR v8; // rdi
  LONG_PTR v9; // r8
  WindowManagementEvents *v10; // rcx
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ILaunchSourceViewSizePreference,Microsoft::WRL::Details::InterfaceList<ILaunchSourceAppUserModelId,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *WindowLongPtrW; // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ILaunchSourceViewSizePreference,Microsoft::WRL::Details::InterfaceList<ILaunchSourceAppUserModelId,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v13; // rdi
  WindowManagementEvents *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rsi

  if ( uMsg == 129 )
  {
    v8 = *lParam;
    if ( *lParam )
    {
      v9 = *lParam;
      *(_QWORD *)(v8 + 96) = hwnd;
      SetWindowLongPtrW(hwnd, 0, v9);
      v10 = (WindowManagementEvents *)(v8 + 88);
      if ( **(__int64 (__fastcall ***)(WindowManagementEvents *, HWND__ *, unsigned int, unsigned __int64, __int64))(v8 + 88) == WindowManagementEvents::v_WndProc )
        return WindowManagementEvents::v_WndProc(v10, hwnd, uMsg, wParam, (__int64)lParam);
      else
        return (**(__int64 (__fastcall ***)(WindowManagementEvents *, HWND, _QWORD, unsigned __int64, LONG_PTR *))(v8 + 88))(
                 v10,
                 hwnd,
                 uMsg,
                 wParam,
                 lParam);
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    WindowLongPtrW = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ILaunchSourceViewSizePreference,Microsoft::WRL::Details::InterfaceList<ILaunchSourceAppUserModelId,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)GetWindowLongPtrW(hwnd, 0);
    v13 = WindowLongPtrW;
    if ( !WindowLongPtrW )
      return DefWindowProcW(hwnd, uMsg, wParam, (LPARAM)lParam);
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewServiceProvider,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTaskScheduler,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(WindowLongPtrW);
    v14 = (WindowManagementEvents *)&v13[1];
    if ( (char *)v13[1].QueryInterface == (char *)WindowManagementEvents::v_WndProc )
      v15 = WindowManagementEvents::v_WndProc(v14, hwnd, uMsg, wParam, (__int64)lParam);
    else
      v15 = ((__int64 (__fastcall *)(WindowManagementEvents *, HWND, _QWORD, unsigned __int64, LONG_PTR *))v13[1].QueryInterface)(
              v14,
              hwnd,
              uMsg,
              wParam,
              lParam);
    v16 = v15;
    if ( uMsg == 130 )
    {
      SetWindowLongPtrW(hwnd, 0, 0LL);
      v13[1]._lock.Value = 0LL;
    }
    if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(&v13->refcount_) )
    {
      (*(void (__fastcall **)(unsigned int *, __int64))(*(_QWORD *)&v13->_dwGITCookie + 64LL))(&v13->_dwGITCookie, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
    }
    return v16;
  }
}
