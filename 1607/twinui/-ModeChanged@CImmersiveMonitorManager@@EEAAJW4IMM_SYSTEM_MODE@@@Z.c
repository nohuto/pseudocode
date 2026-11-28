/*
 * XREFs of ?ModeChanged@CImmersiveMonitorManager@@EEAAJW4IMM_SYSTEM_MODE@@@Z @ 0x180074150
 * Callers:
 *     _lambda_76760fd8d2347637ca4c9aed770147f6_::operator() @ 0x180196B90 (_lambda_76760fd8d2347637ca4c9aed770147f6_--operator().c)
 * Callees:
 *     ?_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AEAAX_N@Z @ 0x180074C8C (-_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AEAAX_N@Z.c)
 */

__int64 __fastcall CImmersiveMonitorManager::ModeChanged(__int64 a1, int a2)
{
  AcquireSRWLockExclusive(&SRWLock);
  *(_DWORD *)(a1 + 256) = a2;
  CImmersiveMonitorManager::_HandleDeferredDesktopRotation((CImmersiveMonitorManager *)(a1 - 112), 0);
  ReleaseSRWLockExclusive(&SRWLock);
  return 0LL;
}
