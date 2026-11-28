/*
 * XREFs of ?s_WndProcBase@?$CWRLImpWndProc@VTabletModeCoverWindow@@@@KA_JPEAUHWND__@@I_K_J@Z @ 0x180066B50
 * Callers:
 *     <none>
 * Callees:
 *     ?v_WndProc@TabletModeCoverWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800672A0 (-v_WndProc@TabletModeCoverWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIRotationManagerSync@@U?$InterfaceList@UIShellRotationManager@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1804C7550 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@VCWRLOb.c)
 */

LRESULT __fastcall CWRLImpWndProc<TabletModeCoverWindow>::s_WndProcBase(
        HWND hWnd,
        UINT Msg,
        WPARAM wParam,
        LONG_PTR *lParam)
{
  LONG_PTR v8; // rdi
  LONG_PTR v9; // r8
  TabletModeCoverWindow *v10; // rcx
  LONG_PTR WindowLongPtrW; // rax
  _QWORD *v13; // rdi
  TabletModeCoverWindow *v14; // rcx
  __int64 v15; // rax
  volatile int *v16; // rdx
  __int64 v17; // rsi

  if ( Msg == 129 )
  {
    v8 = *lParam;
    if ( *lParam )
    {
      v9 = *lParam;
      *(_QWORD *)(v8 + 88) = hWnd;
      SetWindowLongPtrW(hWnd, 0, v9);
      v10 = (TabletModeCoverWindow *)(v8 + 80);
      if ( **(__int64 (***)(TabletModeCoverWindow *__hidden, HWND, unsigned int, unsigned __int64, __int64))(v8 + 80) == TabletModeCoverWindow::v_WndProc )
        return TabletModeCoverWindow::v_WndProc(v10, hWnd, Msg, wParam, (__int64)lParam);
      else
        return (**(__int64 (__fastcall ***)(TabletModeCoverWindow *, HWND, _QWORD, WPARAM, LONG_PTR *))(v8 + 80))(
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
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IRotationManagerSync,Microsoft::WRL::Details::InterfaceList<IShellRotationManager,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(WindowLongPtrW);
    v14 = (TabletModeCoverWindow *)(v13 + 10);
    if ( *(__int64 (**)(TabletModeCoverWindow *__hidden, HWND, unsigned int, unsigned __int64, __int64))v13[10] == TabletModeCoverWindow::v_WndProc )
      v15 = TabletModeCoverWindow::v_WndProc(v14, hWnd, Msg, wParam, (__int64)lParam);
    else
      v15 = (*(__int64 (__fastcall **)(TabletModeCoverWindow *, HWND, _QWORD, WPARAM, LONG_PTR *))v13[10])(
              v14,
              hWnd,
              Msg,
              wParam,
              lParam);
    v17 = v15;
    if ( Msg == 130 )
    {
      SetWindowLongPtrW(hWnd, 0, 0LL);
      v13[11] = 0LL;
    }
    if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)((char *)v13 + 76), v16) )
    {
      (*(void (__fastcall **)(_QWORD *, __int64))(*v13 + 40LL))(v13, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
    return v17;
  }
}
