/*
 * XREFs of ?GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z @ 0x18021E104
 * Callers:
 *     _ConvertTimeZone @ 0x18021E500 (_ConvertTimeZone.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18000CF38 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??2CZeroInitNew@@SAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180212234 (--2CZeroInitNew@@SAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CTimeZoneInformationCache@@QEAA@XZ @ 0x18021DF68 (--0CTimeZoneInformationCache@@QEAA@XZ.c)
 *     ?GetTZIForYear@CTimeZoneInformationCache@@QEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z @ 0x18021DFCC (-GetTZIForYear@CTimeZoneInformationCache@@QEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z.c)
 */

struct _TIME_ZONE_INFORMATION *__fastcall CTimeZoneInformationCache_InitOnDemand::GetTZIForYear(
        CTimeZoneInformationCache_InitOnDemand *this,
        const struct std::nothrow_t *a2,
        struct _TIME_ZONE_INFORMATION *a3)
{
  RTL_SRWLOCK *v3; // rcx
  unsigned __int16 v5; // di
  CTimeZoneInformationCache *v6; // rax
  CTimeZoneInformationCache *v7; // rcx

  v3 = (RTL_SRWLOCK *)g_tziCache;
  v5 = (unsigned __int16)a2;
  if ( !g_tziCache )
  {
    v6 = (CTimeZoneInformationCache *)CZeroInitNew::operator new(0xC20uLL, a2);
    v7 = v6 ? CTimeZoneInformationCache::CTimeZoneInformationCache(v6) : 0LL;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&g_tziCache, (signed __int64)v7, 0LL) )
      CZeroInitNew::operator delete(v7);
    v3 = (RTL_SRWLOCK *)g_tziCache;
    if ( !g_tziCache )
      return 0LL;
  }
  if ( !(unsigned int)CTimeZoneInformationCache::GetTZIForYear(v3, v5, a3) )
    return 0LL;
  return a3;
}
