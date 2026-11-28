/*
 * XREFs of sub_1803207D0 @ 0x1803207D0
 * Callers:
 *     sub_1803159EC @ 0x1803159EC (sub_1803159EC.c)
 *     sub_180318560 @ 0x180318560 (sub_180318560.c)
 *     sub_18031CC90 @ 0x18031CC90 (sub_18031CC90.c)
 * Callees:
 *     sub_180133374 @ 0x180133374 (sub_180133374.c)
 */

__int64 __fastcall sub_1803207D0(__int64 a1, unsigned int a2, _DWORD *a3)
{
  __int64 v5; // rdx
  __int64 v6; // r11
  unsigned int v7; // r9d
  _DWORD *v8; // rcx

  v5 = sub_180133374((__int64)a3, 0x20uLL) % a2;
  v7 = -1;
  while ( 1 )
  {
    v8 = (_DWORD *)(v6 + 48 * v5);
    if ( *v8 != 2 || v7 != -1 )
      break;
    v7 = v5;
LABEL_6:
    if ( *v8 == 1 && v8[2] == *a3 )
      return v6 + 48 * v5;
    v5 = ((int)v5 + 1) % a2;
  }
  if ( *v8 )
    goto LABEL_6;
  if ( v7 != -1 )
    v5 = v7;
  return v6 + 48 * v5;
}
