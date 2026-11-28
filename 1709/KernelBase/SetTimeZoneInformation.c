/*
 * XREFs of SetTimeZoneInformation @ 0x1800E5270
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     SetClientTimeZoneInformation @ 0x1800E4E50 (SetClientTimeZoneInformation.c)
 */

BOOL __stdcall SetTimeZoneInformation(const TIME_ZONE_INFORMATION *lpTimeZoneInformation)
{
  int v1; // ebx
  __int128 v2; // xmm0
  __int128 v3; // xmm1
  WORD v4; // ax
  __int128 v5; // xmm0
  WORD v6; // ax
  __int128 v7; // xmm1
  WORD v8; // ax
  __int128 v9; // xmm0
  WORD v10; // ax
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  int v14; // eax
  LONG SystemInformation; // [rsp+30h] [rbp-69h] BYREF
  __int128 v17; // [rsp+34h] [rbp-65h]
  __int128 v18; // [rsp+44h] [rbp-55h]
  __int128 v19; // [rsp+54h] [rbp-45h]
  __int128 v20; // [rsp+64h] [rbp-35h]
  WORD wYear; // [rsp+74h] [rbp-25h]
  WORD wMonth; // [rsp+76h] [rbp-23h]
  WORD wDay; // [rsp+78h] [rbp-21h]
  WORD wHour; // [rsp+7Ah] [rbp-1Fh]
  WORD wMinute; // [rsp+7Ch] [rbp-1Dh]
  WORD wSecond; // [rsp+7Eh] [rbp-1Bh]
  WORD wMilliseconds; // [rsp+80h] [rbp-19h]
  WORD wDayOfWeek; // [rsp+82h] [rbp-17h]
  LONG StandardBias; // [rsp+84h] [rbp-15h]
  __int128 v30; // [rsp+88h] [rbp-11h]
  __int128 v31; // [rsp+98h] [rbp-1h]
  __int128 v32; // [rsp+A8h] [rbp+Fh]
  __int128 v33; // [rsp+B8h] [rbp+1Fh]
  WORD v34; // [rsp+C8h] [rbp+2Fh]
  WORD v35; // [rsp+CAh] [rbp+31h]
  WORD v36; // [rsp+CCh] [rbp+33h]
  WORD v37; // [rsp+CEh] [rbp+35h]
  WORD v38; // [rsp+D0h] [rbp+37h]
  WORD v39; // [rsp+D2h] [rbp+39h]
  WORD v40; // [rsp+D4h] [rbp+3Bh]
  WORD v41; // [rsp+D6h] [rbp+3Dh]
  LONG DaylightBias; // [rsp+D8h] [rbp+3Fh]

  if ( *(_DWORD *)(BaseStaticServerData + 2864) == -1 )
  {
    v2 = *(_OWORD *)lpTimeZoneInformation->StandardName;
    SystemInformation = lpTimeZoneInformation->Bias;
    v3 = *(_OWORD *)&lpTimeZoneInformation->StandardName[8];
    StandardBias = lpTimeZoneInformation->StandardBias;
    DaylightBias = lpTimeZoneInformation->DaylightBias;
    wYear = lpTimeZoneInformation->StandardDate.wYear;
    wMonth = lpTimeZoneInformation->StandardDate.wMonth;
    wDayOfWeek = lpTimeZoneInformation->StandardDate.wDayOfWeek;
    wDay = lpTimeZoneInformation->StandardDate.wDay;
    wHour = lpTimeZoneInformation->StandardDate.wHour;
    wMinute = lpTimeZoneInformation->StandardDate.wMinute;
    wSecond = lpTimeZoneInformation->StandardDate.wSecond;
    wMilliseconds = lpTimeZoneInformation->StandardDate.wMilliseconds;
    v34 = lpTimeZoneInformation->DaylightDate.wYear;
    v35 = lpTimeZoneInformation->DaylightDate.wMonth;
    v41 = lpTimeZoneInformation->DaylightDate.wDayOfWeek;
    v36 = lpTimeZoneInformation->DaylightDate.wDay;
    v4 = lpTimeZoneInformation->DaylightDate.wHour;
    v17 = v2;
    v37 = v4;
    v5 = *(_OWORD *)&lpTimeZoneInformation->StandardName[16];
    v6 = lpTimeZoneInformation->DaylightDate.wMinute;
    v18 = v3;
    v38 = v6;
    v7 = *(_OWORD *)&lpTimeZoneInformation->StandardName[24];
    v8 = lpTimeZoneInformation->DaylightDate.wSecond;
    v19 = v5;
    v39 = v8;
    v9 = *(_OWORD *)lpTimeZoneInformation->DaylightName;
    v10 = lpTimeZoneInformation->DaylightDate.wMilliseconds;
    v20 = v7;
    v40 = v10;
    v11 = *(_OWORD *)&lpTimeZoneInformation->DaylightName[8];
    v30 = v9;
    v12 = *(_OWORD *)&lpTimeZoneInformation->DaylightName[16];
    v31 = v11;
    v13 = *(_OWORD *)&lpTimeZoneInformation->DaylightName[24];
    v32 = v12;
    v33 = v13;
    v14 = NtSetSystemInformation(SystemTimeZoneInformation, &SystemInformation, 0xACu);
    if ( v14 >= 0 )
    {
      v1 = 1;
    }
    else
    {
      BaseSetLastNTError(v14);
      v1 = 0;
    }
  }
  else
  {
    v1 = SetClientTimeZoneInformation(&lpTimeZoneInformation->Bias);
  }
  RtlPublishWnfStateData(WNF_TZ_TIMEZONE_CHANGED, 0LL, 0LL, 0, 0LL);
  return v1;
}
