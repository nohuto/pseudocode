/*
 * XREFs of sub_1805B1568 @ 0x1805B1568
 * Callers:
 *     sub_1805BAD80 @ 0x1805BAD80 (sub_1805BAD80.c)
 * Callees:
 *     sub_1802EDD78 @ 0x1802EDD78 (sub_1802EDD78.c)
 */

__int64 __fastcall sub_1805B1568(__int64 **a1, _DWORD *a2, __int64 a3)
{
  __int64 *v3; // rcx
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = a3;
  v3 = *a1;
  LODWORD(v5) = *a2;
  sub_1802EDD78(v3, (__int64)&v5);
  return 1LL;
}
