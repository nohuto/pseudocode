/*
 * XREFs of sub_180140D3C @ 0x180140D3C
 * Callers:
 *     sub_180062F30 @ 0x180062F30 (sub_180062F30.c)
 * Callees:
 *     sub_18008B330 @ 0x18008B330 (sub_18008B330.c)
 */

_DWORD *__fastcall sub_180140D3C(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  __int64 v5; // r8
  _DWORD *v6; // r11
  int v7; // ecx
  char v8; // r10

  v4 = sub_18008B330(a3 + 80, *(_DWORD *)(a4 + 4));
  v7 = v4
     + *(_DWORD *)(v5 + 124)
     + *(_DWORD *)(v5 + 160)
     + *(_DWORD *)(v5 + 164)
     + *(_DWORD *)(v5 + 176)
     + *(_DWORD *)(v5 + 180);
  v6[1] = v7;
  *v6 = (int)((double)v4 * *(double *)(v5 + 112));
  if ( (v8 & 8) != 0 )
    v6[1] = v7 + *(_DWORD *)(v5 + 380) + *(_DWORD *)(v5 + 384) + *(_DWORD *)(v5 + 396);
  return v6;
}
