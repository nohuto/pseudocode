/*
 * XREFs of RetrieveTimeZoneInformation @ 0x180023BCC
 * Callers:
 *     TzSpecificLocalTimeToSystemTime @ 0x180023610 (TzSpecificLocalTimeToSystemTime.c)
 *     SystemTimeToTzSpecificLocalTime @ 0x180023880 (SystemTimeToTzSpecificLocalTime.c)
 * Callees:
 *     TZItoRTL_TZI @ 0x1800228F4 (TZItoRTL_TZI.c)
 *     DTZItoRTL_DTZI @ 0x180022A04 (DTZItoRTL_DTZI.c)
 *     GetDynamicTimeZoneInformation @ 0x180023740 (GetDynamicTimeZoneInformation.c)
 *     GetDynamicTimeZoneInformationCacheForYear @ 0x180023EAC (GetDynamicTimeZoneInformationCacheForYear.c)
 *     GetDynamicTimeZoneInformationRaw @ 0x1800240D0 (GetDynamicTimeZoneInformationRaw.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
 */

__int64 __fastcall RetrieveTimeZoneInformation(unsigned __int16 a1, __int64 a2, __int64 a3)
{
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int64 v11; // rbx
  __int64 v12; // rax
  __int128 v13; // xmm0
  __int64 v15; // rax
  __int64 v16; // rax
  unsigned __int16 *v17; // rax
  int v18; // r8d
  int v19; // ecx
  unsigned __int16 *v20; // rax
  int v21; // r8d
  int v22; // ecx
  _OWORD SystemInformation[4]; // [rsp+20h] [rbp-E0h] BYREF
  __m256i v24; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v25; // [rsp+80h] [rbp-80h]
  __int128 v26; // [rsp+90h] [rbp-70h]
  __int128 v27; // [rsp+A0h] [rbp-60h]
  __int128 v28; // [rsp+B0h] [rbp-50h]
  __int64 v29; // [rsp+C0h] [rbp-40h]
  int v30; // [rsp+C8h] [rbp-38h]
  _TIME_DYNAMIC_ZONE_INFORMATION pTimeZoneInformation; // [rsp+1D0h] [rbp+D0h] BYREF

  if ( a2 )
  {
    TZItoRTL_TZI(a2, a3);
    memset_0(&pTimeZoneInformation, 0, sizeof(pTimeZoneInformation));
    if ( GetDynamicTimeZoneInformation(&pTimeZoneInformation) == -1 )
      return 1LL;
    DTZItoRTL_DTZI((__int64)&pTimeZoneInformation, (__int64)SystemInformation);
    if ( *(_DWORD *)a3 != LODWORD(SystemInformation[0]) )
      return 1LL;
    v15 = *(_QWORD *)(a3 + 68) - *(__int64 *)((char *)v24.m256i_i64 + 4);
    if ( !v15 )
      v15 = *(_QWORD *)(a3 + 76) - *(__int64 *)((char *)&v24.m256i_i64[1] + 4);
    if ( v15 )
      return 1LL;
    v16 = *(_QWORD *)(a3 + 152) - *((_QWORD *)&v28 + 1);
    if ( !v16 )
      v16 = *(_QWORD *)(a3 + 160) - v29;
    if ( v16 || *(_DWORD *)(a3 + 84) != v24.m256i_i32[5] || *(_DWORD *)(a3 + 168) != v30 )
      return 1LL;
    v17 = (unsigned __int16 *)(a3 + 4);
    do
    {
      v18 = *(unsigned __int16 *)((char *)SystemInformation + (_QWORD)v17 - a3);
      v19 = *v17 - v18;
      if ( v19 )
        break;
      ++v17;
    }
    while ( v18 );
    if ( v19 )
      return 1LL;
    v20 = (unsigned __int16 *)(a3 + 88);
    do
    {
      v21 = *(unsigned __int16 *)((char *)&v24.m256i_u16[-32] + (_QWORD)v20 - a3);
      v22 = *v20 - v21;
      if ( v22 )
        break;
      ++v20;
    }
    while ( v21 );
    if ( v22 )
      return 1LL;
    goto LABEL_3;
  }
  if ( (unsigned int)GetDynamicTimeZoneInformationRaw(SystemInformation) != -1 )
  {
LABEL_3:
    GetDynamicTimeZoneInformationCacheForYear(SystemInformation, a1);
    v5 = SystemInformation[1];
    *(_OWORD *)a3 = SystemInformation[0];
    v6 = SystemInformation[2];
    *(_OWORD *)(a3 + 16) = v5;
    v7 = SystemInformation[3];
    *(_OWORD *)(a3 + 32) = v6;
    v8 = *(_OWORD *)v24.m256i_i8;
    *(_OWORD *)(a3 + 48) = v7;
    v9 = *(_OWORD *)&v24.m256i_u64[2];
    *(_OWORD *)(a3 + 64) = v8;
    v10 = v25;
    *(_OWORD *)(a3 + 80) = v9;
    *(_OWORD *)(a3 + 96) = v10;
    v11 = a3 + 128;
    *(_OWORD *)(v11 - 16) = v26;
    v12 = v29;
    v13 = v28;
    *(_OWORD *)v11 = v27;
    *(_OWORD *)(v11 + 16) = v13;
    *(_QWORD *)(v11 + 32) = v12;
    *(_DWORD *)(v11 + 40) = v30;
    return 1LL;
  }
  return 0LL;
}
