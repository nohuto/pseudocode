/*
 * XREFs of sub_18014819C @ 0x18014819C
 * Callers:
 *     sub_1800F6D30 @ 0x1800F6D30 (sub_1800F6D30.c)
 * Callees:
 *     sub_1801480D4 @ 0x1801480D4 (sub_1801480D4.c)
 */

_UNKNOWN **__fastcall sub_18014819C(__int64 a1, __int64 a2, char a3)
{
  _QWORD v4[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF
  char v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = a3;
  v5 = a2;
  *(_QWORD *)(a1 + 96) = a2;
  v4[0] = &v6;
  v4[1] = &v5;
  return sub_1801480D4((_QWORD *)(a1 + 144), a2, (__int64)v4);
}
