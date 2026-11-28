/*
 * XREFs of ?s_WndProcBase@?$CWRLImpWndProc@VWindowManagementEvents@@@@KA_JPEAUHWND__@@I_K_J@Z @ 0x1800FE830
 * Callers:
 *     <none>
 * Callees:
 *     ?v_WndProc@WindowManagementEvents@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800FE9A0 (-v_WndProc@WindowManagementEvents@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveLauncher@@UIImmersiveLauncherTrayNotify@@UIImmersiveSessionIdleNotification@@UIImmersiveShellHookNotification@@UIServiceProvider@@UIImmersiveShellComponent@@UIImmersiveLauncherCortana@@UIXamlLauncherStateCallback@@VNil@Details@23@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1805662A4 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@U-$Impleme.c)
 */

LRESULT __fastcall CWRLImpWndProc<WindowManagementEvents>::s_WndProcBase(
        HWND hWnd,
        UINT Msg,
        WPARAM wParam,
        LONG_PTR *lParam)
{
  LONG_PTR v8; // rdi
  LONG_PTR v9; // r8
  WindowManagementEvents *v10; // rcx
  LONG_PTR WindowLongPtrW; // rax
  _QWORD *v13; // rdi
  WindowManagementEvents *v14; // rcx
  __int64 v15; // rax
  volatile int *v16; // rdx
  __int64 v17; // rsi

  if ( Msg == 129 )
  {
    v8 = *lParam;
    if ( *lParam )
    {
      v9 = *lParam;
      *(_QWORD *)(v8 + 96) = hWnd;
      SetWindowLongPtrW(hWnd, 0, v9);
      v10 = (WindowManagementEvents *)(v8 + 88);
      if ( **(__int64 (***)(WindowManagementEvents *__hidden, HWND, unsigned int, unsigned __int64, __int64))(v8 + 88) == WindowManagementEvents::v_WndProc )
        return WindowManagementEvents::v_WndProc(v10, hWnd, Msg, wParam, (__int64)lParam);
      else
        return (**(__int64 (__fastcall ***)(WindowManagementEvents *, HWND, _QWORD, WPARAM, LONG_PTR *))(v8 + 88))(
                 v10,
                 hWnd,
                 Msg,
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
    WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
    v13 = (_QWORD *)WindowLongPtrW;
    if ( !WindowLongPtrW )
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveLauncher,IImmersiveLauncherTrayNotify,IImmersiveSessionIdleNotification,IImmersiveShellHookNotification,IServiceProvider,IImmersiveShellComponent,IImmersiveLauncherCortana,IXamlLauncherStateCallback,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(WindowLongPtrW);
    v14 = (WindowManagementEvents *)(v13 + 11);
    if ( *(__int64 (**)(WindowManagementEvents *__hidden, HWND, unsigned int, unsigned __int64, __int64))v13[11] == WindowManagementEvents::v_WndProc )
      v15 = WindowManagementEvents::v_WndProc(v14, hWnd, Msg, wParam, (__int64)lParam);
    else
      v15 = (*(__int64 (__fastcall **)(WindowManagementEvents *, HWND, _QWORD, WPARAM, LONG_PTR *))v13[11])(
              v14,
              hWnd,
              Msg,
              wParam,
              lParam);
    v17 = v15;
    if ( Msg == 130 )
    {
      SetWindowLongPtrW(hWnd, 0, 0LL);
      v13[12] = 0LL;
    }
    if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)((char *)v13 + 84), v16) )
    {
      (*(void (__fastcall **)(_QWORD *, __int64))(v13[2] + 64LL))(v13 + 2, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
    return v17;
  }
}
