/*
 * XREFs of _dynamic_initializer_for__TileDataLayerItemWrappers::MRTCacheManagerInternal::s_MRTCacheLock__ @ 0x180005C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__TileDataLayerItemWrappers::MRTCacheManagerInternal::s_MRTCacheLock__()
{
  InitializeSRWLock(&TileDataLayerItemWrappers::MRTCacheManagerInternal::s_MRTCacheLock.SRWLock_);
  return atexit((void (__fastcall *)())dynamic_atexit_destructor_for__TileDataLayerItemWrappers::MRTCacheManagerInternal::s_MRTCacheLock__);
}
