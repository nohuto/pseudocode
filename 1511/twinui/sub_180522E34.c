/*
 * XREFs of sub_180522E34 @ 0x180522E34
 * Callers:
 *     sub_180049A50 @ 0x180049A50 (sub_180049A50.c)
 * Callees:
 *     sub_180019F48 @ 0x180019F48 (sub_180019F48.c)
 *     sub_18001A004 @ 0x18001A004 (sub_18001A004.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180522CCC @ 0x180522CCC (sub_180522CCC.c)
 */

__int64 __fastcall sub_180522E34(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD v6[40]; // [rsp+20h] [rbp-158h] BYREF

  sub_18001A004(v6, a1, a3);
  v6[0] = off_1805F16D8;
  sub_180019F48(a1, a2);
  sub_180522CCC(v6);
  return a1;
}
