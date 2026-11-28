/*
 * XREFs of sub_1801405A8 @ 0x1801405A8
 * Callers:
 *     sub_1801404F0 @ 0x1801404F0 (sub_1801404F0.c)
 *     sub_180523670 @ 0x180523670 (sub_180523670.c)
 *     sub_1805237E4 @ 0x1805237E4 (sub_1805237E4.c)
 * Callees:
 *     sub_180133374 @ 0x180133374 (sub_180133374.c)
 */

__int64 __fastcall sub_1801405A8(__int64 a1, unsigned int a2, _DWORD *a3)
{
  unsigned int v5; // edx
  __int64 v6; // r11
  int v7; // r9d
  _DWORD *v8; // rcx

  v5 = sub_180133374((__int64)a3, 4uLL) % a2;
  v7 = -1;
  while ( 1 )
  {
    v8 = (_DWORD *)(v6 + 16LL * v5);
    if ( *v8 == 2 && v7 == -1 )
    {
      v7 = v5;
      goto LABEL_9;
    }
    if ( !*v8 )
      break;
LABEL_9:
    if ( *v8 == 1 && v8[1] == *a3 )
      return v6 + 16LL * v5;
    v5 = (v5 + 1) % a2;
  }
  if ( v7 != -1 )
    v5 = v7;
  return v6 + 16LL * v5;
}
