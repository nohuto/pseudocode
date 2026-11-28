/*
 * XREFs of sub_1802BEDAC @ 0x1802BEDAC
 * Callers:
 *     sub_1802C10DC @ 0x1802C10DC (sub_1802C10DC.c)
 *     sub_1802C1638 @ 0x1802C1638 (sub_1802C1638.c)
 * Callees:
 *     sub_18020E85C @ 0x18020E85C (sub_18020E85C.c)
 *     sub_180449C70 @ 0x180449C70 (sub_180449C70.c)
 */

__int64 *__fastcall sub_1802BEDAC(__int64 *a1, __int64 *a2)
{
  __int64 v3; // r8
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != *a2 )
  {
    v5 = *a2;
    sub_180449C70(&v5);
    v5 = *a1;
    *a1 = v3;
    sub_18020E85C(&v5);
  }
  return a1;
}
