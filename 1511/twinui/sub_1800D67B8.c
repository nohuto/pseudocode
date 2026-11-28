/*
 * XREFs of sub_1800D67B8 @ 0x1800D67B8
 * Callers:
 *     sub_1800D6E60 @ 0x1800D6E60 (sub_1800D6E60.c)
 * Callees:
 *     sub_1800AF7EC @ 0x1800AF7EC (sub_1800AF7EC.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800D477C @ 0x1800D477C (sub_1800D477C.c)
 *     sub_1800D4C9C @ 0x1800D4C9C (sub_1800D4C9C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800D67B8(_QWORD *a1)
{
  __int64 *v1; // r14
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v9; // rdx
  _OWORD v10[5]; // [rsp+20h] [rbp-98h] BYREF
  __int64 v11; // [rsp+70h] [rbp-48h]
  __int64 v12; // [rsp+78h] [rbp-40h]
  GUID v13; // [rsp+80h] [rbp-38h]
  __int64 v14; // [rsp+90h] [rbp-28h]
  __int64 v15; // [rsp+98h] [rbp-20h]
  void *retaddr; // [rsp+B8h] [rbp+0h]

  v1 = a1 + 17;
  sub_1800CE624(a1 + 17);
  v4 = sub_1800D477C(v3, (__int64)v1);
  v5 = v4;
  if ( v4 < 0 )
  {
    v9 = 95LL;
LABEL_8:
    sub_1800E45D0(retaddr, v9, "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", (unsigned int)v4);
    return v5;
  }
  sub_1800CE624(a1 + 24);
  v4 = sub_1800D4C9C(v6, a1 + 24);
  v5 = v4;
  if ( v4 < 0 )
  {
    v9 = 96LL;
    goto LABEL_8;
  }
  v11 = *v1;
  v10[0] = stru_1805F4CD8;
  v12 = 0LL;
  v7 = a1[24];
  v10[2] = stru_1805F4CC8;
  v14 = v7;
  v15 = 0LL;
  v10[1] = 0LL;
  v10[4] = stru_1805F4B78;
  v10[3] = 0LL;
  v13 = stru_1805F4BA8;
  v4 = sub_1800AF7EC(a1 + 2, v10, 4LL);
  v5 = v4;
  if ( v4 < 0 )
  {
    v9 = 105LL;
    goto LABEL_8;
  }
  return v5;
}
