/*
 * XREFs of sub_1802A50FC @ 0x1802A50FC
 * Callers:
 *     sub_1802A7540 @ 0x1802A7540 (sub_1802A7540.c)
 *     sub_1802A75B0 @ 0x1802A75B0 (sub_1802A75B0.c)
 * Callees:
 *     sub_180006B9C @ 0x180006B9C (sub_180006B9C.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 */

volatile signed __int32 **__fastcall sub_1802A50FC(volatile signed __int32 **a1, volatile signed __int32 *a2)
{
  volatile signed __int32 *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = a2;
  sub_180006B9C(&v5);
  v5 = *a1;
  *a1 = a2;
  sub_1800B27BC(&v5);
  return a1;
}
