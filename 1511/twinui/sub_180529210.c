/*
 * XREFs of sub_180529210 @ 0x180529210
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_18009E0CC @ 0x18009E0CC (sub_18009E0CC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180528DC0 @ 0x180528DC0 (sub_180528DC0.c)
 */

__int64 __fastcall sub_180529210(__int64 a1, __int64 a2, __int64 a3, volatile signed __int32 **a4)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // edx
  volatile signed __int32 *v10; // [rsp+30h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  volatile signed __int32 *v12; // [rsp+60h] [rbp+8h] BYREF
  __int64 v13; // [rsp+68h] [rbp+10h] BYREF
  __int64 v14; // [rsp+70h] [rbp+18h] BYREF

  v14 = a3;
  v13 = a2;
  v12 = 0LL;
  sub_18008C238(&v12);
  v6 = sub_18009E0CC((RTL_SRWLOCK *)(a1 + 40), &v12);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 126;
LABEL_5:
    sub_1800E45D0(
      (int)retaddr,
      v8,
      (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopanimationsyncnotifications.cpp",
      v6);
    goto LABEL_6;
  }
  v10 = v12;
  v6 = sub_180528DC0(a4, &v13, &v14, (__int64 *)&v10, (_DWORD *)(a1 + 88));
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 132;
    goto LABEL_5;
  }
LABEL_6:
  sub_18008C238(&v12);
  return v7;
}
