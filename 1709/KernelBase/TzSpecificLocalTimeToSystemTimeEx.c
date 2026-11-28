/*
 * XREFs of TzSpecificLocalTimeToSystemTimeEx @ 0x18007ED60
 * Callers:
 *     <none>
 * Callees:
 *     RtlpGetLastBias @ 0x180022E30 (RtlpGetLastBias.c)
 *     RtlpGetDynamicTimeZoneInformation @ 0x1800231FC (RtlpGetDynamicTimeZoneInformation.c)
 *     AddTimeZoneRules @ 0x18002339C (AddTimeZoneRules.c)
 *     GetDynamicTimeZoneInformationCacheForYear @ 0x180023EAC (GetDynamicTimeZoneInformationCacheForYear.c)
 *     FileTimeToSystemTime @ 0x1800241F0 (FileTimeToSystemTime.c)
 *     SystemTimeToFileTime @ 0x180024550 (SystemTimeToFileTime.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
 */

BOOL __cdecl TzSpecificLocalTimeToSystemTimeEx(
        const DYNAMIC_TIME_ZONE_INFORMATION *lpTimeZoneInformation,
        const SYSTEMTIME *lpLocalTime,
        LPSYSTEMTIME lpUniversalTime)
{
  BOOL v6; // ebx
  __int16 v7; // r8
  int i; // edx
  __int64 v10; // rdx
  _OWORD *v11; // rax
  _OWORD *v12; // rcx
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm1
  __int64 v21; // rdx
  __int128 v22; // xmm0
  int LastBias; // eax
  int v24; // r9d
  struct _FILETIME FileTime; // [rsp+20h] [rbp-E0h] BYREF
  _DWORD v26[64]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v27; // [rsp+130h] [rbp+30h]
  _BYTE v28[172]; // [rsp+140h] [rbp+40h] BYREF
  __int16 v29; // [rsp+1ECh] [rbp+ECh]
  char v30; // [rsp+2ECh] [rbp+1ECh]
  _BYTE v31[432]; // [rsp+2F0h] [rbp+1F0h] BYREF

  v6 = 0;
  if ( !SystemTimeToFileTime(lpLocalTime, &FileTime) )
    return 0;
  if ( !RtlpGetDynamicTimeZoneInformation((__int64)lpTimeZoneInformation, (__int64)v28) )
    return 0;
  GetDynamicTimeZoneInformationCacheForYear((__int64)v28, lpLocalTime->wYear);
  memset_0(v26, 0, 0x108uLL);
  if ( lpLocalTime->wMonth == 1 && lpLocalTime->wDay == 1 && !v30 )
  {
    if ( v29 )
    {
      v10 = 3LL;
      v11 = v31;
      v12 = v28;
      do
      {
        v13 = v12[1];
        *v11 = *v12;
        v14 = v12[2];
        v11[1] = v13;
        v15 = v12[3];
        v11[2] = v14;
        v16 = v12[4];
        v11[3] = v15;
        v17 = v12[5];
        v11[4] = v16;
        v18 = v12[6];
        v11[5] = v17;
        v19 = v12[7];
        v12 += 8;
        v11[6] = v18;
        v11 += 8;
        *(v11 - 1) = v19;
        --v10;
      }
      while ( v10 );
      v20 = v12[1];
      v21 = (unsigned __int16)(lpLocalTime->wYear - 1);
      *v11 = *v12;
      v22 = v12[2];
      v11[1] = v20;
      v11[2] = v22;
      GetDynamicTimeZoneInformationCacheForYear((__int64)v31, v21);
      RtlpGetLastBias((__int64)v31);
      LastBias = RtlpGetLastBias((__int64)v28);
      if ( v24 > LastBias && !(unsigned int)AddTimeZoneRules((__int64)v26, (__int64)v31, lpLocalTime->wYear - 1, 0) )
        return 0;
    }
  }
  if ( !(unsigned int)AddTimeZoneRules((__int64)v26, (__int64)v28, lpLocalTime->wYear, 0) )
    return 0;
  v7 = 0;
  for ( i = v26[0]; v7 < v27; ++v7 )
  {
    i = v26[4 * v7];
    if ( *(__int64 *)&FileTime < *(_QWORD *)&v26[4 * v7 + 2] )
      break;
  }
  *(_QWORD *)&FileTime += 600000000LL * i;
  LOBYTE(v6) = FileTimeToSystemTime(&FileTime, lpUniversalTime);
  return v6;
}
