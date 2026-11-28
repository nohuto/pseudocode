/*
 * XREFs of GetTickCount_0 @ 0x1801AB74E
 * Callers:
 *     ?GetTZIForYear@CTimeZoneInformationCache@@QEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z @ 0x180575FC8 (-GetTZIForYear@CTimeZoneInformationCache@@QEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z.c)
 *     ?_CacheNotExpired@CTimeZoneInformationCache@@AEAAHXZ @ 0x1805761FC (-_CacheNotExpired@CTimeZoneInformationCache@@AEAAHXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetTickCount_0()
{
  return GetTickCount();
}
