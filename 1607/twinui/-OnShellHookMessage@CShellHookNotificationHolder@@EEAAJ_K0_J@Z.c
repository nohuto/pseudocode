/*
 * XREFs of ?OnShellHookMessage@CShellHookNotificationHolder@@EEAAJ_K0_J@Z @ 0x18010B7C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?OnShellHookMessage@CEdgeUiManager@@UEAAJ_K_J@Z @ 0x18006FE00 (-OnShellHookMessage@CEdgeUiManager@@UEAAJ_K_J@Z.c)
 *     ?OnShellHookMessage@CImmersiveMonitorManager@@EEAAJ_K_J@Z @ 0x1800751F0 (-OnShellHookMessage@CImmersiveMonitorManager@@EEAAJ_K_J@Z.c)
 *     ?OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z @ 0x18007E6F0 (-OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z.c)
 *     ?OnShellHookMessage@CKeyboardOcclusionMitigation@@UEAAJ_K_J@Z @ 0x18010AA10 (-OnShellHookMessage@CKeyboardOcclusionMitigation@@UEAAJ_K_J@Z.c)
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x18010B920 (-OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z.c)
 *     ?OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z @ 0x18010EFA0 (-OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z.c)
 *     ?OnShellHookMessage@ViewEventDispatcher@@UEAAJ_K_J@Z @ 0x1801207C0 (-OnShellHookMessage@ViewEventDispatcher@@UEAAJ_K_J@Z.c)
 *     ?_DoUndockWork@CAccessibilityDock@@AEAAXXZ @ 0x1801D86F4 (-_DoUndockWork@CAccessibilityDock@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellHookNotificationHolder::OnShellHookMessage(
        CShellHookNotificationHolder *this,
        __int64 a2,
        unsigned __int64 a3,
        HWND a4)
{
  __int64 *v5; // rbx
  int (*v6)(CInputDialExperienceManager *__hidden, unsigned __int64, __int64); // rax
  HWND v7; // rax

  if ( (a2 & *((_QWORD *)this + 2)) != 0 )
  {
    v5 = (__int64 *)*((_QWORD *)this + 3);
    v6 = *(int (**)(CInputDialExperienceManager *__hidden, unsigned __int64, __int64))(*v5 + 24);
    if ( (char *)v6 == (char *)CGlobalRudeWindowManager::OnShellHookMessage )
    {
      CGlobalRudeWindowManager::OnShellHookMessage((CGlobalRudeWindowManager *)v5, a3, (__int64)a4);
    }
    else if ( (char *)v6 == (char *)CApplicationManager::OnShellHookMessage )
    {
      CApplicationManager::OnShellHookMessage((CApplicationManager *)v5, a3, a4);
    }
    else if ( v6 == ViewEventDispatcher::OnShellHookMessage )
    {
      ViewEventDispatcher::OnShellHookMessage((ViewEventDispatcher *)v5, a3, (__int64)a4);
    }
    else if ( (char *)v6 == (char *)CAccessibilityDock::OnShellHookMessage )
    {
      v7 = (HWND)v5[4];
      if ( v7 && a4 == v7 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5 + 6);
        CAccessibilityDock::_DoUndockWork((CAccessibilityDock *)(v5 - 11));
      }
    }
    else if ( v6 == CInputDialExperienceManager::OnShellHookMessage )
    {
      CInputDialExperienceManager::OnShellHookMessage((CInputDialExperienceManager *)v5, a3, (__int64)a4);
    }
    else if ( (char *)v6 == (char *)CKeyboardOcclusionMitigation::OnShellHookMessage )
    {
      CKeyboardOcclusionMitigation::OnShellHookMessage((CKeyboardOcclusionMitigation *)v5, a3, a4);
    }
    else if ( (char *)v6 == (char *)CEdgeUiManager::OnShellHookMessage )
    {
      CEdgeUiManager::OnShellHookMessage((CEdgeUiManager *)v5, a3, a4);
    }
    else if ( (char *)v6 == (char *)CImmersiveMonitorManager::OnShellHookMessage )
    {
      CImmersiveMonitorManager::OnShellHookMessage((CImmersiveMonitorManager *)v5, a3, (__int64)a4);
    }
    else
    {
      ((void (__fastcall *)(__int64 *, unsigned __int64, HWND))v6)(v5, a3, a4);
    }
  }
  return 0LL;
}
