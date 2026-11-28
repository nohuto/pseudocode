/*
 * XREFs of sub_1805BCD30 @ 0x1805BCD30
 * Callers:
 *     sub_1805B5CB0 @ 0x1805B5CB0 (sub_1805B5CB0.c)
 *     sub_1805B91B8 @ 0x1805B91B8 (sub_1805B91B8.c)
 *     sub_1805BB6E8 @ 0x1805BB6E8 (sub_1805BB6E8.c)
 * Callees:
 *     sub_180133374 @ 0x180133374 (sub_180133374.c)
 */

__int64 __fastcall sub_1805BCD30(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v5; // edx
  _DWORD *v6; // r11
  int v7; // r9d
  _DWORD *v8; // rcx

  v5 = sub_180133374(a3, 8uLL) % a2;
  v7 = -1;
  while ( 1 )
  {
    v8 = (_DWORD *)(a1 + 16LL * v5);
    if ( *v8 != 2 || v7 != -1 )
      break;
    v7 = v5;
LABEL_6:
    if ( *v8 == 1 && v8[1] == *v6 && v8[2] == v6[1] )
      return a1 + 16LL * v5;
    v5 = (v5 + 1) % a2;
  }
  if ( *v8 )
    goto LABEL_6;
  if ( v7 != -1 )
    v5 = v7;
  return a1 + 16LL * v5;
}
