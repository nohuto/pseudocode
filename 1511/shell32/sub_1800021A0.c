/*
 * XREFs of sub_1800021A0 @ 0x1800021A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int sub_1800021A0()
{
  InitializeSRWLock(&TileDataLayerItemWrappers::MRTCacheManagerInternal::s_MRTCacheLock);
  return atexit((void (__cdecl *)())nullsub_12);
}
