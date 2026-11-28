/*
 * XREFs of sub_1803CC520 @ 0x1803CC520
 * Callers:
 *     <none>
 * Callees:
 *     sub_18009C840 @ 0x18009C840 (sub_18009C840.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

void __fastcall sub_1803CC520(RTL_SRWLOCK *a1)
{
  _QWORD v1[2]; // [rsp+20h] [rbp-28h] BYREF

  v1[0] = 0LL;
  v1[1] = 0LL;
  sub_18009C840((__int64)&a1[-3], (__int64)v1, a1 + 23);
}
