/*
 * XREFs of ?_GetCachedScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x1803C7920
 * Callers:
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x1803C6220 (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x1803C6808 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 *     ?_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4GlomFlags@1@2@Z @ 0x1803C7350 (-_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4G.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CProjectionManager::_GetCachedScreenMode(CProjectionManager *this)
{
  CSRWLock *p_lockScreenMode; // rbx
  CProjectionManager::ScreenMode screenMode; // edi

  p_lockScreenMode = &this->_lockScreenMode;
  AcquireSRWLockShared(&this->_lockScreenMode.m_SRWLock);
  screenMode = this->_screenMode;
  if ( p_lockScreenMode )
    ReleaseSRWLockShared(&p_lockScreenMode->m_SRWLock);
  return (unsigned int)screenMode;
}
