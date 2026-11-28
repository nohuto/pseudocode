/*
 * XREFs of sub_18020C830 @ 0x18020C830
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802079A8 @ 0x1802079A8 (sub_1802079A8.c)
 */

__int64 __fastcall sub_18020C830(__int64 a1, _QWORD *a2)
{
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 **v4; // [rsp+40h] [rbp+8h] BYREF
  _QWORD *v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = a2;
  *a2 = 0LL;
  v4 = &v5;
  v3[0] = a1 - 16;
  v3[1] = &v5;
  return sub_1802079A8((unsigned int *)(a1 - 16 + 72), *(_QWORD *)(a1 - 16 + 64), (__int64)v3, &v4);
}
