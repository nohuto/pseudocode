/*
 * XREFs of ?OnShellHookMessage@CShellHookNotificationHolder@@EEAAJ_K0_J@Z @ 0x180059C50
 * Callers:
 *     <none>
 * Callees:
 *     ?OnShellHookMessage@TabletModePositioner@@UEAAJ_K_J@Z @ 0x1800176E0 (-OnShellHookMessage@TabletModePositioner@@UEAAJ_K_J@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z @ 0x18004D5E0 (-OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z.c)
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x180059DA0 (-OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z.c)
 *     ?OnShellHookMessage@CImmersiveMonitorManager@@EEAAJ_K_J@Z @ 0x18005C7A0 (-OnShellHookMessage@CImmersiveMonitorManager@@EEAAJ_K_J@Z.c)
 *     ?OnShellHookMessage@CEdgeUiManager@@UEAAJ_K_J@Z @ 0x1800865C0 (-OnShellHookMessage@CEdgeUiManager@@UEAAJ_K_J@Z.c)
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x1800A1D58 (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 *     ?_DoUndockWork@CAccessibilityDock@@AEAAXXZ @ 0x180126FCC (-_DoUndockWork@CAccessibilityDock@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellHookNotificationHolder::OnShellHookMessage(
        CShellHookNotificationHolder *this,
        unsigned __int64 ullNotifyMask,
        unsigned __int64 msg,
        HWND__ *msgParam)
{
  IImmersiveShellHookNotification *ptr; // rbx
  HRESULT (__fastcall *OnShellHookMessage)(IImmersiveShellHookNotification *, unsigned __int64, __int64); // rax
  IImmersiveShellHookNotification_vtbl *v7; // rax

  if ( (ullNotifyMask & this->_ullNotifyMask) != 0 )
  {
    ptr = this->_spNotify.ptr_;
    OnShellHookMessage = ptr->OnShellHookMessage;
    if ( (char *)OnShellHookMessage == (char *)CGlobalRudeWindowManager::OnShellHookMessage )
    {
      CGlobalRudeWindowManager::OnShellHookMessage((CGlobalRudeWindowManager *)ptr, msg, (__int64)msgParam);
    }
    else if ( (char *)OnShellHookMessage == (char *)CInputDialExperienceManager::OnShellHookMessage )
    {
      CInputDialExperienceManager::OnShellHookMessage((CInputDialExperienceManager *)ptr, msg, msgParam);
    }
    else if ( (char *)OnShellHookMessage == (char *)CAccessibilityDock::OnShellHookMessage )
    {
      v7 = ptr[4].__vftable;
      if ( v7 && msgParam == (HWND__ *)v7 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ptr[6]);
        CAccessibilityDock::_DoUndockWork((CAccessibilityDock *)&ptr[-11]);
      }
    }
    else if ( (char *)OnShellHookMessage == (char *)CKeyboardOcclusionMitigation::OnShellHookMessage )
    {
      if ( msg == 19 || msg == 23 )
        CKeyboardOcclusionMitigation::_MitigateWindow((CKeyboardOcclusionMitigation *)&ptr[-7], msgParam);
    }
    else if ( (char *)OnShellHookMessage == (char *)CEdgeUiManager::OnShellHookMessage )
    {
      CEdgeUiManager::OnShellHookMessage((CEdgeUiManager *)ptr, msg, (__int64)msgParam);
    }
    else if ( (char *)OnShellHookMessage == (char *)CImmersiveMonitorManager::OnShellHookMessage )
    {
      CImmersiveMonitorManager::OnShellHookMessage((CImmersiveMonitorManager *)ptr, msg, (__int64)msgParam);
    }
    else if ( (char *)OnShellHookMessage == (char *)TabletModePositioner::OnShellHookMessage )
    {
      TabletModePositioner::OnShellHookMessage((TabletModePositioner *)ptr, msg, msgParam);
    }
    else
    {
      OnShellHookMessage(ptr, msg, (__int64)msgParam);
    }
  }
  return 0LL;
}
