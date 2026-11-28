/*
 * XREFs of GetTzObservanceInfo @ 0x18021F7EC
 * Callers:
 *     GetCurrentTzObservanceInfo @ 0x18021F338 (GetCurrentTzObservanceInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18020D270 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ExtractTimeZoneId @ 0x18021E9A0 (ExtractTimeZoneId.c)
 *     GetObservanceInfoAtUtcTime @ 0x18021ED70 (GetObservanceInfoAtUtcTime.c)
 *     GetTimeZoneKey @ 0x18021F09C (GetTimeZoneKey.c)
 *     GetTimeZonesRoot @ 0x18021F0D0 (GetTimeZonesRoot.c)
 *     GetUtcFromLocalTimeAndOffset @ 0x18021F13C (GetUtcFromLocalTimeAndOffset.c)
 *     IsSystemDefaultTimeZone @ 0x18021F1F8 (IsSystemDefaultTimeZone.c)
 *     StringCchLengthW @ 0x18021FD98 (StringCchLengthW.c)
 */

__int64 __fastcall GetTzObservanceInfo(SYSTEMTIME *a1, _OWORD *a2)
{
  _OWORD *v2; // rdi
  int TimeZonesRoot; // ebx
  size_t v5; // rdx
  size_t *v6; // r8
  int UtcFromLocalTimeAndOffset; // eax
  int v8; // r14d
  _OWORD *v9; // rax
  __int64 v10; // rcx
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  int v21; // [rsp+30h] [rbp-D0h] BYREF
  _FILETIME FileTime; // [rsp+38h] [rbp-C8h] BYREF
  HKEY v23; // [rsp+40h] [rbp-C0h] BYREF
  SYSTEMTIME SystemTime; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v25[8]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v26[138]; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 v27[138]; // [rsp+17Ch] [rbp+7Ch] BYREF
  unsigned __int16 v28; // [rsp+290h] [rbp+190h] BYREF
  _BYTE v29[254]; // [rsp+292h] [rbp+192h] BYREF

  v2 = a2;
  TimeZonesRoot = -2147024809;
  if ( a2 )
  {
    memset_0(a2, 0, 0x230uLL);
    if ( a1 )
    {
      if ( StringCchLengthW(&a1->wYear, v5, v6) >= 0 && !IsSystemDefaultTimeZone((PCNZWCH)a1) )
      {
        if ( SystemTimeToFileTime(a1 + 16, &FileTime) )
        {
          v28 = 0;
          memset_0(v29, 0, sizeof(v29));
          TimeZonesRoot = ExtractTimeZoneId(&a1->wYear, &v28, 128, &v21);
          if ( TimeZonesRoot >= 0 )
          {
            TimeZonesRoot = GetTimeZonesRoot(&v23);
            if ( TimeZonesRoot >= 0 )
            {
              TimeZonesRoot = GetTimeZoneKey(v23, (const WCHAR *)&v28, (HKEY *)&FileTime);
              if ( TimeZonesRoot >= 0 )
              {
                UtcFromLocalTimeAndOffset = GetUtcFromLocalTimeAndOffset(
                                              *(HKEY *)&FileTime,
                                              a1 + 16,
                                              *(unsigned int *)&a1[17].wYear,
                                              v21,
                                              &SystemTime);
                TimeZonesRoot = UtcFromLocalTimeAndOffset;
                if ( UtcFromLocalTimeAndOffset >= 0 )
                {
                  v8 = UtcFromLocalTimeAndOffset;
                  TimeZonesRoot = GetObservanceInfoAtUtcTime(*(HKEY *)&FileTime, &SystemTime, v21, &v23, v25);
                  RegCloseKey(*(HKEY *)&FileTime);
                  if ( TimeZonesRoot >= 0 )
                  {
                    if ( v26[129] )
                      TimeZonesRoot = StringCchCopyW((char *)v26, 128LL, (char *)a1);
                    if ( TimeZonesRoot >= 0 )
                    {
                      if ( v27[129] )
                        TimeZonesRoot = StringCchCopyW((char *)v27, 128LL, (char *)a1);
                      if ( TimeZonesRoot >= 0 )
                      {
                        v9 = v25;
                        v10 = 4LL;
                        do
                        {
                          v11 = v9[1];
                          *v2 = *v9;
                          v12 = v9[2];
                          v2[1] = v11;
                          v13 = v9[3];
                          v2[2] = v12;
                          v14 = v9[4];
                          v2[3] = v13;
                          v15 = v9[5];
                          v2[4] = v14;
                          v16 = v9[6];
                          v2[5] = v15;
                          v17 = v9[7];
                          v9 += 8;
                          v2[6] = v16;
                          v2 += 8;
                          *(v2 - 1) = v17;
                          --v10;
                        }
                        while ( v10 );
                        TimeZonesRoot = v8;
                        v18 = v9[1];
                        *v2 = *v9;
                        v19 = v9[2];
                        v2[1] = v18;
                        v2[2] = v19;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)TimeZonesRoot;
}
