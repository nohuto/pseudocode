/*
 * XREFs of ?WindowDestroyed@ViewWrapperBase@@UEAAXPEAUHWND__@@@Z @ 0x18011CC90
 * Callers:
 *     ?OnShellHookMessage@ViewEventDispatcher@@UEAAJ_K_J@Z @ 0x1801207C0 (-OnShellHookMessage@ViewEventDispatcher@@UEAAJ_K_J@Z.c)
 * Callees:
 *     ?v_OnWindowDestroyed@LegacyViewWrapper@@EEAAXXZ @ 0x1800CB420 (-v_OnWindowDestroyed@LegacyViewWrapper@@EEAAXXZ.c)
 *     ?NotifyGlobalComponentsForWindowStateChange@ViewWrapperBase@@AEAAXPEAUHWND__@@W4WindowChange@1@@Z @ 0x18011E934 (-NotifyGlobalComponentsForWindowStateChange@ViewWrapperBase@@AEAAXPEAUHWND__@@W4WindowChange@1@@.c)
 *     ?_ReconcileSessionIdleTaskCompletion@ViewWrapperBase@@AEAAJXZ @ 0x18011EA60 (-_ReconcileSessionIdleTaskCompletion@ViewWrapperBase@@AEAAJXZ.c)
 *     ?SetWindow@WindowReadyState@@QEAAXPEAUHWND__@@W4WindowCreatedType@@@Z @ 0x1801281B8 (-SetWindow@WindowReadyState@@QEAAXPEAUHWND__@@W4WindowCreatedType@@@Z.c)
 *     ??$WindowDestroyed@AEAIAEAPEAUHWND__@@@ViewManagerInteropTraceLogging@@SAXAEAIAEAPEAUHWND__@@@Z @ 0x1801535DC (--$WindowDestroyed@AEAIAEAPEAUHWND__@@@ViewManagerInteropTraceLogging@@SAXAEAIAEAPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ViewWrapperBase::WindowDestroyed(RTL_SRWLOCK *this, HWND a2)
{
  RTL_SRWLOCK *v4; // rbx
  void (__fastcall *v5)(struct IUnknown **); // rax
  struct IUnknown **v6; // rcx
  HWND v7; // [rsp+58h] [rbp+10h] BYREF

  v7 = a2;
  v4 = this + 17;
  AcquireSRWLockExclusive(this + 17);
  if ( a2 == this[26].Ptr )
  {
    ViewManagerInteropTraceLogging::WindowDestroyed<unsigned int &,HWND__ * &>((char *)&this[13].Ptr + 4, &v7);
    v5 = (void (__fastcall *)(struct IUnknown **))*((_QWORD *)this[-1].Ptr + 22);
    v6 = (struct IUnknown **)&this[-1];
    if ( v5 == LegacyViewWrapper::v_OnWindowDestroyed )
      LegacyViewWrapper::v_OnWindowDestroyed(v6);
    else
      v5(v6);
    this[26].Ptr = 0LL;
    WindowReadyState::SetWindow(&this[31], 0LL, 0LL);
    ViewWrapperBase::NotifyGlobalComponentsForWindowStateChange(&this[-1], a2, 1LL);
    ViewWrapperBase::_ReconcileSessionIdleTaskCompletion((ViewWrapperBase *)&this[-1]);
  }
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
}
