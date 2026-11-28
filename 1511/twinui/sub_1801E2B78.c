/*
 * XREFs of sub_1801E2B78 @ 0x1801E2B78
 * Callers:
 *     sub_1800EE320 @ 0x1800EE320 (sub_1800EE320.c)
 *     sub_1800F0270 @ 0x1800F0270 (sub_1800F0270.c)
 *     sub_1800F0978 @ 0x1800F0978 (sub_1800F0978.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1801E2CB4 @ 0x1801E2CB4 (sub_1801E2CB4.c)
 */

__int64 *__fastcall sub_1801E2B78(__int64 *a1, __int64 *a2)
{
  __int64 v3; // rcx
  __int64 v5; // rax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  if ( &v7 != a2 )
  {
    v3 = *a2;
    *a2 = 0LL;
  }
  v5 = *a1;
  *a1 = v3;
  v7 = v5;
  sub_180008184(&v7);
  sub_1801E2CB4(a1 + 1, a2 + 1);
  return a1;
}
