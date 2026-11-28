/*
 * XREFs of ?ConvertDoubleToCacheStorageThreshold@DefaultRingBufferEventStore@Diagnostics@Microsoft@@AEBA?AW4XboxCacheStorageThresholds@23@N@Z @ 0x180038A58
 * Callers:
 *     ?OnRealTimeEventAdd@DefaultRingBufferEventStore@Diagnostics@Microsoft@@MEAAXXZ @ 0x1800399B0 (-OnRealTimeEventAdd@DefaultRingBufferEventStore@Diagnostics@Microsoft@@MEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::DefaultRingBufferEventStore::ConvertDoubleToCacheStorageThreshold(
        __int64 a1,
        double a2)
{
  if ( a2 >= 95.0 )
    return 95LL;
  if ( a2 >= 90.0 )
    return 90LL;
  if ( a2 < 80.0 )
    return (unsigned int)(a2 >= 65.0) + 64;
  return 80LL;
}
