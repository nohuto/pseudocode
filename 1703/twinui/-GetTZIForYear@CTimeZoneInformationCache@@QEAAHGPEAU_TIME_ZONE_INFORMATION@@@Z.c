/*
 * XREFs of ?GetTZIForYear@CTimeZoneInformationCache@@QEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z @ 0x1804AAD90
 * Callers:
 *     ?GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z @ 0x1804AAEA0 (-GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?_AddTZIToCache@CTimeZoneInformationCache@@AEAAXGAEBU_TIME_ZONE_INFORMATION@@@Z @ 0x1804AAF50 (-_AddTZIToCache@CTimeZoneInformationCache@@AEAAXGAEBU_TIME_ZONE_INFORMATION@@@Z.c)
 *     ?_CacheNotExpired@CTimeZoneInformationCache@@AEAAHXZ @ 0x1804AAFD8 (-_CacheNotExpired@CTimeZoneInformationCache@@AEAAHXZ.c)
 *     ?_LookupCachedTZI@CTimeZoneInformationCache@@AEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z @ 0x1804AB1CC (-_LookupCachedTZI@CTimeZoneInformationCache@@AEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z.c)
 */

__int64 __fastcall CTimeZoneInformationCache::GetTZIForYear(
        CTimeZoneInformationCache *this,
        unsigned __int16 wYear,
        _TIME_ZONE_INFORMATION *ptziCached)
{
  _RTL_SRWLOCK *p_srwLock; // rbp
  unsigned int v7; // edi
  _TIME_ZONE_INFORMATION tziLoaded; // [rsp+20h] [rbp-E8h] BYREF

  p_srwLock = &this->_srwLock;
  v7 = 0;
  AcquireSRWLockShared(&this->_srwLock);
  if ( CTimeZoneInformationCache::_CacheNotExpired(this) )
    v7 = CTimeZoneInformationCache::_LookupCachedTZI(this, wYear, ptziCached);
  ReleaseSRWLockShared(p_srwLock);
  if ( !v7 )
  {
    GetTimeZoneInformationForYear(wYear, 0LL, &tziLoaded);
    AcquireSRWLockExclusive(p_srwLock);
    if ( CTimeZoneInformationCache::_CacheNotExpired(this) )
    {
      v7 = CTimeZoneInformationCache::_LookupCachedTZI(this, wYear, ptziCached);
    }
    else
    {
      this->_cSlotsUsed = 0;
      this->_iNextSlot = 0;
      this->_iLastHit = 0;
      this->_dwLastResetTime = GetTickCount();
    }
    if ( !v7 )
    {
      CTimeZoneInformationCache::_AddTZIToCache(this, wYear, &tziLoaded);
      v7 = CTimeZoneInformationCache::_LookupCachedTZI(this, wYear, ptziCached);
    }
    ReleaseSRWLockExclusive(p_srwLock);
  }
  return v7;
}
