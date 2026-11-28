/*
 * XREFs of ?s_WndProcBase@?$CWRLImpWndProc@VJointDivider@@@@KA_JPEAUHWND__@@I_K_J@Z @ 0x1800FDF90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VAppResizeData@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B6F04 (-InternalRelease@-$ComPtr@VAppResizeData@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIRawTouchProcessor@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180321B64 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIRawTouch.c)
 */

LRESULT __fastcall CWRLImpWndProc<JointDivider>::s_WndProcBase(HWND hwnd, UINT uMsg, WPARAM wParam, LONG_PTR *lParam)
{
  LONG_PTR v8; // rdi
  LONG_PTR v9; // r8
  JointDivider *WindowLongPtrW; // rax
  JointDivider *v12; // rdi
  __int64 v13; // rsi
  Microsoft::WRL::ComPtr<JointDivider> spHoldRef; // [rsp+30h] [rbp-18h] BYREF

  if ( uMsg == 129 )
  {
    v8 = *lParam;
    if ( *lParam )
    {
      v9 = *lParam;
      *(_QWORD *)(v8 + 40) = hwnd;
      SetWindowLongPtrW(hwnd, 0, v9);
      return (**(__int64 (__fastcall ***)(__int64, HWND, _QWORD, WPARAM, LONG_PTR *))(v8 + 32))(
               v8 + 32,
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
    WindowLongPtrW = (JointDivider *)GetWindowLongPtrW(hwnd, 0);
    v12 = WindowLongPtrW;
    if ( !WindowLongPtrW )
      return DefWindowProcW(hwnd, uMsg, wParam, (LPARAM)lParam);
    spHoldRef.ptr_ = WindowLongPtrW;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IRawTouchProcessor,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IExtensionListItem,Microsoft::WRL::Details::InterfaceList<IExtensionListItemInternal,Microsoft::WRL::Details::InterfaceList<IObjectWithPropertyStore,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)WindowLongPtrW);
    v13 = v12->v_WndProc(&v12->CWRLImpWndProc<JointDivider>, hwnd, uMsg, wParam, (__int64)lParam);
    if ( uMsg == 130 )
    {
      SetWindowLongPtrW(hwnd, 0, 0LL);
      v12->_hwnd = 0LL;
    }
    Microsoft::WRL::ComPtr<AppResizeData>::InternalRelease((Microsoft::WRL::ComPtr<AppResizeData> *)&spHoldRef);
    return v13;
  }
}
