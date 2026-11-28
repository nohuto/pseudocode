/*
 * XREFs of ?_CacheNotExpired@CTimeZoneInformationCache@@AEAAHXZ @ 0x1805761FC
 * Callers:
 *     ?GetTZIForYear@CTimeZoneInformationCache@@QEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z @ 0x180575FC8 (-GetTZIForYear@CTimeZoneInformationCache@@QEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z.c)
 * Callees:
 *     GetTickCount_0 @ 0x1801AB74E (GetTickCount_0.c)
 */

_BOOL8 __fastcall CTimeZoneInformationCache::_CacheNotExpired(CTimeZoneInformationCache *this)
{
  return GetTickCount_0() - *((_DWORD *)this + 772) < 0x3E8;
}
