/*
 * XREFs of ?CanReportToXbox@DefaultRingBufferEventStore@Diagnostics@Microsoft@@AEAA_NW4XboxCacheStorageThresholds@23@AEAUWNF_STORAGE_ERROR_DATA@@@Z @ 0x180038890
 * Callers:
 *     ?OnRealTimeEventAdd@DefaultRingBufferEventStore@Diagnostics@Microsoft@@MEAAXXZ @ 0x1800399B0 (-OnRealTimeEventAdd@DefaultRingBufferEventStore@Diagnostics@Microsoft@@MEAAXXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::DefaultRingBufferEventStore::CanReportToXbox(
        __int64 a1,
        unsigned int a2,
        _DWORD *a3)
{
  char result; // al

  if ( a2 <= *(_DWORD *)(a1 + 360) || a2 == 65 )
    return 0;
  result = 1;
  if ( a2 == 95 )
    *a3 = 2;
  else
    *a3 = a2 == 90;
  return result;
}
