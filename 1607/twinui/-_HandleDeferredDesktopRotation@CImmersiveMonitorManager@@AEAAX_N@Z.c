/*
 * XREFs of ?_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AEAAX_N@Z @ 0x180074C8C
 * Callers:
 *     ?LauncherVisibilityChanged@CImmersiveMonitorManager@@EEAAJH@Z @ 0x180034770 (-LauncherVisibilityChanged@CImmersiveMonitorManager@@EEAAJH@Z.c)
 *     ?ModeChanged@CImmersiveMonitorManager@@EEAAJW4IMM_SYSTEM_MODE@@@Z @ 0x180074150 (-ModeChanged@CImmersiveMonitorManager@@EEAAJW4IMM_SYSTEM_MODE@@@Z.c)
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x180074F7C (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@.c)
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveMonitorManager::_HandleDeferredDesktopRotation(CImmersiveMonitorManager *this, char a2)
{
  bool v3; // al
  HWND v4; // rcx
  HWND v5; // rcx

  v3 = !*((_DWORD *)this + 92) && !*((_BYTE *)this + 372) || *((_DWORD *)this + 85) > 1u;
  if ( *((_BYTE *)this + 337) && v3 )
  {
    DeferredDesktopRotation();
    a2 = 1;
    *((_BYTE *)this + 337) = 0;
  }
  if ( a2 )
  {
    v4 = (HWND)*((_QWORD *)this + 23);
    if ( v4 )
      SendNotifyMessageW(v4, 0x5B8u, *((unsigned __int8 *)this + 337), 0LL);
    v5 = (HWND)*((_QWORD *)this + 24);
    if ( v5 )
      SendNotifyMessageW(v5, 0x44Bu, *((unsigned __int8 *)this + 337), 0LL);
  }
}
