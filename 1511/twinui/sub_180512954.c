/*
 * XREFs of sub_180512954 @ 0x180512954
 * Callers:
 *     sub_180512B8C @ 0x180512B8C (sub_180512B8C.c)
 *     sub_180513874 @ 0x180513874 (sub_180513874.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_180512954(__int64 a1, int a2, _DWORD *a3)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0;
  if ( a2 == -1 )
  {
    sub_1800E45D0((int)retaddr, 578, (int)"shell\\twinui\\tabletmode\\lib\\appresizeview.cpp", -2147024809);
    return 2147942487LL;
  }
  if ( !a2 )
  {
    *a3 = 4;
    return 0LL;
  }
  v4 = a2 - 1;
  if ( !v4 )
  {
    *a3 = 1;
    return 0LL;
  }
  v5 = v4 - 1;
  if ( !v5 )
    goto LABEL_13;
  v6 = v5 - 1;
  if ( !v6 )
  {
    *a3 = 3;
    return 0LL;
  }
  v7 = v6 - 1;
  if ( !v7 )
    goto LABEL_13;
  v8 = v7 - 1;
  if ( !v8 )
  {
    *a3 = 2;
    return 0LL;
  }
  if ( v8 != 1 )
  {
LABEL_13:
    *a3 = 0;
    return 0LL;
  }
  *a3 = 5;
  return 0LL;
}
