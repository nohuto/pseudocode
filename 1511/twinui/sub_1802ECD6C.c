/*
 * XREFs of sub_1802ECD6C @ 0x1802ECD6C
 * Callers:
 *     sub_1802E9984 @ 0x1802E9984 (sub_1802E9984.c)
 *     sub_1802E9D7C @ 0x1802E9D7C (sub_1802E9D7C.c)
 *     sub_1802EB7A4 @ 0x1802EB7A4 (sub_1802EB7A4.c)
 *     sub_1802EC494 @ 0x1802EC494 (sub_1802EC494.c)
 *     sub_1802EC610 @ 0x1802EC610 (sub_1802EC610.c)
 * Callees:
 *     sub_180133374 @ 0x180133374 (sub_180133374.c)
 */

__int64 __fastcall sub_1802ECD6C(__int64 a1, unsigned int a2, _DWORD *a3)
{
  unsigned int v5; // edx
  __int64 v6; // r11
  int v7; // r9d
  _DWORD *v8; // rcx

  v5 = sub_180133374((__int64)a3, 4uLL) % a2;
  v7 = -1;
  while ( 1 )
  {
    v8 = (_DWORD *)(v6 + 88LL * v5);
    if ( *v8 != 2 || v7 != -1 )
      break;
    v7 = v5;
LABEL_6:
    if ( *v8 == 1 && v8[1] == *a3 )
      return v6 + 88LL * v5;
    v5 = (v5 + 1) % a2;
  }
  if ( *v8 )
    goto LABEL_6;
  if ( v7 != -1 )
    v5 = v7;
  return v6 + 88LL * v5;
}
