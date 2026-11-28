/*
 * XREFs of sub_18033E178 @ 0x18033E178
 * Callers:
 *     sub_18033D5E0 @ 0x18033D5E0 (sub_18033D5E0.c)
 *     sub_18033DA44 @ 0x18033DA44 (sub_18033DA44.c)
 *     sub_18033DEDC @ 0x18033DEDC (sub_18033DEDC.c)
 * Callees:
 *     sub_180133374 @ 0x180133374 (sub_180133374.c)
 */

__int64 __fastcall sub_18033E178(__int64 a1, unsigned int a2, _DWORD *a3)
{
  __int64 v5; // rdx
  __int64 v6; // r11
  unsigned int v7; // r9d
  int v8; // eax

  v5 = sub_180133374((__int64)a3, 4uLL) % a2;
  v7 = -1;
  while ( 1 )
  {
    v8 = *(_DWORD *)(v6 + 72 * v5);
    if ( v8 != 2 || v7 != -1 )
      break;
    v7 = v5;
LABEL_6:
    if ( v8 == 1 && *(_DWORD *)(v6 + 72 * v5 + 4) == *a3 )
      return v6 + 72 * v5;
    v5 = ((int)v5 + 1) % a2;
  }
  if ( v8 )
    goto LABEL_6;
  if ( v7 != -1 )
    v5 = v7;
  return v6 + 72 * v5;
}
