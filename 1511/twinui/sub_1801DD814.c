/*
 * XREFs of sub_1801DD814 @ 0x1801DD814
 * Callers:
 *     sub_1800DD07C @ 0x1800DD07C (sub_1800DD07C.c)
 * Callees:
 *     sub_180010A30 @ 0x180010A30 (sub_180010A30.c)
 *     sub_180010E44 @ 0x180010E44 (sub_180010E44.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1801DD814(__int64 a1, LONG *a2, int a3, _OWORD *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // edx
  __int64 v11[3]; // [rsp+30h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v7 = sub_180010E44(a1, a3, a2, v11);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 714;
LABEL_3:
    sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", v7);
    return v8;
  }
  v7 = sub_180010A30(a1, (__int128 *)a2, 0LL, v11[0], a4);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 725;
    goto LABEL_3;
  }
  return 0LL;
}
