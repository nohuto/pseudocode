/*
 * XREFs of sub_180035530 @ 0x180035530
 * Callers:
 *     sub_1800657A4 @ 0x1800657A4 (sub_1800657A4.c)
 * Callees:
 *     sub_1800353F0 @ 0x1800353F0 (sub_1800353F0.c)
 *     sub_180035448 @ 0x180035448 (sub_180035448.c)
 *     sub_180074EE0 @ 0x180074EE0 (sub_180074EE0.c)
 */

__int64 __fastcall sub_180035530(__int64 a1, __int64 a2)
{
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF

  sub_1800353F0((__int64)v5, a1);
  sub_180074EE0(a1, a2);
  return sub_180035448(v5);
}
