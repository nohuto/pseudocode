/*
 * XREFs of ?GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z @ 0x180265C14
 * Callers:
 *     ?_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z @ 0x1801341CC (-_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CTimeZoneInformationCache@@QEAA@XZ @ 0x180264B68 (--0CTimeZoneInformationCache@@QEAA@XZ.c)
 *     ?GetTZIForYear@CTimeZoneInformationCache@@QEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z @ 0x180265AF4 (-GetTZIForYear@CTimeZoneInformationCache@@QEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z.c)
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
    v6 = (CTimeZoneInformationCache *)operator new((DirectUI *)0xC20, (const struct std::nothrow_t *)&TLV::nothrow);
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
