/*
 * XREFs of sub_180519F80 @ 0x180519F80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A35D0 @ 0x1800A35D0 (sub_1800A35D0.c)
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800A399C @ 0x1800A399C (sub_1800A399C.c)
 *     sub_1800A3A40 @ 0x1800A3A40 (sub_1800A3A40.c)
 *     sub_1800C8560 @ 0x1800C8560 (sub_1800C8560.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18051A99C @ 0x18051A99C (sub_18051A99C.c)
 */

__int64 __fastcall sub_180519F80(__int64 a1, unsigned int a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rdx
  _QWORD v7[40]; // [rsp+20h] [rbp-158h] BYREF

  v4 = sub_1800C8560();
  sub_1800A399C((__int64)v7, v4[1], (__int64)"TMCPrompt");
  v5 = *(unsigned int *)(a1 + 40);
  v7[0] = off_18069D958;
  sub_18051A99C(v7, v5, a2);
  sub_1800A3830((__int64)v7, 0);
  v7[0] = off_18069D958;
  sub_1800A35D0((__int64)v7);
  sub_1800A3A40((__int64)v7);
  return 0LL;
}
