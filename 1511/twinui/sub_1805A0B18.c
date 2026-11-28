/*
 * XREFs of sub_1805A0B18 @ 0x1805A0B18
 * Callers:
 *     sub_1805A055C @ 0x1805A055C (sub_1805A055C.c)
 *     sub_1805A05B0 @ 0x1805A05B0 (sub_1805A05B0.c)
 *     sub_1805A0610 @ 0x1805A0610 (sub_1805A0610.c)
 *     sub_1805A0A34 @ 0x1805A0A34 (sub_1805A0A34.c)
 *     sub_1805BC628 @ 0x1805BC628 (sub_1805BC628.c)
 *     sub_1805C5B74 @ 0x1805C5B74 (sub_1805C5B74.c)
 *     sub_1805C5C4C @ 0x1805C5C4C (sub_1805C5C4C.c)
 *     sub_1805C5D04 @ 0x1805C5D04 (sub_1805C5D04.c)
 * Callees:
 *     sub_180133374 @ 0x180133374 (sub_180133374.c)
 */

__int64 __fastcall sub_1805A0B18(__int64 a1, unsigned int a2, _DWORD *a3)
{
  __int64 v5; // rdx
  __int64 v6; // r11
  unsigned int v7; // r9d
  int v8; // eax

  v5 = sub_180133374((__int64)a3, 4uLL) % a2;
  v7 = -1;
  while ( 1 )
  {
    v8 = *(_DWORD *)(v6 + 24 * v5);
    if ( v8 != 2 || v7 != -1 )
      break;
    v7 = v5;
LABEL_6:
    if ( v8 == 1 && *(_DWORD *)(v6 + 24 * v5 + 4) == *a3 )
      return v6 + 24 * v5;
    v5 = ((int)v5 + 1) % a2;
  }
  if ( v8 )
    goto LABEL_6;
  if ( v7 != -1 )
    v5 = v7;
  return v6 + 24 * v5;
}
