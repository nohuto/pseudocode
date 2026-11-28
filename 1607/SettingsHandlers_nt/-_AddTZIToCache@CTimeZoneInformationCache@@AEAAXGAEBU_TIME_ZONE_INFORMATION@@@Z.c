/*
 * XREFs of ?_AddTZIToCache@CTimeZoneInformationCache@@AEAAXGAEBU_TIME_ZONE_INFORMATION@@@Z @ 0x1802809AC
 * Callers:
 *     ?GetTZIForYear@CTimeZoneInformationCache@@QEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z @ 0x180280410 (-GetTZIForYear@CTimeZoneInformationCache@@QEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTimeZoneInformationCache::_AddTZIToCache(
        CTimeZoneInformationCache *this,
        __int16 a2,
        const struct _TIME_ZONE_INFORMATION *a3)
{
  __int64 v3; // rdx
  unsigned int v4; // eax
  int v5; // eax

  *((_WORD *)this + 24 * *((unsigned int *)this + 774) + 4) = a2;
  v3 = 6LL * *((unsigned int *)this + 774);
  *((_DWORD *)this + 2 * v3 + 3) = a3->Bias;
  *(SYSTEMTIME *)((char *)this + 8 * v3 + 16) = a3->StandardDate;
  *((_DWORD *)this + 2 * v3 + 8) = a3->StandardBias;
  *(SYSTEMTIME *)((char *)this + 8 * v3 + 36) = a3->DaylightDate;
  *((_DWORD *)this + 2 * v3 + 13) = a3->DaylightBias;
  v4 = *((_DWORD *)this + 773);
  if ( v4 < 0x40 )
    *((_DWORD *)this + 773) = v4 + 1;
  v5 = *((_DWORD *)this + 774);
  *((_DWORD *)this + 775) = v5;
  *((_DWORD *)this + 774) = (unsigned int)(v5 + 1) < 0x40 ? v5 + 1 : 0;
}
