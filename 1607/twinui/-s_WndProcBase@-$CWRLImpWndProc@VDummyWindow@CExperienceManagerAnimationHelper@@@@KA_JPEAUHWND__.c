/*
 * XREFs of ?s_WndProcBase@?$CWRLImpWndProc@VDummyWindow@CExperienceManagerAnimationHelper@@@@KA_JPEAUHWND__@@I_K_J@Z @ 0x1800C9080
 * Callers:
 *     <none>
 * Callees:
 *     ?v_WndProc@DummyWindow@CExperienceManagerAnimationHelper@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800C9260 (-v_WndProc@DummyWindow@CExperienceManagerAnimationHelper@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UISoftLandingUiaSearch@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1804257FC (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UISoftLandingUiaSearch@@VNil@Details@WRL@Microso.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall CWRLImpWndProc<CExperienceManagerAnimationHelper::DummyWindow>::s_WndProcBase(
        HWND hWnd,
        UINT Msg,
        WPARAM wParam,
        LONG_PTR *lParam)
{
  LONG_PTR v8; // rbx
  CExperienceManagerAnimationHelper::DummyWindow *v9; // rcx
  __int64 (*v10)(CExperienceManagerAnimationHelper::DummyWindow *__hidden, HWND, unsigned int, unsigned __int64, __int64); // r10
  LONG_PTR WindowLongPtrW; // rax
  _QWORD *v13; // rbx
  CExperienceManagerAnimationHelper::DummyWindow *v14; // rcx
  __int64 (*v15)(CExperienceManagerAnimationHelper::DummyWindow *__hidden, HWND, unsigned int, unsigned __int64, __int64); // r10
  __int64 v16; // rax
  volatile int *v17; // rdx
  __int64 v18; // rsi

  if ( Msg == 129 )
  {
    v8 = *lParam;
    if ( *lParam )
    {
      *(_QWORD *)(v8 + 24) = hWnd;
      SetWindowLongPtrW(hWnd, 0, v8);
      v9 = (CExperienceManagerAnimationHelper::DummyWindow *)(v8 + 16);
      v10 = **(__int64 (***)(CExperienceManagerAnimationHelper::DummyWindow *__hidden, HWND, unsigned int, unsigned __int64, __int64))(v8 + 16);
      if ( v10 == CExperienceManagerAnimationHelper::DummyWindow::v_WndProc )
        return CExperienceManagerAnimationHelper::DummyWindow::v_WndProc(v9, hWnd, Msg, wParam, (__int64)lParam);
      else
        return ((__int64 (__fastcall *)(CExperienceManagerAnimationHelper::DummyWindow *, HWND, _QWORD, WPARAM, LONG_PTR *))v10)(
                 v9,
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
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISoftLandingUiaSearch,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(WindowLongPtrW);
    v14 = (CExperienceManagerAnimationHelper::DummyWindow *)(v13 + 2);
    v15 = *(__int64 (**)(CExperienceManagerAnimationHelper::DummyWindow *__hidden, HWND, unsigned int, unsigned __int64, __int64))v13[2];
    if ( v15 == CExperienceManagerAnimationHelper::DummyWindow::v_WndProc )
      v16 = CExperienceManagerAnimationHelper::DummyWindow::v_WndProc(v14, hWnd, Msg, wParam, (__int64)lParam);
    else
      v16 = ((__int64 (__fastcall *)(CExperienceManagerAnimationHelper::DummyWindow *, HWND, _QWORD, WPARAM, LONG_PTR *))v15)(
              v14,
              hWnd,
              Msg,
              wParam,
              lParam);
    v18 = v16;
    if ( Msg == 130 )
    {
      SetWindowLongPtrW(hWnd, 0, 0LL);
      v13[3] = 0LL;
    }
    if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)((char *)v13 + 12), v17) )
    {
      (*(void (__fastcall **)(_QWORD *, __int64))(*v13 + 40LL))(v13, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
    return v18;
  }
}
