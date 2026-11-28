/*
 * XREFs of ?_LookupCachedTZI@CTimeZoneInformationCache@@AEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z @ 0x18021E30C
 * Callers:
 *     ?GetTZIForYear@CTimeZoneInformationCache@@QEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z @ 0x18021DFCC (-GetTZIForYear@CTimeZoneInformationCache@@QEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTimeZoneInformationCache::_LookupCachedTZI(
        CTimeZoneInformationCache *this,
        __int16 a2,
        struct _TIME_ZONE_INFORMATION *a3)
{
  unsigned int v3; // r9d
  unsigned int v4; // edi
  unsigned int v5; // r11d

  v3 = *((_DWORD *)this + 775);
  v4 = 0;
  v5 = 0;
  if ( *((_DWORD *)this + 773) )
  {
    while ( *((_WORD *)this + 24 * v3 + 4) != a2 )
    {
      ++v5;
      v3 = v3 + 1 < *((_DWORD *)this + 773) ? v3 + 1 : 0;
      if ( v5 >= *((_DWORD *)this + 773) )
        return v4;
    }
    v4 = 1;
    a3->Bias = *((_DWORD *)this + 12 * v3 + 3);
    a3->StandardName[0] = 0;
    a3->StandardDate = (SYSTEMTIME)*((_OWORD *)this + 3 * v3 + 1);
    a3->StandardBias = *((_DWORD *)this + 12 * v3 + 8);
    a3->DaylightName[0] = 0;
    a3->DaylightDate = *(SYSTEMTIME *)((char *)this + 48 * v3 + 36);
    a3->DaylightBias = *((_DWORD *)this + 12 * v3 + 13);
    *((_DWORD *)this + 775) = v3;
  }
  return v4;
}
