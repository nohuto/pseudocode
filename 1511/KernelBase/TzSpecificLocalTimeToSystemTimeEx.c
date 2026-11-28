/*
 * XREFs of TzSpecificLocalTimeToSystemTimeEx @ 0x1800C50F0
 * Callers:
 *     <none>
 * Callees:
 *     AddTimeZoneRules @ 0x1800015B4 (AddTimeZoneRules.c)
 *     RtlpGetLastBias @ 0x1800017B4 (RtlpGetLastBias.c)
 *     RtlpGetDynamicTimeZoneInformation @ 0x18000975C (RtlpGetDynamicTimeZoneInformation.c)
 *     GetDynamicTimeZoneInformationCacheForYear @ 0x180009BF0 (GetDynamicTimeZoneInformationCacheForYear.c)
 *     FileTimeToSystemTime @ 0x180009F40 (FileTimeToSystemTime.c)
 *     SystemTimeToFileTime @ 0x18000A1E0 (SystemTimeToFileTime.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18007D160 (memset_0.c)
 */

BOOL __cdecl TzSpecificLocalTimeToSystemTimeEx(
        const DYNAMIC_TIME_ZONE_INFORMATION *lpTimeZoneInformation,
        const SYSTEMTIME *lpLocalTime,
        LPSYSTEMTIME lpUniversalTime)
{
  BOOL v6; // ebx
  __int64 v8; // rdx
  _OWORD *v9; // rax
  _OWORD *v10; // rcx
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm1
  __int64 v19; // rdx
  __int128 v20; // xmm0
  int LastBias; // eax
  int v22; // r9d
  __int16 v23; // r8
  int i; // edx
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
      v8 = 3LL;
      v9 = v31;
      v10 = v28;
      do
      {
        v11 = v10[1];
        *v9 = *v10;
        v12 = v10[2];
        v9[1] = v11;
        v13 = v10[3];
        v9[2] = v12;
        v14 = v10[4];
        v9[3] = v13;
        v15 = v10[5];
        v9[4] = v14;
        v16 = v10[6];
        v9[5] = v15;
        v17 = v10[7];
        v10 += 8;
        v9[6] = v16;
        v9 += 8;
        *(v9 - 1) = v17;
        --v8;
      }
      while ( v8 );
      v18 = v10[1];
      v19 = (unsigned __int16)(lpLocalTime->wYear - 1);
      *v9 = *v10;
      v20 = v10[2];
      v9[1] = v18;
      v9[2] = v20;
      GetDynamicTimeZoneInformationCacheForYear((__int64)v31, v19);
      RtlpGetLastBias((__int64)v31);
      LastBias = RtlpGetLastBias((__int64)v28);
      if ( v22 > LastBias && !(unsigned int)AddTimeZoneRules((__int64)v26, (__int64)v31, lpLocalTime->wYear - 1, 0) )
        return 0;
    }
  }
  if ( !(unsigned int)AddTimeZoneRules((__int64)v26, (__int64)v28, lpLocalTime->wYear, 0) )
    return 0;
  v23 = 0;
  for ( i = v26[0]; v23 < v27; ++v23 )
  {
    i = v26[4 * v23];
    if ( *(__int64 *)&FileTime < *(_QWORD *)&v26[4 * v23 + 2] )
      break;
  }
  *(_QWORD *)&FileTime += 600000000LL * i;
  LOBYTE(v6) = FileTimeToSystemTime(&FileTime, lpUniversalTime);
  return v6;
}
