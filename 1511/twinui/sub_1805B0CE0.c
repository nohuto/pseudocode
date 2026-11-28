/*
 * XREFs of sub_1805B0CE0 @ 0x1805B0CE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802EDD78 @ 0x1802EDD78 (sub_1802EDD78.c)
 */

char __fastcall sub_1805B0CE0(int a1, __int64 **a2)
{
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  sub_1802EDD78(*a2, (__int64)&v3);
  return 1;
}
