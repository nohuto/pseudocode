/*
 * XREFs of ?s_WndProcBase@?$CWRLImpWndProc@VTouchpadGestureInputProvider@@@@KA_JPEAUHWND__@@I_K_J@Z @ 0x180132BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180006C10 (-Release@-$RuntimeClass@U-$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@.c)
 *     ?v_WndProc@TouchpadGestureInputProvider@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180132D30 (-v_WndProc@TouchpadGestureInputProvider@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall CWRLImpWndProc<TouchpadGestureInputProvider>::s_WndProcBase(
        HWND hWnd,
        UINT Msg,
        WPARAM wParam,
        LONG_PTR *lParam)
{
  LONG_PTR WindowLongPtrW; // rax
  __int64 v9; // rbx
  TouchpadGestureInputProvider *v10; // rcx
  __int64 (*v11)(TouchpadGestureInputProvider *__hidden, HWND, unsigned int, unsigned __int64, __int64); // r10
  __int64 v12; // rax
  volatile int *v13; // rdx
  __int64 v14; // rsi
  __int64 (__fastcall *v15)(__int64, volatile int *); // rax
  LONG_PTR v17; // rbx
  TouchpadGestureInputProvider *v18; // rcx
  __int64 (*v19)(TouchpadGestureInputProvider *__hidden, HWND, unsigned int, unsigned __int64, __int64); // r10

  if ( Msg == 129 )
  {
    v17 = *lParam;
    if ( *lParam )
    {
      *(_QWORD *)(v17 + 24) = hWnd;
      SetWindowLongPtrW(hWnd, 0, v17);
      v18 = (TouchpadGestureInputProvider *)(v17 + 16);
      v19 = **(__int64 (***)(TouchpadGestureInputProvider *__hidden, HWND, unsigned int, unsigned __int64, __int64))(v17 + 16);
      if ( v19 == TouchpadGestureInputProvider::v_WndProc )
        return TouchpadGestureInputProvider::v_WndProc(v18, hWnd, 0x81u, wParam, (__int64)lParam);
      else
        return ((__int64 (__fastcall *)(TouchpadGestureInputProvider *, HWND, __int64, WPARAM, LONG_PTR *))v19)(
                 v18,
                 hWnd,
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
    WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
    v9 = WindowLongPtrW;
    if ( !WindowLongPtrW )
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
    (*(void (__fastcall **)(LONG_PTR))(*(_QWORD *)WindowLongPtrW + 8LL))(WindowLongPtrW);
    v10 = (TouchpadGestureInputProvider *)(v9 + 16);
    v11 = **(__int64 (***)(TouchpadGestureInputProvider *__hidden, HWND, unsigned int, unsigned __int64, __int64))(v9 + 16);
    if ( v11 == TouchpadGestureInputProvider::v_WndProc )
      v12 = TouchpadGestureInputProvider::v_WndProc(v10, hWnd, Msg, wParam, (__int64)lParam);
    else
      v12 = ((__int64 (__fastcall *)(TouchpadGestureInputProvider *, HWND, _QWORD, WPARAM, LONG_PTR *))v11)(
              v10,
              hWnd,
              Msg,
              wParam,
              lParam);
    v14 = v12;
    if ( Msg == 130 )
    {
      SetWindowLongPtrW(hWnd, 0, 0LL);
      *(_QWORD *)(v9 + 24) = 0LL;
    }
    v15 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v9 + 16LL);
    if ( v15 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v9,
        v13);
    else
      ((void (__fastcall *)(__int64))v15)(v9);
    return v14;
  }
}
