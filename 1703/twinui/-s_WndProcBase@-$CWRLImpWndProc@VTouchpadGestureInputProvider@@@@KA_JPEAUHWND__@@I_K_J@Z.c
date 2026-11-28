/*
 * XREFs of ?s_WndProcBase@?$CWRLImpWndProc@VTouchpadGestureInputProvider@@@@KA_JPEAUHWND__@@I_K_J@Z @ 0x180098610
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180073110 (-Release@-$RuntimeClass@U-$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@.c)
 *     ?v_WndProc@TouchpadGestureInputProvider@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180098740 (-v_WndProc@TouchpadGestureInputProvider@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall CWRLImpWndProc<TouchpadGestureInputProvider>::s_WndProcBase(
        HWND hwnd,
        UINT uMsg,
        unsigned __int64 wParam,
        LONG_PTR *lParam)
{
  LONG_PTR WindowLongPtrW; // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItemEnum,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v9; // rbx
  TouchpadGestureInputProvider *v10; // rcx
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *const, void **); // r10
  __int64 v12; // rax
  __int64 v13; // rsi
  __int64 (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItemEnum,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *); // rax
  LONG_PTR v16; // rbx
  TouchpadGestureInputProvider *v17; // rcx
  __int64 (__fastcall *v18)(TouchpadGestureInputProvider *, HWND__ *, unsigned int, unsigned __int64, __int64); // r10

  if ( uMsg == 129 )
  {
    v16 = *lParam;
    if ( *lParam )
    {
      *(_QWORD *)(v16 + 24) = hwnd;
      SetWindowLongPtrW(hwnd, 0, v16);
      v17 = (TouchpadGestureInputProvider *)(v16 + 16);
      v18 = **(__int64 (__fastcall ***)(TouchpadGestureInputProvider *, HWND__ *, unsigned int, unsigned __int64, __int64))(v16 + 16);
      if ( v18 == TouchpadGestureInputProvider::v_WndProc )
        return TouchpadGestureInputProvider::v_WndProc(v17, hwnd, 0x81u, wParam, (__int64)lParam);
      else
        return v18(v17, hwnd, 129u, wParam, (__int64)lParam);
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    WindowLongPtrW = GetWindowLongPtrW(hwnd, 0);
    v9 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItemEnum,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)WindowLongPtrW;
    if ( !WindowLongPtrW )
      return DefWindowProcW(hwnd, uMsg, wParam, (LPARAM)lParam);
    (*(void (__fastcall **)(LONG_PTR))(*(_QWORD *)WindowLongPtrW + 8LL))(WindowLongPtrW);
    v10 = (TouchpadGestureInputProvider *)&v9[1];
    QueryInterface = v9[1].QueryInterface;
    if ( (char *)QueryInterface == (char *)TouchpadGestureInputProvider::v_WndProc )
      v12 = TouchpadGestureInputProvider::v_WndProc(v10, hwnd, uMsg, wParam, (__int64)lParam);
    else
      v12 = ((__int64 (__fastcall *)(TouchpadGestureInputProvider *, HWND, _QWORD, unsigned __int64, LONG_PTR *))QueryInterface)(
              v10,
              hwnd,
              uMsg,
              wParam,
              lParam);
    v13 = v12;
    if ( uMsg == 130 )
    {
      SetWindowLongPtrW(hwnd, 0, 0LL);
      *(_QWORD *)&v9[1].gap8 = 0LL;
    }
    Release = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItemEnum,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *))v9->Release;
    if ( Release == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v9);
    else
      Release(v9);
    return v13;
  }
}
