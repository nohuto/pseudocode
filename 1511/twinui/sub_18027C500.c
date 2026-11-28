/*
 * XREFs of sub_18027C500 @ 0x18027C500
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18027CF70 @ 0x18027CF70 (sub_18027CF70.c)
 *     sub_18027DAD4 @ 0x18027DAD4 (sub_18027DAD4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18027C500(RTL_SRWLOCK *a1, __int128 *a2)
{
  int v4; // ebx
  __int64 result; // rax
  RTL_SRWLOCK *v6[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v7; // [rsp+30h] [rbp-38h] BYREF
  __int64 v8; // [rsp+40h] [rbp-28h] BYREF
  int v9; // [rsp+48h] [rbp-20h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v6[1] = (RTL_SRWLOCK *)-2LL;
  v7 = *a2;
  v4 = sub_18027CF70(a1, &v7, v6);
  result = 0LL;
  if ( v4 >= 0 )
  {
    if ( !LODWORD(v6[0]) )
    {
      v7 = xmmword_1805EE448;
      v8 = 0LL;
      v9 = 0;
      v7 = *a2;
      try
      {
        sub_1800D466C(a1 + 8, v6);
        sub_18027DAD4(&a1[5], &v7);
        sub_180133920(v6);
      }
      catch ( ... )
      {
        LODWORD(v6[0]) = sub_1801F3FC0();
        sub_1801F40AC((int)retaddr, 154, (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp", (int)v6[0]);
        sub_1800CA7D0(&v8);
        return LODWORD(v6[0]);
      }
      sub_1800CA7D0(&v8);
      return 0LL;
    }
  }
  else
  {
    sub_1800E45D0((int)retaddr, 142, (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp", v4);
    return (unsigned int)v4;
  }
  return result;
}
