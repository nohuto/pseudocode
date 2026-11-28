/*
 * XREFs of sub_1805D5104 @ 0x1805D5104
 * Callers:
 *     sub_1805D2C30 @ 0x1805D2C30 (sub_1805D2C30.c)
 *     sub_1805D5548 @ 0x1805D5548 (sub_1805D5548.c)
 *     sub_1805D57A8 @ 0x1805D57A8 (sub_1805D57A8.c)
 * Callees:
 *     sub_1805D4D80 @ 0x1805D4D80 (sub_1805D4D80.c)
 */

__int64 __fastcall sub_1805D5104(__int64 *a1, __int64 a2, _QWORD *a3)
{
  _QWORD v4[5]; // [rsp+20h] [rbp-28h] BYREF
  char v5; // [rsp+58h] [rbp+10h] BYREF
  __int64 v6; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  v4[1] = &v6;
  v4[0] = a2;
  v4[3] = &v5;
  v5 = 0;
  v4[2] = a3;
  sub_1805D4D80(a1, (__int64)v4);
  return v5 == 0 ? 0x80070490 : 0;
}
