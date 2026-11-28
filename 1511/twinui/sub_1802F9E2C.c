/*
 * XREFs of sub_1802F9E2C @ 0x1802F9E2C
 * Callers:
 *     sub_1802F7218 @ 0x1802F7218 (sub_1802F7218.c)
 *     sub_1802F726C @ 0x1802F726C (sub_1802F726C.c)
 *     sub_1802F7CF8 @ 0x1802F7CF8 (sub_1802F7CF8.c)
 *     sub_1802F9BC4 @ 0x1802F9BC4 (sub_1802F9BC4.c)
 *     sub_1805AF720 @ 0x1805AF720 (sub_1805AF720.c)
 * Callees:
 *     sub_180133374 @ 0x180133374 (sub_180133374.c)
 */

__int64 __fastcall sub_1802F9E2C(__int64 a1, unsigned int a2, _DWORD *a3)
{
  unsigned int v5; // edx
  __int64 v6; // r11
  int v7; // r9d
  _DWORD *v8; // rcx

  v5 = sub_180133374((__int64)a3, 4uLL) % a2;
  v7 = -1;
  while ( 1 )
  {
    v8 = (_DWORD *)(v6 + ((unsigned __int64)v5 << 6));
    if ( *v8 != 2 || v7 != -1 )
      break;
    v7 = v5;
LABEL_6:
    if ( *v8 == 1 && v8[1] == *a3 )
      return v6 + ((unsigned __int64)v5 << 6);
    v5 = (v5 + 1) % a2;
  }
  if ( *v8 )
    goto LABEL_6;
  if ( v7 != -1 )
    v5 = v7;
  return v6 + ((unsigned __int64)v5 << 6);
}
