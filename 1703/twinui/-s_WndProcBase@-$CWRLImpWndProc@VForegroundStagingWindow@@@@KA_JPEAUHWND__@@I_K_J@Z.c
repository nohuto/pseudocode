/*
 * XREFs of ?s_WndProcBase@?$CWRLImpWndProc@VForegroundStagingWindow@@@@KA_JPEAUHWND__@@I_K_J@Z @ 0x1800A7AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIVirtualDesktopFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003D380 (-Release@-$RuntimeClass@U-$InterfaceList@UIVirtualDesktopFactory@@VNil@Details@WRL@Microsoft@@@D.c)
 *     ?v_WndProc@ForegroundStagingWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A7C00 (-v_WndProc@ForegroundStagingWindow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

LRESULT __fastcall CWRLImpWndProc<ForegroundStagingWindow>::s_WndProcBase(
        HWND hwnd,
        UINT uMsg,
        unsigned __int64 wParam,
        LONG_PTR *lParam)
{
  LONG_PTR WindowLongPtrW; // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutAnimationData,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v9; // rbx
  ForegroundStagingWindow *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rsi
  __int64 (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutAnimationData,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *); // rax
  LONG_PTR v15; // rbx
  LONG_PTR v16; // r8
  ForegroundStagingWindow *v17; // rcx

  if ( uMsg == 129 )
  {
    v15 = *lParam;
    if ( *lParam )
    {
      v16 = *lParam;
      *(_QWORD *)(v15 + 24) = hwnd;
      SetWindowLongPtrW(hwnd, 0, v16);
      v17 = (ForegroundStagingWindow *)(v15 + 16);
      if ( **(__int64 (__fastcall ***)(ForegroundStagingWindow *, HWND__ *, unsigned int, unsigned __int64, __int64))(v15 + 16) == ForegroundStagingWindow::v_WndProc )
        return ForegroundStagingWindow::v_WndProc(v17, hwnd, 0x81u, wParam, (__int64)lParam);
      else
        return (**(__int64 (__fastcall ***)(ForegroundStagingWindow *, HWND, __int64, unsigned __int64, LONG_PTR *))(v15 + 16))(
                 v17,
                 hwnd,
                 129LL,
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
    WindowLongPtrW = GetWindowLongPtrW(hwnd, 0);
    v9 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutAnimationData,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)WindowLongPtrW;
    if ( !WindowLongPtrW )
      return DefWindowProcW(hwnd, uMsg, wParam, (LPARAM)lParam);
    (*(void (__fastcall **)(LONG_PTR))(*(_QWORD *)WindowLongPtrW + 8LL))(WindowLongPtrW);
    v10 = (ForegroundStagingWindow *)&v9[1];
    if ( (char *)v9[1].QueryInterface == (char *)ForegroundStagingWindow::v_WndProc )
      v11 = ForegroundStagingWindow::v_WndProc(v10, hwnd, uMsg, wParam, (__int64)lParam);
    else
      v11 = ((__int64 (__fastcall *)(ForegroundStagingWindow *, HWND, _QWORD, unsigned __int64, LONG_PTR *))v9[1].QueryInterface)(
              v10,
              hwnd,
              uMsg,
              wParam,
              lParam);
    v12 = v11;
    if ( uMsg == 130 )
    {
      SetWindowLongPtrW(hwnd, 0, 0LL);
      *(_QWORD *)&v9[1].gap8 = 0LL;
    }
    Release = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutAnimationData,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *))v9->Release;
    if ( Release == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v9);
    else
      Release(v9);
    return v12;
  }
}
