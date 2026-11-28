/*
 * XREFs of ?LauncherVisibilityChanged@CImmersiveMonitorManager@@EEAAJH@Z @ 0x18000F4C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AEAAX_N@Z @ 0x180030948 (-_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AEAAX_N@Z.c)
 */

__int64 __fastcall CImmersiveMonitorManager::LauncherVisibilityChanged(CImmersiveMonitorManager *this, int fVisible)
{
  AcquireSRWLockExclusive(&g_MMLock);
  *((_BYTE *)&this->_cSmallestMonitorDimension + 4) = fVisible != 0;
  CImmersiveMonitorManager::_HandleDeferredDesktopRotation((CImmersiveMonitorManager *)((char *)this - 144), 0);
  ReleaseSRWLockExclusive(&g_MMLock);
  return 0LL;
}
