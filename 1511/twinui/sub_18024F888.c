/*
 * XREFs of sub_18024F888 @ 0x18024F888
 * Callers:
 *     sub_18024F8C4 @ 0x18024F8C4 (sub_18024F8C4.c)
 * Callees:
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 */

char __fastcall sub_18024F888(RTL_SRWLOCK *a1)
{
  RTL_SRWLOCK *v1; // rbx
  RTL_SRWLOCK *v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  sub_1800D4648(a1 + 7, &v3);
  LOBYTE(v1) = (PVOID)LODWORD(v1[13].Ptr) < v1[10].Ptr;
  sub_180141DD8(&v3);
  return (char)v1;
}
