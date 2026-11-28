/*
 * XREFs of ?ConvertDoubleToCacheStorageThreshold@CDefaultRingBufferEventStore@Diagnostics@Microsoft@@AEAA?AW4XboxCacheStorageThresholds@23@N@Z @ 0x18004BF50
 * Callers:
 *     ?OnRealTimeEventAdd@CDefaultRingBufferEventStore@Diagnostics@Microsoft@@MEAAXXZ @ 0x18004BEA0 (-OnRealTimeEventAdd@CDefaultRingBufferEventStore@Diagnostics@Microsoft@@MEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CDefaultRingBufferEventStore::ConvertDoubleToCacheStorageThreshold(
        __int64 a1,
        double a2)
{
  if ( a2 >= 95.0 )
    return 95LL;
  if ( a2 >= 90.0 )
    return 90LL;
  if ( a2 >= 80.0 )
    return 80LL;
  return (unsigned int)(a2 >= 65.0) + 64;
}
