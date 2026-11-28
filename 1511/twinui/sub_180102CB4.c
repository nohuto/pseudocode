/*
 * XREFs of sub_180102CB4 @ 0x180102CB4
 * Callers:
 *     sub_180101BFC @ 0x180101BFC (sub_180101BFC.c)
 * Callees:
 *     sub_1800AF7EC @ 0x1800AF7EC (sub_1800AF7EC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180101F44 @ 0x180101F44 (sub_180101F44.c)
 *     sub_180102040 @ 0x180102040 (sub_180102040.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180102CB4(__int64 a1, __int64 a2, _OWORD *a3)
{
  _QWORD *v5; // rax
  int v6; // eax
  unsigned int v7; // ebx
  int v9; // r9d
  int v10; // edx
  LPVOID pv; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v12[2]; // [rsp+28h] [rbp-50h] BYREF
  _OWORD v13[2]; // [rsp+38h] [rbp-40h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h]

  v12[1] = -2LL;
  v12[0] = a2;
  v5 = sub_180101F44(&pv, v12);
  sub_180102040((_QWORD *)(a1 + 168), v5);
  if ( pv )
    CoTaskMemFree(pv);
  if ( !*(_QWORD *)(a1 + 168) )
  {
    v7 = -2147024882;
    v9 = -2147024882;
    v10 = 466;
LABEL_8:
    sub_1800E45D0(
      (int)retaddr,
      v10,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v9);
    return v7;
  }
  v13[0] = *a3;
  v13[1] = 0LL;
  v6 = sub_1800AF7EC((_QWORD *)(a1 + 40), v13, 1LL);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = v6;
    v10 = 468;
    goto LABEL_8;
  }
  return v7;
}
