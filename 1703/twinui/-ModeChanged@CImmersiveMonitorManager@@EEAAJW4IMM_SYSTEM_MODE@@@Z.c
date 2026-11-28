/*
 * XREFs of ?ModeChanged@CImmersiveMonitorManager@@EEAAJW4IMM_SYSTEM_MODE@@@Z @ 0x18005B7B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AEAAX_N@Z @ 0x18005C2D8 (-_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AEAAX_N@Z.c)
 */

__int64 __fastcall CImmersiveMonitorManager::ModeChanged(CImmersiveMonitorManager *this, IMM_SYSTEM_MODE newMode)
{
  AcquireSRWLockExclusive(&g_MMLock);
  LODWORD(this->_displayChangeListeners._spGIT.ptr_) = newMode;
  CImmersiveMonitorManager::_HandleDeferredDesktopRotation((CImmersiveMonitorManager *)((char *)this - 112), 0);
  ReleaseSRWLockExclusive(&g_MMLock);
  return 0LL;
}
