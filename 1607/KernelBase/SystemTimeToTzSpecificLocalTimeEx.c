/*
 * XREFs of SystemTimeToTzSpecificLocalTimeEx @ 0x1800016E0
 * Callers:
 *     GetLocalTime @ 0x180015A00 (GetLocalTime.c)
 * Callees:
 *     AddTimeZoneRules @ 0x180001974 (AddTimeZoneRules.c)
 *     GetDynamicTimeZoneInformationCacheForYear @ 0x180015784 (GetDynamicTimeZoneInformationCacheForYear.c)
 *     FileTimeToSystemTime @ 0x180015AD0 (FileTimeToSystemTime.c)
 *     SystemTimeToFileTime @ 0x180019AF0 (SystemTimeToFileTime.c)
 *     RtlpGetDynamicTimeZoneInformation @ 0x18001A2A8 (RtlpGetDynamicTimeZoneInformation.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     memset_0 @ 0x18007D670 (memset_0.c)
 */

BOOL __cdecl SystemTimeToTzSpecificLocalTimeEx(
        const DYNAMIC_TIME_ZONE_INFORMATION *lpTimeZoneInformation,
        const SYSTEMTIME *lpUniversalTime,
        LPSYSTEMTIME lpLocalTime)
{
  BOOL v6; // ebx
  __int64 v7; // r8
  _BYTE *v8; // rdx
  __int16 v9; // r8
  int i; // edx
  WORD wDay; // dx
  __int64 v13; // r8
  _OWORD *v14; // rax
  _OWORD *v15; // rcx
  __int64 v16; // r9
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  _OWORD *v26; // rcx
  _OWORD *v27; // rax
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm1
  __int128 v36; // xmm0
  int wYear; // edi
  _BYTE *v38; // rcx
  __int64 v39; // rdx
  struct _FILETIME FileTime; // [rsp+20h] [rbp-E0h] BYREF
  _DWORD v41[64]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v42; // [rsp+130h] [rbp+30h]
  _BYTE v43[172]; // [rsp+140h] [rbp+40h] BYREF
  __int16 v44; // [rsp+1ECh] [rbp+ECh]
  char v45; // [rsp+2ECh] [rbp+1ECh]
  _BYTE v46[432]; // [rsp+2F0h] [rbp+1F0h] BYREF
  _BYTE v47[432]; // [rsp+4A0h] [rbp+3A0h] BYREF

  v6 = 0;
  if ( !SystemTimeToFileTime(lpUniversalTime, &FileTime)
    || !(unsigned int)RtlpGetDynamicTimeZoneInformation(lpTimeZoneInformation, v43) )
  {
    return 0;
  }
  if ( ((GetDynamicTimeZoneInformationCacheForYear(v43, lpUniversalTime->wYear),
         memset_0(v41, 0, 0x108uLL),
         lpUniversalTime->wMonth == 1)
     && (wDay = lpUniversalTime->wDay, wDay == 1)
     || lpUniversalTime->wMonth == 12 && (wDay = lpUniversalTime->wDay, wDay == 31))
    && !v45
    && v44 )
  {
    v13 = 3LL;
    v14 = v46;
    v15 = v43;
    v16 = 3LL;
    do
    {
      v17 = v15[1];
      *v14 = *v15;
      v18 = v15[2];
      v14[1] = v17;
      v19 = v15[3];
      v14[2] = v18;
      v20 = v15[4];
      v14[3] = v19;
      v21 = v15[5];
      v14[4] = v20;
      v22 = v15[6];
      v14[5] = v21;
      v23 = v15[7];
      v15 += 8;
      v14[6] = v22;
      v14 += 8;
      *(v14 - 1) = v23;
      --v16;
    }
    while ( v16 );
    v24 = v15[1];
    *v14 = *v15;
    v25 = v15[2];
    v26 = v43;
    v14[1] = v24;
    v14[2] = v25;
    v27 = v47;
    do
    {
      v28 = v26[1];
      *v27 = *v26;
      v29 = v26[2];
      v27[1] = v28;
      v30 = v26[3];
      v27[2] = v29;
      v31 = v26[4];
      v27[3] = v30;
      v32 = v26[5];
      v27[4] = v31;
      v33 = v26[6];
      v27[5] = v32;
      v34 = v26[7];
      v26 += 8;
      v27[6] = v33;
      v27 += 8;
      *(v27 - 1) = v34;
      --v13;
    }
    while ( v13 );
    v35 = v26[1];
    *v27 = *v26;
    v36 = v26[2];
    v27[1] = v35;
    v27[2] = v36;
    if ( lpUniversalTime->wMonth == 1 && wDay == 1 )
    {
      wYear = lpUniversalTime->wYear;
      v38 = v46;
      LOWORD(wYear) = wYear - 1;
      v39 = (unsigned __int16)wYear;
    }
    else
    {
      wYear = lpUniversalTime->wYear;
      v38 = v47;
      v39 = (unsigned int)(wYear + 1);
    }
    GetDynamicTimeZoneInformationCacheForYear(v38, v39);
    if ( !(unsigned int)AddTimeZoneRules(v41, v46, (unsigned __int16)wYear, 1LL) )
      return 0;
    v7 = (unsigned int)(wYear + 1);
    v8 = v47;
  }
  else
  {
    v7 = lpUniversalTime->wYear;
    v8 = v43;
  }
  if ( !(unsigned int)AddTimeZoneRules(v41, v8, v7, 1LL) )
    return 0;
  v9 = 0;
  for ( i = v41[0]; v9 < v42; ++v9 )
  {
    i = v41[4 * v9];
    if ( *(__int64 *)&FileTime < *(_QWORD *)&v41[4 * v9 + 2] )
      break;
  }
  *(_QWORD *)&FileTime -= 600000000LL * i;
  LOBYTE(v6) = FileTimeToSystemTime(&FileTime, lpLocalTime);
  return v6;
}
