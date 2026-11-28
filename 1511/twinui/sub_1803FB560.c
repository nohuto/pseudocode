/*
 * XREFs of sub_1803FB560 @ 0x1803FB560
 * Callers:
 *     sub_1803FAED0 @ 0x1803FAED0 (sub_1803FAED0.c)
 *     sub_1803FB5E4 @ 0x1803FB5E4 (sub_1803FB5E4.c)
 *     sub_1803FB950 @ 0x1803FB950 (sub_1803FB950.c)
 * Callees:
 *     <none>
 */

__m128 __fastcall sub_1803FB560(__int64 a1)
{
  __int128 v2; // xmm2
  __int128 v3; // xmm1
  int v4; // r9d
  int v5; // eax
  int v6; // r8d
  int v7; // eax

  if ( (*(_BYTE *)(a1 + 176) & 2) != 0 )
  {
    v2 = 0LL;
    v3 = 0LL;
    v4 = abs32(*(_DWORD *)(a1 + 92) - *(_DWORD *)(a1 + 64));
    v5 = *(_DWORD *)(a1 + 160);
    v6 = abs32(HIDWORD(*(_QWORD *)(a1 + 92)) - *(_DWORD *)(a1 + 68));
    if ( v5 > 0 )
    {
      v3 = COERCE_UNSIGNED_INT((float)v4);
      *(float *)&v3 = *(float *)&v3 / (float)v5;
    }
    v7 = *(_DWORD *)(a1 + 164);
    if ( v7 > 0 )
    {
      v2 = COERCE_UNSIGNED_INT((float)v6);
      *(float *)&v2 = *(float *)&v2 / (float)v7;
    }
    if ( *(float *)&v3 <= *(float *)&v2 )
      return (__m128)v2;
    return (__m128)v3;
  }
  else
  {
    return (__m128)0LL;
  }
}
