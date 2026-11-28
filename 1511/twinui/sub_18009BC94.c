/*
 * XREFs of sub_18009BC94 @ 0x18009BC94
 * Callers:
 *     sub_18013CD1C @ 0x18013CD1C (sub_18013CD1C.c)
 * Callees:
 *     sub_1800AF7EC @ 0x1800AF7EC (sub_1800AF7EC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180133AB4 @ 0x180133AB4 (sub_180133AB4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18009BC94(__int64 a1)
{
  int v2; // [rsp+30h] [rbp-38h] BYREF
  _OWORD v3[2]; // [rsp+38h] [rbp-30h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  v3[0] = stru_1805EF200;
  v3[1] = 0LL;
  v2 = sub_1800AF7EC(a1 + 40, v3, 1LL);
  sub_180133AB4(&v2, L"shell\\twinui\\experiencemanagers\\lib\\factory.cpp", 124LL);
  if ( v2 < 0 )
    sub_1800E45D0(retaddr, 126LL, "shell\\twinui\\experiencemanagers\\lib\\factory.cpp", (unsigned int)v2);
  return (unsigned int)v2;
}
