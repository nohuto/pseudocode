/*
 * XREFs of sub_18027C3A0 @ 0x18027C3A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CF278 @ 0x1800CF278 (sub_1800CF278.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18027CF70 @ 0x18027CF70 (sub_18027CF70.c)
 *     sub_18027DAD4 @ 0x18027DAD4 (sub_18027DAD4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18027C3A0(RTL_SRWLOCK *a1, __int128 *a2, __int64 a3)
{
  int v6; // ebx
  __int64 result; // rax
  RTL_SRWLOCK *v8[2]; // [rsp+20h] [rbp-58h] BYREF
  __int128 v9; // [rsp+30h] [rbp-48h] BYREF
  __int64 v10; // [rsp+40h] [rbp-38h] BYREF
  int v11; // [rsp+48h] [rbp-30h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h]

  v8[1] = (RTL_SRWLOCK *)-2LL;
  v9 = *a2;
  v6 = sub_18027CF70(a1, &v9, v8);
  result = 0LL;
  if ( v6 >= 0 )
  {
    if ( !LODWORD(v8[0]) )
    {
      v9 = xmmword_1805EE448;
      v10 = 0LL;
      v11 = 0;
      v9 = *a2;
      sub_1800CF278(&v10, a3);
      try
      {
        sub_1800D466C(a1 + 8, v8);
        sub_18027DAD4(&a1[5], &v9);
        sub_180133920(v8);
      }
      catch ( ... )
      {
        LODWORD(v8[0]) = sub_1801F3FC0();
        sub_1801F40AC((int)retaddr, 85, (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp", (int)v8[0]);
        sub_1800CA7D0(&v10);
        return LODWORD(v8[0]);
      }
      sub_1800CA7D0(&v10);
      return 0LL;
    }
  }
  else
  {
    sub_1800E45D0((int)retaddr, 72, (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp", v6);
    return (unsigned int)v6;
  }
  return result;
}
