/*
 * XREFs of sub_1804E3B3C @ 0x1804E3B3C
 * Callers:
 *     sub_1800DD7F8 @ 0x1800DD7F8 (sub_1800DD7F8.c)
 * Callees:
 *     sub_180010A30 @ 0x180010A30 (sub_180010A30.c)
 *     sub_180049C90 @ 0x180049C90 (sub_180049C90.c)
 *     sub_1800DD07C @ 0x1800DD07C (sub_1800DD07C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801368F0 @ 0x1801368F0 (sub_1801368F0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804E3B3C(__int64 a1, int *a2, __int64 *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  int v8; // edx
  volatile signed __int32 *v10[2]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v11; // [rsp+40h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v10[1] = (volatile signed __int32 *)-2LL;
  *a3 = 0LL;
  LODWORD(v10[0]) = a2[2] - *a2;
  HIDWORD(v10[0]) = a2[3] - a2[1];
  v5 = sub_180010A30(a1, 0LL, a2, (__int64)v10[0], &v11);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v10[0] = 0LL;
    v7 = sub_180049C90((__int64 *)v10, &v11);
    v6 = v7;
    if ( v7 >= 0 )
    {
      v7 = sub_1800DD07C(a1, 5, v10[0], a3);
      v6 = v7;
      if ( v7 >= 0 )
      {
        v6 = 0;
        goto LABEL_9;
      }
      v8 = 924;
    }
    else
    {
      v8 = 923;
    }
    sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", v7);
LABEL_9:
    sub_1801368F0(v10);
    return v6;
  }
  sub_1800E45D0((int)retaddr, 920, (int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", v5);
  return v6;
}
