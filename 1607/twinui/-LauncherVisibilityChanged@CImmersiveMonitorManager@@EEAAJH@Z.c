/*
 * XREFs of ?LauncherVisibilityChanged@CImmersiveMonitorManager@@EEAAJH@Z @ 0x180034770
 * Callers:
 *     ?PublishVisibilityToMonitorManager@ImmersiveMonitorHelper@@QEAAX_N@Z @ 0x180034538 (-PublishVisibilityToMonitorManager@ImmersiveMonitorHelper@@QEAAX_N@Z.c)
 * Callees:
 *     ?_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AEAAX_N@Z @ 0x180074C8C (-_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AEAAX_N@Z.c)
 */

__int64 __fastcall CImmersiveMonitorManager::LauncherVisibilityChanged(CImmersiveMonitorManager *this, int a2)
{
  AcquireSRWLockExclusive(&SRWLock);
  *((_BYTE *)this + 252) = a2 != 0;
  CImmersiveMonitorManager::_HandleDeferredDesktopRotation((CImmersiveMonitorManager *)((char *)this - 120), 0);
  ReleaseSRWLockExclusive(&SRWLock);
  return 0LL;
}
