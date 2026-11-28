/*
 * XREFs of sub_1800C9248 @ 0x1800C9248
 * Callers:
 *     sub_1800C9A88 @ 0x1800C9A88 (sub_1800C9A88.c)
 * Callees:
 *     sub_1800AF7EC @ 0x1800AF7EC (sub_1800AF7EC.c)
 *     sub_180133AB4 @ 0x180133AB4 (sub_180133AB4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800C9248(__int64 a1)
{
  unsigned int v2; // [rsp+30h] [rbp-38h] BYREF
  _OWORD v3[2]; // [rsp+38h] [rbp-30h] BYREF

  *(_QWORD *)(a1 + 224) = 0LL;
  v3[0] = stru_1805F55A0;
  v3[1] = 0LL;
  v2 = sub_1800AF7EC((_QWORD *)(a1 + 56), v3, 1LL);
  sub_180133AB4(&v2, L"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp", 244LL);
  return v2;
}
