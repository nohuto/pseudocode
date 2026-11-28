/*
 * XREFs of sub_180262B20 @ 0x180262B20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180261434 @ 0x180261434 (sub_180261434.c)
 */

__int64 __fastcall sub_180262B20(__int64 a1, int a2, _QWORD *a3)
{
  _QWORD v4[5]; // [rsp+20h] [rbp-28h] BYREF
  _QWORD **v5; // [rsp+50h] [rbp+8h] BYREF
  int v6; // [rsp+58h] [rbp+10h] BYREF
  _QWORD *v7; // [rsp+60h] [rbp+18h] BYREF

  v7 = a3;
  v6 = a2;
  *a3 = 0LL;
  v5 = &v7;
  v4[0] = a1;
  v4[1] = &v6;
  v4[2] = &v7;
  return sub_180261434(a1, (__int64)v4, &v5);
}
