/*
 * XREFs of sub_1801DED7C @ 0x1801DED7C
 * Callers:
 *     sub_1803EAF60 @ 0x1803EAF60 (sub_1803EAF60.c)
 *     sub_1803EB110 @ 0x1803EB110 (sub_1803EB110.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18009EDC0 @ 0x18009EDC0 (sub_18009EDC0.c)
 *     sub_1800BA798 @ 0x1800BA798 (sub_1800BA798.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180140CD0 @ 0x180140CD0 (sub_180140CD0.c)
 *     sub_1801E3FB4 @ 0x1801E3FB4 (sub_1801E3FB4.c)
 *     sub_1803EE7B4 @ 0x1803EE7B4 (sub_1803EE7B4.c)
 */

__int64 __fastcall sub_1801DED7C(RTL_SRWLOCK *a1, volatile signed __int32 *a2, char a3)
{
  __int64 v6; // rdx
  bool v7; // bl
  bool v8; // al
  int v9; // ebx
  int v10; // edx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+18h]
  volatile signed __int32 *v13; // [rsp+50h] [rbp+20h] BYREF
  char v14; // [rsp+58h] [rbp+28h] BYREF

  v13 = a2;
  sub_180007414(&v13);
  v7 = (unsigned int)sub_1801E3FB4(&a1[1], v6, &v13, &v14) == 0;
  sub_180140CD0(&v13);
  v8 = sub_1800BA798(a1, (__int64 (__fastcall ***)(__int64, void *, __int64 *))a2);
  if ( v7 )
  {
    if ( !v8 )
    {
      v13 = a2;
      sub_180007414(&v13);
      v9 = sub_1803EE7B4(a1, &v13, a3 != 0 ? 3 : 1);
      sub_180140CD0(&v13);
      if ( v9 < 0 )
      {
        v10 = 318;
        goto LABEL_5;
      }
    }
  }
  else if ( v8 )
  {
    v13 = a2;
    sub_180007414(&v13);
    v9 = sub_18009EDC0(a1, (__int64 *)&v13, a3 != 0 ? 2 : 0);
    sub_180140CD0(&v13);
    if ( v9 < 0 )
    {
      v10 = 314;
LABEL_5:
      sub_1800E45D0(
        (int)retaddr,
        v10,
        (int)"shell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp",
        v9);
      return (unsigned int)v9;
    }
  }
  return 0LL;
}
