/*
 * XREFs of RtlpGetDynamicTimeZoneInformation @ 0x18001A2A8
 * Callers:
 *     SystemTimeToTzSpecificLocalTimeEx @ 0x1800016E0 (SystemTimeToTzSpecificLocalTimeEx.c)
 *     GetTimeZoneInformationForYear @ 0x18001A210 (GetTimeZoneInformationForYear.c)
 *     TzSpecificLocalTimeToSystemTimeEx @ 0x1800C6560 (TzSpecificLocalTimeToSystemTimeEx.c)
 * Callees:
 *     GetDynamicTimeZoneInformationRaw @ 0x1800159AC (GetDynamicTimeZoneInformationRaw.c)
 *     FindTimeZoneCache @ 0x180017718 (FindTimeZoneCache.c)
 *     StoreTimeZoneCache @ 0x18001A450 (StoreTimeZoneCache.c)
 *     GetSpecificDynamicTimeZoneInformation @ 0x18001B6F8 (GetSpecificDynamicTimeZoneInformation.c)
 *     DTZItoRTL_DTZI @ 0x18001B9E8 (DTZItoRTL_DTZI.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

_BOOL8 __fastcall RtlpGetDynamicTimeZoneInformation(__int64 a1, __int64 a2)
{
  __int64 v5; // rdi
  _OWORD *v6; // rcx
  _OWORD *v7; // rdx
  _OWORD *v8; // rax
  __int64 v9; // rdx
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  _OWORD *v19; // rax
  _OWORD *v20; // rcx
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  ULONG SpecificDynamicTimeZoneInformation; // eax
  _DWORD v31[112]; // [rsp+20h] [rbp-1D8h] BYREF

  if ( a1 )
  {
    DTZItoRTL_DTZI(a1, a2);
    v5 = 3LL;
    v6 = v31;
    v8 = v7;
    v9 = 3LL;
    do
    {
      v10 = v8[1];
      *v6 = *v8;
      v11 = v8[2];
      v6[1] = v10;
      v12 = v8[3];
      v6[2] = v11;
      v13 = v8[4];
      v6[3] = v12;
      v14 = v8[5];
      v6[4] = v13;
      v15 = v8[6];
      v6[5] = v14;
      v16 = v8[7];
      v8 += 8;
      v6[6] = v15;
      v6 += 8;
      *(v6 - 1) = v16;
      --v9;
    }
    while ( v9 );
    v17 = v8[1];
    *v6 = *v8;
    v18 = v8[2];
    v6[1] = v17;
    v6[2] = v18;
    if ( !(unsigned int)FindTimeZoneCache(3, v31) )
    {
      SpecificDynamicTimeZoneInformation = GetSpecificDynamicTimeZoneInformation(0, (PCWSTR)(a2 + 172), v31);
      if ( SpecificDynamicTimeZoneInformation )
      {
        RtlSetLastWin32Error(SpecificDynamicTimeZoneInformation);
        return 0LL;
      }
      StoreTimeZoneCache(3LL, v31);
    }
    v19 = (_OWORD *)a2;
    v20 = v31;
    do
    {
      v21 = v20[1];
      *v19 = *v20;
      v22 = v20[2];
      v19[1] = v21;
      v23 = v20[3];
      v19[2] = v22;
      v24 = v20[4];
      v19[3] = v23;
      v25 = v20[5];
      v19[4] = v24;
      v26 = v20[6];
      v19[5] = v25;
      v27 = v20[7];
      v20 += 8;
      v19[6] = v26;
      v19 += 8;
      *(v19 - 1) = v27;
      --v5;
    }
    while ( v5 );
    v28 = v20[1];
    *v19 = *v20;
    v29 = v20[2];
    v19[1] = v28;
    v19[2] = v29;
    *(_BYTE *)(a2 + 428) = *(_BYTE *)(a1 + 428);
    return 1LL;
  }
  return (unsigned int)GetDynamicTimeZoneInformationRaw((PVOID)a2) != -1;
}
