/*
 * XREFs of sub_18026F090 @ 0x18026F090
 * Callers:
 *     <none>
 * Callees:
 *     sub_18026B9E0 @ 0x18026B9E0 (sub_18026B9E0.c)
 */

__int64 __fastcall sub_18026F090(__int64 a1, _QWORD *a2)
{
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 **v4; // [rsp+40h] [rbp+8h] BYREF
  _QWORD *v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = a2;
  *a2 = 0LL;
  v4 = &v5;
  v3[0] = a1 - 16;
  v3[1] = &v5;
  return sub_18026B9E0((unsigned int *)(a1 - 16 + 72), *(_QWORD *)(a1 - 16 + 64), (__int64)v3, &v4);
}
