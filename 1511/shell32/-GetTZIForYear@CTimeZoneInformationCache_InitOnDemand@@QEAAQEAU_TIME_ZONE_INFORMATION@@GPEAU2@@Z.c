/*
 * XREFs of ?GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z @ 0x18056012C
 * Callers:
 *     _ConvertTimeZone @ 0x180130A8C (_ConvertTimeZone.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??0CTimeZoneInformationCache@@QEAA@XZ @ 0x18055FF48 (--0CTimeZoneInformationCache@@QEAA@XZ.c)
 *     ?GetTZIForYear@CTimeZoneInformationCache@@QEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z @ 0x18055FFF4 (-GetTZIForYear@CTimeZoneInformationCache@@QEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z.c)
 */

struct _TIME_ZONE_INFORMATION *__fastcall CTimeZoneInformationCache_InitOnDemand::GetTZIForYear(
        CTimeZoneInformationCache_InitOnDemand *this,
        unsigned __int16 a2,
        struct _TIME_ZONE_INFORMATION *a3)
{
  RTL_SRWLOCK *v3; // rcx
  CTimeZoneInformationCache *v6; // rax
  CTimeZoneInformationCache *v7; // rcx

  v3 = (RTL_SRWLOCK *)g_tziCache;
  if ( !g_tziCache )
  {
    v6 = (CTimeZoneInformationCache *)DirectUI::HAllocAndZero((DirectUI *)0xC20);
    v7 = v6 ? CTimeZoneInformationCache::CTimeZoneInformationCache(v6) : 0LL;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&g_tziCache, (signed __int64)v7, 0LL) )
      CZeroInitNew::operator delete(v7);
    v3 = (RTL_SRWLOCK *)g_tziCache;
    if ( !g_tziCache )
      return 0LL;
  }
  if ( !(unsigned int)CTimeZoneInformationCache::GetTZIForYear(v3, a2, a3) )
    return 0LL;
  return a3;
}
