/*
 * XREFs of ?s_WndProcBase@?$CWRLImpWndProc@VCMultitaskingViewFrame@@@@KA_JPEAUHWND__@@I_K_J@Z @ 0x18013D4B0
 * Callers:
 *     <none>
 * Callees:
 *     ?v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18013DA10 (-v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIAnimatableMultitaskingViewFrame@@UIMultitaskingViewFrame@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIMultitaskingViewElementEvents@@U?$InterfaceList@UIFrameTestHooks@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18013F000 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIAnimatableMultitaskingViewFrame@@U.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

LRESULT __fastcall CWRLImpWndProc<CMultitaskingViewFrame>::s_WndProcBase(
        HWND hWnd,
        UINT Msg,
        WPARAM wParam,
        LONG_PTR *lParam)
{
  LONG_PTR WindowLongPtrW; // rax
  _QWORD *v9; // rbx
  CMultitaskingViewFrame *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rsi
  void (__fastcall *v13)(_QWORD *); // rax
  LONG_PTR v15; // rbx
  LONG_PTR v16; // r8
  CMultitaskingViewFrame *v17; // rcx

  if ( Msg == 129 )
  {
    v15 = *lParam;
    if ( *lParam )
    {
      v16 = *lParam;
      *(_QWORD *)(v15 + 40) = hWnd;
      SetWindowLongPtrW(hWnd, 0, v16);
      v17 = (CMultitaskingViewFrame *)(v15 + 32);
      if ( **(__int64 (***)(CMultitaskingViewFrame *__hidden, HWND, unsigned int, unsigned __int64, __int64))(v15 + 32) == CMultitaskingViewFrame::v_WndProc )
        return CMultitaskingViewFrame::v_WndProc(v17, hWnd, 0x81u, wParam, (__int64)lParam);
      else
        return (**(__int64 (__fastcall ***)(CMultitaskingViewFrame *, HWND, __int64, WPARAM, LONG_PTR *))(v15 + 32))(
                 v17,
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
    v9 = (_QWORD *)WindowLongPtrW;
    if ( !WindowLongPtrW )
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
    (*(void (__fastcall **)(LONG_PTR))(*(_QWORD *)WindowLongPtrW + 8LL))(WindowLongPtrW);
    v10 = (CMultitaskingViewFrame *)(v9 + 4);
    if ( *(__int64 (**)(CMultitaskingViewFrame *__hidden, HWND, unsigned int, unsigned __int64, __int64))v9[4] == CMultitaskingViewFrame::v_WndProc )
      v11 = CMultitaskingViewFrame::v_WndProc(v10, hWnd, Msg, wParam, (__int64)lParam);
    else
      v11 = (*(__int64 (__fastcall **)(CMultitaskingViewFrame *, HWND, _QWORD, WPARAM, LONG_PTR *))v9[4])(
              v10,
              hWnd,
              Msg,
              wParam,
              lParam);
    v12 = v11;
    if ( Msg == 130 )
    {
      SetWindowLongPtrW(hWnd, 0, 0LL);
      v9[5] = 0LL;
    }
    v13 = *(void (__fastcall **)(_QWORD *))(*v9 + 16LL);
    if ( (char *)v13 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableMultitaskingViewFrame,IMultitaskingViewFrame,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewElementEvents,Microsoft::WRL::Details::InterfaceList<IFrameTestHooks,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableMultitaskingViewFrame,IMultitaskingViewFrame,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewElementEvents,Microsoft::WRL::Details::InterfaceList<IFrameTestHooks,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v9);
    else
      v13(v9);
    return v12;
  }
}
