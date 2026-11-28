/*
 * XREFs of ?GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z @ 0x18022535C
 * Callers:
 *     ?_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z @ 0x180225938 (-_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z.c)
 * Callees:
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?GetTZIForYear@CTimeZoneInformationCache@@QEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z @ 0x18022524C (-GetTZIForYear@CTimeZoneInformationCache@@QEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z.c)
 */

struct _TIME_ZONE_INFORMATION *__fastcall CTimeZoneInformationCache_InitOnDemand::GetTZIForYear(
        CTimeZoneInformationCache_InitOnDemand *this,
        unsigned __int16 a2,
        struct _TIME_ZONE_INFORMATION *a3)
{
  RTL_SRWLOCK *v3; // rcx
  _DWORD *v6; // rax
  _DWORD *v7; // rbx

  v3 = (RTL_SRWLOCK *)g_tziCache;
  if ( !g_tziCache )
  {
    v6 = operator new(0xC18uLL, (const struct std::nothrow_t *)&std::nothrow);
    v7 = v6;
    if ( v6 )
    {
      memset_0(v6, 0, 0xC08uLL);
      v7[770] = 0;
      v7[771] = 0;
      v7[772] = 0;
      v7[773] = 0;
    }
    else
    {
      v7 = 0LL;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&g_tziCache, (signed __int64)v7, 0LL) )
      operator delete(v7);
    v3 = (RTL_SRWLOCK *)g_tziCache;
    if ( !g_tziCache )
      return 0LL;
  }
  if ( !(unsigned int)CTimeZoneInformationCache::GetTZIForYear(v3, a2, a3) )
    return 0LL;
  return a3;
}
