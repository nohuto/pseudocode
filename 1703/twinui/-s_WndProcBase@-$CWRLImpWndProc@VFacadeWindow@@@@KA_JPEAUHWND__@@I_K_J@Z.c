/*
 * XREFs of ?s_WndProcBase@?$CWRLImpWndProc@VFacadeWindow@@@@KA_JPEAUHWND__@@I_K_J@Z @ 0x18047CDC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIFullScreenPositionerNotification@@U?$InterfaceList@UIRudeWindowManagerEvents@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1802DF994 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIFullScreenPositionerNotification@@U-$Interface.c)
 *     ?InternalRelease@?$ComPtr@VFacadeWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x18047CA28 (-InternalRelease@-$ComPtr@VFacadeWindow@@@WRL@Microsoft@@IEAAKXZ.c)
 */

LRESULT __fastcall CWRLImpWndProc<FacadeWindow>::s_WndProcBase(HWND hwnd, UINT uMsg, WPARAM wParam, LONG_PTR *lParam)
{
  LONG_PTR v8; // rdi
  LONG_PTR v9; // r8
  FacadeWindow *WindowLongPtrW; // rax
  FacadeWindow *v12; // rdi
  __int64 v13; // rsi
  Microsoft::WRL::ComPtr<FacadeWindow> spHoldRef; // [rsp+30h] [rbp-18h] BYREF

  if ( uMsg == 129 )
  {
    v8 = *lParam;
    if ( *lParam )
    {
      v9 = *lParam;
      *(_QWORD *)(v8 + 32) = hwnd;
      SetWindowLongPtrW(hwnd, 0, v9);
      return (**(__int64 (__fastcall ***)(__int64, HWND, _QWORD, WPARAM, LONG_PTR *))(v8 + 24))(
               v8 + 24,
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
    WindowLongPtrW = (FacadeWindow *)GetWindowLongPtrW(hwnd, 0);
    v12 = WindowLongPtrW;
    if ( !WindowLongPtrW )
      return DefWindowProcW(hwnd, uMsg, wParam, (LPARAM)lParam);
    spHoldRef.ptr_ = WindowLongPtrW;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IRudeWindowManagerEvents,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItemInternal,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAppLayoutItemBuilder,IAppLayoutItem,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)WindowLongPtrW);
    v13 = v12->v_WndProc(&v12->CWRLImpWndProc<FacadeWindow>, hwnd, uMsg, wParam, (__int64)lParam);
    if ( uMsg == 130 )
    {
      SetWindowLongPtrW(hwnd, 0, 0LL);
      v12->_hwnd = 0LL;
    }
    Microsoft::WRL::ComPtr<FacadeWindow>::InternalRelease(&spHoldRef);
    return v13;
  }
}
