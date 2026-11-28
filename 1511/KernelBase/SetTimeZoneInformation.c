/*
 * XREFs of SetTimeZoneInformation @ 0x1800C4F70
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     SetClientTimeZoneInformation @ 0x1800C4B40 (SetClientTimeZoneInformation.c)
 */

BOOL __stdcall SetTimeZoneInformation(const TIME_ZONE_INFORMATION *lpTimeZoneInformation)
{
  BOOL v1; // ebx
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
  LONG SystemInformation; // [rsp+20h] [rbp-69h] BYREF
  __int128 v17; // [rsp+24h] [rbp-65h]
  __int128 v18; // [rsp+34h] [rbp-55h]
  __int128 v19; // [rsp+44h] [rbp-45h]
  __int128 v20; // [rsp+54h] [rbp-35h]
  WORD wYear; // [rsp+64h] [rbp-25h]
  WORD wMonth; // [rsp+66h] [rbp-23h]
  WORD wDay; // [rsp+68h] [rbp-21h]
  WORD wHour; // [rsp+6Ah] [rbp-1Fh]
  WORD wMinute; // [rsp+6Ch] [rbp-1Dh]
  WORD wSecond; // [rsp+6Eh] [rbp-1Bh]
  WORD wMilliseconds; // [rsp+70h] [rbp-19h]
  WORD wDayOfWeek; // [rsp+72h] [rbp-17h]
  LONG StandardBias; // [rsp+74h] [rbp-15h]
  __int128 v30; // [rsp+78h] [rbp-11h]
  __int128 v31; // [rsp+88h] [rbp-1h]
  __int128 v32; // [rsp+98h] [rbp+Fh]
  __int128 v33; // [rsp+A8h] [rbp+1Fh]
  WORD v34; // [rsp+B8h] [rbp+2Fh]
  WORD v35; // [rsp+BAh] [rbp+31h]
  WORD v36; // [rsp+BCh] [rbp+33h]
  WORD v37; // [rsp+BEh] [rbp+35h]
  WORD v38; // [rsp+C0h] [rbp+37h]
  WORD v39; // [rsp+C2h] [rbp+39h]
  WORD v40; // [rsp+C4h] [rbp+3Bh]
  WORD v41; // [rsp+C6h] [rbp+3Dh]
  LONG DaylightBias; // [rsp+C8h] [rbp+3Fh]

  if ( *(_DWORD *)(BaseStaticServerData + 2864) != -1 )
    return SetClientTimeZoneInformation(&lpTimeZoneInformation->Bias);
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
  v1 = 0;
  if ( v14 >= 0 )
    return 1;
  BaseSetLastNTError(v14);
  return v1;
}
