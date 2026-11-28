/*
 * XREFs of ?FullScreenVisibilityChanged@CFullScreenManager@@UEAAJH@Z @ 0x1802664E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FireFullScreenModeChangedEvent@CFullScreenManager@@AEAAXH@Z @ 0x180267924 (-_FireFullScreenModeChangedEvent@CFullScreenManager@@AEAAXH@Z.c)
 */

__int64 __fastcall CFullScreenManager::FullScreenVisibilityChanged(CFullScreenManager *this, int fullScreen)
{
  if ( HIDWORD(this->_rgPublish._celemCapacity) )
    CFullScreenManager::_FireFullScreenModeChangedEvent((CFullScreenManager *)((char *)this - 112), fullScreen);
  return 0LL;
}
