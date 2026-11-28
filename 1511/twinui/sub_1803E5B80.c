/*
 * XREFs of sub_1803E5B80 @ 0x1803E5B80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 */

char __fastcall sub_1803E5B80(RTL_SRWLOCK *a1)
{
  RTL_SRWLOCK *v1; // rbx
  RTL_SRWLOCK *v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  sub_1800D4648(a1 + 6, &v3);
  LOBYTE(v1) = (unsigned int)(LODWORD(v1[7].Ptr) - 1) <= 1;
  sub_180141DD8(&v3);
  return (char)v1;
}
