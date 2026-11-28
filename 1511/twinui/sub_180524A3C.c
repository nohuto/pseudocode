/*
 * XREFs of sub_180524A3C @ 0x180524A3C
 * Callers:
 *     sub_180524D00 @ 0x180524D00 (sub_180524D00.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_18009E0CC @ 0x18009E0CC (sub_18009E0CC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FC0EC @ 0x1800FC0EC (sub_1800FC0EC.c)
 *     sub_1805249A0 @ 0x1805249A0 (sub_1805249A0.c)
 *     sub_180524B18 @ 0x180524B18 (sub_180524B18.c)
 */

__int64 __fastcall sub_180524A3C(__int64 a1, __int64 a2, volatile signed __int32 **a3)
{
  int v5; // eax
  int v6; // ebx
  int v7; // r9d
  int v8; // edx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 (*v12)(); // [rsp+20h] [rbp-20h] BYREF
  volatile signed __int32 *v13; // [rsp+28h] [rbp-18h] BYREF
  volatile signed __int32 *v14; // [rsp+30h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+8h]
  volatile signed __int32 *v16; // [rsp+58h] [rbp+18h] BYREF

  v16 = 0LL;
  sub_18008C238(&v16);
  v5 = sub_18009E0CC((RTL_SRWLOCK *)(a1 + 48), &v16);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = v5;
    v8 = 93;
LABEL_5:
    sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp", v7);
    goto LABEL_6;
  }
  v12 = sub_18016FBE0;
  v13 = v16;
  sub_180007414(&v13);
  v14 = *a3;
  sub_180007414(&v14);
  v6 = sub_1805249A0(v10, v9, *(_DWORD *)(a1 + 96), &v12);
  sub_180524B18(&v12);
  if ( v6 < 0 )
  {
    v7 = v6;
    v8 = 109;
    goto LABEL_5;
  }
LABEL_6:
  sub_18008C238(&v16);
  sub_1800FC0EC(a3);
  return (unsigned int)v6;
}
