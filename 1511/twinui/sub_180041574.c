/*
 * XREFs of sub_180041574 @ 0x180041574
 * Callers:
 *     sub_1800415B0 @ 0x1800415B0 (sub_1800415B0.c)
 *     sub_1803C6DA4 @ 0x1803C6DA4 (sub_1803C6DA4.c)
 * Callees:
 *     sub_18004167C @ 0x18004167C (sub_18004167C.c)
 */

char __fastcall sub_180041574(__int64 a1, __int64 a2)
{
  _QWORD v3[5]; // [rsp+20h] [rbp-28h] BYREF
  char v4; // [rsp+50h] [rbp+8h] BYREF
  __int64 v5; // [rsp+58h] [rbp+10h] BYREF

  v5 = a2;
  v3[1] = a1;
  v3[0] = &v5;
  v4 = 0;
  v3[2] = &v4;
  sub_18004167C(v3);
  return v4;
}
