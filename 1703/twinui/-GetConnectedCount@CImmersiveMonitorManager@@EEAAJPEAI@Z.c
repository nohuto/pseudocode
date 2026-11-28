/*
 * XREFs of ?GetConnectedCount@CImmersiveMonitorManager@@EEAAJPEAI@Z @ 0x18005C4F0
 * Callers:
 *     ?PerformDelayedInitialization@CGlobalRudeWindowManager@@UEAAJXZ @ 0x18005B610 (-PerformDelayedInitialization@CGlobalRudeWindowManager@@UEAAJXZ.c)
 *     ?_ComputeScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x1800A56DC (-_ComputeScreenMode@CProjectionManager@@AEAA-AW4ScreenMode@1@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitorManager::GetConnectedCount(
        CImmersiveMonitorManager *this,
        unsigned int *pcMonitors)
{
  unsigned int v4; // ebx

  *pcMonitors = 0;
  AcquireSRWLockShared(&g_MMLock);
  v4 = LOBYTE(this->_displayChangeListeners._spGIT.ptr_) == 0 ? 0x8007139F : 0;
  if ( LOBYTE(this->_displayChangeListeners._spGIT.ptr_) )
    *pcMonitors = HIDWORD(this->_displayChangeListeners._spGIT.ptr_);
  ReleaseSRWLockShared(&g_MMLock);
  return v4;
}
