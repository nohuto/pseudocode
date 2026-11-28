/*
 * XREFs of sub_1803E1660 @ 0x1803E1660
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A35D0 @ 0x1800A35D0 (sub_1800A35D0.c)
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800A3A40 @ 0x1800A3A40 (sub_1800A3A40.c)
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1803E0CB0 @ 0x1803E0CB0 (sub_1803E0CB0.c)
 *     sub_1803E327C @ 0x1803E327C (sub_1803E327C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803E1660(__int64 a1)
{
  char v2; // dl
  _RTL_CRITICAL_SECTION *v4[2]; // [rsp+20h] [rbp-168h] BYREF
  _QWORD v5[40]; // [rsp+30h] [rbp-158h] BYREF

  v4[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  sub_1800C6098(a1 + 80, (__int64)v4);
  sub_1803E0CB0(v5, v2);
  sub_1803E327C(a1 - 96);
  sub_1800A3830((__int64)v5, 0);
  v5[0] = off_1806829F8;
  sub_1800A35D0((__int64)v5);
  sub_1800A3A40((__int64)v5);
  sub_18014542C(v4);
  return 0LL;
}
