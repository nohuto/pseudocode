/*
 * XREFs of sub_180019C8C @ 0x180019C8C
 * Callers:
 *     sub_180019340 @ 0x180019340 (sub_180019340.c)
 * Callees:
 *     sub_180019F48 @ 0x180019F48 (sub_180019F48.c)
 *     sub_18001A004 @ 0x18001A004 (sub_18001A004.c)
 *     sub_1800A35D0 @ 0x1800A35D0 (sub_1800A35D0.c)
 *     sub_1800A3A40 @ 0x1800A3A40 (sub_1800A3A40.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180019C8C(__int64 a1, __int64 a2)
{
  _QWORD v5[40]; // [rsp+20h] [rbp-158h] BYREF

  sub_18001A004(v5, a1);
  v5[0] = off_1805F12E0;
  sub_180019F48(a1, a2);
  v5[0] = off_1805F12E0;
  sub_1800A35D0(v5);
  sub_1800A3A40(v5);
  return a1;
}
