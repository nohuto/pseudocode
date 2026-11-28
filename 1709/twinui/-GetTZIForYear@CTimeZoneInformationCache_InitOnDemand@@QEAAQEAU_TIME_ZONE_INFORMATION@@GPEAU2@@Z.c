/*
 * XREFs of ?GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z @ 0x180473858
 * Callers:
 *     ?_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z @ 0x180473A4C (-_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ?GetTZIForYear@CTimeZoneInformationCache@@QEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z @ 0x180473748 (-GetTZIForYear@CTimeZoneInformationCache@@QEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z.c)
 */

_TIME_ZONE_INFORMATION *__fastcall CTimeZoneInformationCache_InitOnDemand::GetTZIForYear(
        CTimeZoneInformationCache_InitOnDemand *this,
        unsigned __int16 wYear,
        _TIME_ZONE_INFORMATION *ptziBuffer)
{
  CTimeZoneInformationCache *pCache; // rcx
  _DWORD *v6; // rax
  _DWORD *v7; // rbx

  pCache = g_tziCache._pCache;
  if ( !g_tziCache._pCache )
  {
    v6 = operator new(0xC18uLL, &std::nothrow);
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
    pCache = g_tziCache._pCache;
    if ( !g_tziCache._pCache )
      return 0LL;
  }
  if ( !(unsigned int)CTimeZoneInformationCache::GetTZIForYear(pCache, wYear, ptziBuffer) )
    return 0LL;
  return ptziBuffer;
}
