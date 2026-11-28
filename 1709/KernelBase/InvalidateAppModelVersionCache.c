/*
 * XREFs of InvalidateAppModelVersionCache @ 0x1800D1800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 InvalidateAppModelVersionCache()
{
  _InterlockedExchange64(&`ReservedForLocalUse::GetCachedAppModelVersionPtr'::`2'::cachedAppModelVersion, 0LL);
  return 0LL;
}
