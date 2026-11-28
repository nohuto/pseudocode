/*
 * XREFs of ?s_WndProcBase@?$CWRLImpWndProc@VDummyWindow@CExperienceManagerAnimationHelper@@@@KA_JPEAUHWND__@@I_K_J@Z @ 0x180099F40
 * Callers:
 *     <none>
 * Callees:
 *     ?v_WndProc@DummyWindow@CExperienceManagerAnimationHelper@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18009A110 (-v_WndProc@DummyWindow@CExperienceManagerAnimationHelper@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180126DE8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UISoftLandingUiaSearch@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18042A8BC (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UISoftLandingUiaSearch@@VNil@Details@WRL@Microso.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall CWRLImpWndProc<CExperienceManagerAnimationHelper::DummyWindow>::s_WndProcBase(
        HWND hwnd,
        unsigned int uMsg,
        unsigned __int64 wParam,
        LONG_PTR *lParam)
{
  LONG_PTR v8; // rbx
  CExperienceManagerAnimationHelper::DummyWindow *v9; // rcx
  __int64 (__fastcall *v10)(CExperienceManagerAnimationHelper::DummyWindow *, HWND__ *, unsigned int, unsigned __int64, __int64); // r10
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITemporaryAppVisual,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *WindowLongPtrW; // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITemporaryAppVisual,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v13; // rbx
  CExperienceManagerAnimationHelper::DummyWindow *v14; // rcx
  __int64 (__fastcall *QueryInterface)(CExperienceManagerAnimationHelper::DummyWindow *, HWND__ *, unsigned int, unsigned __int64, __int64); // r10
  __int64 v16; // rax
  __int64 v17; // rsi

  if ( uMsg == 129 )
  {
    v8 = *lParam;
    if ( *lParam )
    {
      *(_QWORD *)(v8 + 24) = hwnd;
      SetWindowLongPtrW(hwnd, 0, v8);
      v9 = (CExperienceManagerAnimationHelper::DummyWindow *)(v8 + 16);
      v10 = **(__int64 (__fastcall ***)(CExperienceManagerAnimationHelper::DummyWindow *, HWND__ *, unsigned int, unsigned __int64, __int64))(v8 + 16);
      if ( v10 == CExperienceManagerAnimationHelper::DummyWindow::v_WndProc )
        return CExperienceManagerAnimationHelper::DummyWindow::v_WndProc(v9, hwnd, uMsg, wParam, (__int64)lParam);
      else
        return v10(v9, hwnd, uMsg, wParam, (__int64)lParam);
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    WindowLongPtrW = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITemporaryAppVisual,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)GetWindowLongPtrW(hwnd, 0);
    v13 = WindowLongPtrW;
    if ( !WindowLongPtrW )
      return DefWindowProcW(hwnd, uMsg, wParam, (LPARAM)lParam);
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISoftLandingUiaSearch,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(WindowLongPtrW);
    v14 = (CExperienceManagerAnimationHelper::DummyWindow *)&v13[1];
    QueryInterface = (__int64 (__fastcall *)(CExperienceManagerAnimationHelper::DummyWindow *, HWND__ *, unsigned int, unsigned __int64, __int64))v13[1].QueryInterface;
    if ( QueryInterface == CExperienceManagerAnimationHelper::DummyWindow::v_WndProc )
      v16 = CExperienceManagerAnimationHelper::DummyWindow::v_WndProc(v14, hwnd, uMsg, wParam, (__int64)lParam);
    else
      v16 = QueryInterface(v14, hwnd, uMsg, wParam, (__int64)lParam);
    v17 = v16;
    if ( uMsg == 130 )
    {
      SetWindowLongPtrW(hwnd, 0, 0LL);
      *(_QWORD *)&v13[1].gap8 = 0LL;
    }
    if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(&v13->refcount_) )
    {
      v13->GetApplication(v13, (IImmersiveApplication **)1);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
    }
    return v17;
  }
}
