/*
 * XREFs of sub_1801DD17C @ 0x1801DD17C
 * Callers:
 *     sub_1800B0EFC @ 0x1800B0EFC (sub_1800B0EFC.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_18009E0CC @ 0x18009E0CC (sub_18009E0CC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801E30B0 @ 0x1801E30B0 (sub_1801E30B0.c)
 *     sub_1802339F4 @ 0x1802339F4 (sub_1802339F4.c)
 */

__int64 __fastcall sub_1801DD17C(__int64 a1, __int64 a2, int a3)
{
  int v6; // eax
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-20h] BYREF
  int v12; // [rsp+28h] [rbp-18h]
  volatile signed __int32 *v13; // [rsp+30h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+18h]
  volatile signed __int32 *v15; // [rsp+60h] [rbp+20h] BYREF
  __int64 v16; // [rsp+78h] [rbp+38h] BYREF

  v15 = 0LL;
  sub_18008C238(&v15);
  v6 = sub_18009E0CC((RTL_SRWLOCK *)(a1 + 160), &v15);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v16 = a2;
    sub_180007414(&v16);
    v11 = a2;
    sub_180007414(&v11);
    v13 = v15;
    v12 = a3;
    sub_180007414(&v13);
    v7 = sub_1802339F4(v9, v8, *(unsigned int *)(a1 + 224), &v11);
    sub_1801E30B0(&v11);
    if ( v7 < 0 )
      sub_1800E45D0((int)retaddr, 363, (int)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp", v7);
    sub_180008184(&v16);
  }
  else
  {
    sub_1800E45D0((int)retaddr, 344, (int)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp", v6);
  }
  sub_18008C238(&v15);
  return (unsigned int)v7;
}
