/*
 * XREFs of ?GetConnectedCount@CImmersiveMonitorManager@@EEAAJPEAI@Z @ 0x180030B60
 * Callers:
 *     ?_ComputeScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x18001DC48 (-_ComputeScreenMode@CProjectionManager@@AEAA-AW4ScreenMode@1@XZ.c)
 *     ?PerformDelayedInitialization@CGlobalRudeWindowManager@@UEAAJXZ @ 0x18002F910 (-PerformDelayedInitialization@CGlobalRudeWindowManager@@UEAAJXZ.c)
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
  v4 = LOBYTE(this->_spEdgeUiDeviceManager.ptr_) == 0 ? 0x8007139F : 0;
  if ( LOBYTE(this->_spEdgeUiDeviceManager.ptr_) )
    *pcMonitors = HIDWORD(this->_spEdgeUiDeviceManager.ptr_);
  ReleaseSRWLockShared(&g_MMLock);
  return v4;
}
