/*
 * XREFs of ?_LookupCachedTZI@CTimeZoneInformationCache@@AEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z @ 0x1804AB1CC
 * Callers:
 *     ?GetTZIForYear@CTimeZoneInformationCache@@QEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z @ 0x1804AAD90 (-GetTZIForYear@CTimeZoneInformationCache@@QEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTimeZoneInformationCache::_LookupCachedTZI(
        CTimeZoneInformationCache *this,
        unsigned __int16 wYear,
        _TIME_ZONE_INFORMATION *ptziCached)
{
  unsigned int cSlotsUsed; // r11d
  unsigned int iLastHit; // r9d
  unsigned int v5; // edi
  unsigned int v6; // ebx
  CTimeZoneInformationCache::TZI_FOR_YEAR *v7; // rdx

  cSlotsUsed = this->_cSlotsUsed;
  iLastHit = this->_iLastHit;
  v5 = 0;
  v6 = 0;
  if ( cSlotsUsed )
  {
    while ( this->_rgtziRingBuf[iLastHit].wYear != wYear )
    {
      ++v6;
      iLastHit = iLastHit + 1 < cSlotsUsed ? iLastHit + 1 : 0;
      if ( v6 >= cSlotsUsed )
        return v5;
    }
    v5 = 1;
    v7 = &this->_rgtziRingBuf[iLastHit];
    ptziCached->Bias = v7->Bias;
    ptziCached->StandardName[0] = 0;
    ptziCached->StandardDate = v7->StandardDate;
    ptziCached->StandardBias = v7->StandardBias;
    ptziCached->DaylightName[0] = 0;
    ptziCached->DaylightDate = v7->DaylightDate;
    ptziCached->DaylightBias = v7->DaylightBias;
    this->_iLastHit = iLastHit;
  }
  return v5;
}
