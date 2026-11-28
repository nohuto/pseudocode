/*
 * XREFs of sub_180250394 @ 0x180250394
 * Callers:
 *     sub_18024F0EC @ 0x18024F0EC (sub_18024F0EC.c)
 *     sub_18024F1E4 @ 0x18024F1E4 (sub_18024F1E4.c)
 *     sub_18024FC14 @ 0x18024FC14 (sub_18024FC14.c)
 *     sub_18024FCC4 @ 0x18024FCC4 (sub_18024FCC4.c)
 * Callees:
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 */

__int64 __fastcall sub_180250394(RTL_SRWLOCK *a1)
{
  RTL_SRWLOCK *v1; // rbx
  RTL_SRWLOCK *v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  sub_1800D4648(a1 + 7, &v3);
  LODWORD(v1) = LOBYTE(v1[10].Ptr) != 0 ? 0x80004004 : 0;
  sub_180141DD8(&v3);
  return (unsigned int)v1;
}
