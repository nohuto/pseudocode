/*
 * XREFs of ?_CacheNotExpired@CTimeZoneInformationCache@@AEAAHXZ @ 0x1804AAFD8
 * Callers:
 *     ?GetTZIForYear@CTimeZoneInformationCache@@QEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z @ 0x1804AAD90 (-GetTZIForYear@CTimeZoneInformationCache@@QEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CTimeZoneInformationCache::_CacheNotExpired(CTimeZoneInformationCache *this)
{
  return GetTickCount() - this->_dwLastResetTime < 0x3E8;
}
