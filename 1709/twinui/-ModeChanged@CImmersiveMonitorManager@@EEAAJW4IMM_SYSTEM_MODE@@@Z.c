/*
 * XREFs of ?ModeChanged@CImmersiveMonitorManager@@EEAAJW4IMM_SYSTEM_MODE@@@Z @ 0x18002FE10
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AEAAX_N@Z @ 0x180030948 (-_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AEAAX_N@Z.c)
 */

__int64 __fastcall CImmersiveMonitorManager::ModeChanged(CImmersiveMonitorManager *this, IMM_SYSTEM_MODE newMode)
{
  AcquireSRWLockExclusive(&g_MMLock);
  LODWORD(this->_spEdgeUiDeviceManager.ptr_) = newMode;
  CImmersiveMonitorManager::_HandleDeferredDesktopRotation((CImmersiveMonitorManager *)((char *)this - 136), 0);
  ReleaseSRWLockExclusive(&g_MMLock);
  return 0LL;
}
