/*
 * XREFs of sub_1800CFB60 @ 0x1800CFB60
 * Callers:
 *     sub_1800CFA14 @ 0x1800CFA14 (sub_1800CFA14.c)
 * Callees:
 *     sub_1800CFB9C @ 0x1800CFB9C (sub_1800CFB9C.c)
 */

_QWORD *__fastcall sub_1800CFB60(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  if ( (int)sub_1800CFB9C(a1, a3, a3, &v5) < 0 )
    *a1 = 0LL;
  else
    *a1 = v5;
  return a1;
}
