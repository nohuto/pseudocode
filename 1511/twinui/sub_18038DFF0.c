/*
 * XREFs of sub_18038DFF0 @ 0x18038DFF0
 * Callers:
 *     sub_1801651D0 @ 0x1801651D0 (sub_1801651D0.c)
 * Callees:
 *     sub_18038E234 @ 0x18038E234 (sub_18038E234.c)
 */

__int64 __fastcall sub_18038DFF0(int a1, int a2, __int64 a3, __int64 a4)
{
  int v5; // [rsp+40h] [rbp-28h] BYREF
  _QWORD v6[4]; // [rsp+48h] [rbp-20h] BYREF

  v5 = 0;
  v6[0] = a3;
  v6[1] = a3;
  return sub_18038E234(a1, a2, (unsigned int)v6, (unsigned int)&v5, a4, 2, -1);
}
