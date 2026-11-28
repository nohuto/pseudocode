/*
 * XREFs of ?s_WndProcBase@?$CWRLImpWndProc@VForegroundStagingWindow@@@@KA_JPEAUHWND__@@I_K_J@Z @ 0x18016FAD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIVirtualDesktopFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003E4D0 (-Release@-$RuntimeClass@U-$InterfaceList@UIVirtualDesktopFactory@@VNil@Details@WRL@Microsoft@@@D.c)
 *     ?v_WndProc@ForegroundStagingWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18016FD40 (-v_WndProc@ForegroundStagingWindow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

LRESULT __fastcall CWRLImpWndProc<ForegroundStagingWindow>::s_WndProcBase(
        HWND a1,
        UINT a2,
        unsigned __int64 a3,
        LONG_PTR *a4)
{
  LONG_PTR WindowLongPtrW; // rax
  __int64 v9; // rbx
  ForegroundStagingWindow *v10; // rcx
  __int64 v11; // rax
  volatile int *v12; // rdx
  __int64 v13; // rsi
  __int64 (__fastcall *v14)(__int64, volatile int *); // rax
  LONG_PTR v16; // rbx
  LONG_PTR v17; // r8
  ForegroundStagingWindow *v18; // rcx

  if ( a2 == 129 )
  {
    v16 = *a4;
    if ( *a4 )
    {
      v17 = *a4;
      *(_QWORD *)(v16 + 24) = a1;
      SetWindowLongPtrW(a1, 0, v17);
      v18 = (ForegroundStagingWindow *)(v16 + 16);
      if ( **(__int64 (***)(ForegroundStagingWindow *__hidden, HWND, unsigned int, unsigned __int64, __int64))(v16 + 16) == ForegroundStagingWindow::v_WndProc )
        return ForegroundStagingWindow::v_WndProc(v18, a1, 0x81u, a3, (__int64)a4);
      else
        return (**(__int64 (__fastcall ***)(ForegroundStagingWindow *, HWND, __int64, unsigned __int64, LONG_PTR *))(v16 + 16))(
                 v18,
                 a1,
                 129LL,
                 a3,
                 a4);
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    WindowLongPtrW = GetWindowLongPtrW(a1, 0);
    v9 = WindowLongPtrW;
    if ( !WindowLongPtrW )
      return DefWindowProcW(a1, a2, a3, (LPARAM)a4);
    (*(void (__fastcall **)(LONG_PTR))(*(_QWORD *)WindowLongPtrW + 8LL))(WindowLongPtrW);
    v10 = (ForegroundStagingWindow *)(v9 + 16);
    if ( **(__int64 (***)(ForegroundStagingWindow *__hidden, HWND, unsigned int, unsigned __int64, __int64))(v9 + 16) == ForegroundStagingWindow::v_WndProc )
      v11 = ForegroundStagingWindow::v_WndProc(v10, a1, a2, a3, (__int64)a4);
    else
      v11 = (**(__int64 (__fastcall ***)(ForegroundStagingWindow *, HWND, _QWORD, unsigned __int64, LONG_PTR *))(v9 + 16))(
              v10,
              a1,
              a2,
              a3,
              a4);
    v13 = v11;
    if ( a2 == 130 )
    {
      SetWindowLongPtrW(a1, 0, 0LL);
      *(_QWORD *)(v9 + 24) = 0LL;
    }
    v14 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v9 + 16LL);
    if ( v14 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v9,
        v12);
    else
      ((void (__fastcall *)(__int64))v14)(v9);
    return v13;
  }
}
