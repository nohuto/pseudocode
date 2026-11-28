/*
 * XREFs of UtcToTzTime @ 0x1801F365C
 * Callers:
 *     GetCurrentTzObservanceInfo @ 0x1801F2CD4 (GetCurrentTzObservanceInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ExtractTimeZoneId @ 0x1801F2320 (ExtractTimeZoneId.c)
 *     GetObservanceInfoAtUtcTime @ 0x1801F26CC (GetObservanceInfoAtUtcTime.c)
 *     GetTimeZoneKey @ 0x1801F29CC (GetTimeZoneKey.c)
 *     GetTimeZonesRoot @ 0x1801F29FC (GetTimeZonesRoot.c)
 *     StringCchCopyW @ 0x1801F2B60 (StringCchCopyW.c)
 *     StringCchLengthW @ 0x1801F3604 (StringCchLengthW.c)
 *     StringLengthWorkerW_0 @ 0x1801F361C (StringLengthWorkerW_0.c)
 */

__int64 __fastcall UtcToTzTime(STRSAFE_LPCWSTR pszSrc, SYSTEMTIME *lpSystemTime, _OWORD *a3)
{
  _OWORD *v3; // rdi
  int TimeZonesRoot; // ebx
  size_t v7; // rdx
  size_t *v8; // r8
  wchar_t *v9; // rax
  size_t v10; // rcx
  __int64 v11; // r8
  char *v12; // rdx
  wchar_t v13; // r9
  wchar_t *v14; // rax
  __int64 v15; // rcx
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  int v25; // eax
  int v27; // [rsp+30h] [rbp-D0h] BYREF
  size_t pcchLength; // [rsp+38h] [rbp-C8h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-C0h] BYREF
  _FILETIME FileTime; // [rsp+48h] [rbp-B8h] BYREF
  wchar_t pszDest[128]; // [rsp+50h] [rbp-B0h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+150h] [rbp+50h] BYREF
  int v33[4]; // [rsp+160h] [rbp+60h] BYREF
  wchar_t psz[128]; // [rsp+170h] [rbp+70h] BYREF

  v3 = a3;
  TimeZonesRoot = -2147024809;
  if ( a3 )
  {
    memset_0(a3, 0, 0x114uLL);
    if ( StringCchLengthW(pszSrc, v7, v8) >= 0 )
    {
      if ( lpSystemTime )
      {
        if ( SystemTimeToFileTime(lpSystemTime, &FileTime) )
        {
          memset_0(psz, 0, sizeof(psz));
          TimeZonesRoot = ExtractTimeZoneId(pszSrc, psz, 128, &v27);
          if ( TimeZonesRoot >= 0 )
          {
            TimeZonesRoot = GetTimeZonesRoot((HKEY *)&pcchLength);
            if ( TimeZonesRoot >= 0 )
            {
              TimeZonesRoot = GetTimeZoneKey((HKEY)pcchLength, (const WCHAR *)psz, &hKey);
              if ( TimeZonesRoot >= 0 )
              {
                memset_0(pszDest, 0, 0x114uLL);
                TimeZonesRoot = GetObservanceInfoAtUtcTime(hKey, lpSystemTime, v27, v33, 0LL);
                RegCloseKey(hKey);
                if ( TimeZonesRoot >= 0 )
                {
                  if ( (v27 & 2) != 0 )
                  {
                    TimeZonesRoot = StringLengthWorkerW_0(psz, 0x80uLL, &pcchLength);
                    if ( TimeZonesRoot >= 0 )
                    {
                      TimeZonesRoot = 0;
                      v9 = &psz[pcchLength];
                      v10 = 128 - pcchLength;
                      if ( pcchLength == 128 )
                        goto LABEL_18;
                      v11 = 2147483646LL;
                      v12 = (char *)((char *)L"_dstoff" - (char *)v9);
                      while ( v11 )
                      {
                        v13 = *(wchar_t *)((char *)v9 + (_QWORD)v12);
                        if ( !v13 )
                          break;
                        *v9 = v13;
                        --v11;
                        ++v9;
                        if ( !--v10 )
                          goto LABEL_18;
                      }
                      if ( !v10 )
                      {
LABEL_18:
                        --v9;
                        TimeZonesRoot = -2147024774;
                      }
                      *v9 = 0;
                    }
                  }
                  if ( TimeZonesRoot >= 0 )
                  {
                    TimeZonesRoot = StringCchCopyW(pszDest, 0x80uLL, psz);
                    if ( TimeZonesRoot >= 0 )
                    {
                      pcchLength = *(_QWORD *)&FileTime + -600000000LL * v33[0];
                      if ( FileTimeToSystemTime((const FILETIME *)&pcchLength, &SystemTime) )
                      {
                        v14 = pszDest;
                        v15 = 2LL;
                        do
                        {
                          v3 += 8;
                          v16 = *(_OWORD *)v14;
                          v17 = *((_OWORD *)v14 + 1);
                          v14 += 64;
                          *(v3 - 8) = v16;
                          v18 = *((_OWORD *)v14 - 6);
                          *(v3 - 7) = v17;
                          v19 = *((_OWORD *)v14 - 5);
                          *(v3 - 6) = v18;
                          v20 = *((_OWORD *)v14 - 4);
                          *(v3 - 5) = v19;
                          v21 = *((_OWORD *)v14 - 3);
                          *(v3 - 4) = v20;
                          v22 = *((_OWORD *)v14 - 2);
                          *(v3 - 3) = v21;
                          v23 = *((_OWORD *)v14 - 1);
                          *(v3 - 2) = v22;
                          *(v3 - 1) = v23;
                          --v15;
                        }
                        while ( v15 );
                        v24 = *(_OWORD *)v14;
                        v25 = *((_DWORD *)v14 + 4);
                        *v3 = v24;
                        *((_DWORD *)v3 + 4) = v25;
                      }
                      else
                      {
                        return (unsigned int)-2147467259;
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
