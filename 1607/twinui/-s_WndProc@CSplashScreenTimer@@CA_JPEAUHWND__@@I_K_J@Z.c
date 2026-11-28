/*
 * XREFs of ?s_WndProc@CSplashScreenTimer@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18002B730
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISplashScreenTimer@@U?$InterfaceList@UISplashScreenTimerExtra@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002B7F0 (-Release@-$RuntimeClass@U-$InterfaceList@UISplashScreenTimer@@U-$InterfaceList@UISplashScreenTim.c)
 *     ?_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18002B944 (-_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIMessageProxyReconnectAdapter@@U?$InterfaceList@UIMessageProxyListener@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18042580C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIMessageProxyReconnectAdapter@@U-$InterfaceList.c)
 */

LRESULT __fastcall CSplashScreenTimer::s_WndProc(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // rbx
  CSplashScreenTimer *v10; // r10
  __int64 v11; // rsi

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  if ( !WindowLongPtrW )
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
  v9 = WindowLongPtrW + 16;
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IMessageProxyReconnectAdapter,Microsoft::WRL::Details::InterfaceList<IMessageProxyListener,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(WindowLongPtrW + 16);
  v11 = CSplashScreenTimer::_WndProc(v10, hWnd, Msg, wParam, lParam);
  if ( Msg == 2 )
  {
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISplashScreenTimer,Microsoft::WRL::Details::InterfaceList<ISplashScreenTimerExtra,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v9);
    SetWindowLongPtrW(hWnd, 0, 0LL);
  }
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISplashScreenTimer,Microsoft::WRL::Details::InterfaceList<ISplashScreenTimerExtra,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v9);
  return v11;
}
