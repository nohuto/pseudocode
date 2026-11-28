/*
 * XREFs of sub_18024FA60 @ 0x18024FA60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 */

__int64 __fastcall sub_18024FA60(RTL_SRWLOCK *a1)
{
  RTL_SRWLOCK *v1; // rbx
  RTL_SRWLOCK *v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  sub_1800D4648(a1 + 10, &v3);
  LODWORD(v1) = LOBYTE(v1[11].Ptr) != 0 ? 0x80004004 : 0;
  sub_180141DD8(&v3);
  return (unsigned int)v1;
}
