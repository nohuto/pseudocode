/*
 * XREFs of sub_180283C8C @ 0x180283C8C
 * Callers:
 *     sub_180283DF0 @ 0x180283DF0 (sub_180283DF0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180284740 @ 0x180284740 (sub_180284740.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180283C8C(__int64 *a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  __int64 v5; // rdx
  int v6; // eax
  int v7; // edx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v10; // [rsp+50h] [rbp+20h] BYREF
  LPVOID v11; // [rsp+58h] [rbp+28h] BYREF
  volatile signed __int32 *v12; // [rsp+60h] [rbp+30h] BYREF

  v12 = 0LL;
  sub_1800FCF00(&v12);
  v2 = sub_1800B79AC(a1, &stru_1805F6B28, (LPVOID *)&v12, 0);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v11 = 0LL;
    sub_180008184((__int64 *)&v11);
    v4 = sub_1800B79AC(a1 + 1, &stru_18060AFD0, &v11, 0);
    v3 = v4;
    if ( v4 < 0 )
    {
      sub_1800E45D0(
        (int)retaddr,
        202,
        (int)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
        v4);
LABEL_12:
      sub_180008184((__int64 *)&v11);
      goto LABEL_13;
    }
    v10 = 0LL;
    sub_180008184(&v10);
    v6 = sub_180284740(v12, v5, &v10);
    v3 = v6;
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v11 + 24LL))(v11, v10);
      v3 = v6;
      if ( v6 >= 0 )
      {
        v3 = 0;
        goto LABEL_11;
      }
      v7 = 207;
    }
    else
    {
      v7 = 205;
    }
    sub_1800E45D0(
      (int)retaddr,
      v7,
      (int)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
      v6);
LABEL_11:
    sub_180008184(&v10);
    goto LABEL_12;
  }
  sub_1800E45D0((int)retaddr, 199, (int)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp", v2);
LABEL_13:
  sub_1800FCF00(&v12);
  return v3;
}
