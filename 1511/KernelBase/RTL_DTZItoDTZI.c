/*
 * XREFs of RTL_DTZItoDTZI @ 0x18000DC2C
 * Callers:
 *     EnumDynamicTimeZoneInformation @ 0x180004DE0 (EnumDynamicTimeZoneInformation.c)
 *     GetDynamicTimeZoneInformation @ 0x18000A290 (GetDynamicTimeZoneInformation.c)
 * Callees:
 *     <none>
 */

char __fastcall RTL_DTZItoDTZI(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  __int16 v4; // ax
  _OWORD *v5; // rcx
  _OWORD *v6; // rax
  __int128 v7; // xmm1
  char result; // al

  v2 = 2LL;
  *(_DWORD *)a2 = *(_DWORD *)a1;
  *(_DWORD *)(a2 + 84) = *(_DWORD *)(a1 + 84);
  *(_DWORD *)(a2 + 168) = *(_DWORD *)(a1 + 168);
  *(_WORD *)(a2 + 68) = *(_WORD *)(a1 + 68);
  *(_WORD *)(a2 + 70) = *(_WORD *)(a1 + 70);
  *(_WORD *)(a2 + 72) = *(_WORD *)(a1 + 82);
  *(_WORD *)(a2 + 74) = *(_WORD *)(a1 + 72);
  *(_WORD *)(a2 + 76) = *(_WORD *)(a1 + 74);
  *(_WORD *)(a2 + 78) = *(_WORD *)(a1 + 76);
  *(_WORD *)(a2 + 80) = *(_WORD *)(a1 + 78);
  *(_WORD *)(a2 + 82) = *(_WORD *)(a1 + 80);
  *(_WORD *)(a2 + 152) = *(_WORD *)(a1 + 152);
  *(_WORD *)(a2 + 154) = *(_WORD *)(a1 + 154);
  *(_WORD *)(a2 + 156) = *(_WORD *)(a1 + 166);
  *(_WORD *)(a2 + 158) = *(_WORD *)(a1 + 156);
  *(_WORD *)(a2 + 160) = *(_WORD *)(a1 + 158);
  *(_WORD *)(a2 + 162) = *(_WORD *)(a1 + 160);
  *(_WORD *)(a2 + 164) = *(_WORD *)(a1 + 162);
  v4 = *(_WORD *)(a1 + 164);
  v5 = (_OWORD *)(a1 + 172);
  *(_WORD *)(a2 + 166) = v4;
  v6 = (_OWORD *)(a2 + 172);
  do
  {
    *v6 = *v5;
    v6[1] = v5[1];
    v6[2] = v5[2];
    v6[3] = v5[3];
    v6[4] = v5[4];
    v6[5] = v5[5];
    v6[6] = v5[6];
    v6 += 8;
    v7 = v5[7];
    v5 += 8;
    *(v6 - 1) = v7;
    --v2;
  }
  while ( v2 );
  result = *(_BYTE *)(a1 + 428);
  *(_BYTE *)(a2 + 428) = result;
  return result;
}
