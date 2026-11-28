/*
 * XREFs of sub_1802C2940 @ 0x1802C2940
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802BD7E0 @ 0x1802BD7E0 (sub_1802BD7E0.c)
 *     sub_1802C1200 @ 0x1802C1200 (sub_1802C1200.c)
 */

__int64 __fastcall sub_1802C2940(__int64 a1, __int64 a2, _BYTE *a3)
{
  __int64 result; // rax
  _QWORD *v5[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF
  _BYTE *v7; // [rsp+50h] [rbp+18h] BYREF

  v7 = a3;
  v6 = a2;
  *a3 = 0;
  result = sub_1802C1200(a1);
  if ( (int)result >= 0 )
  {
    v5[0] = &v6;
    v5[1] = &v7;
    return sub_1802BD7E0(a1, v5);
  }
  return result;
}
