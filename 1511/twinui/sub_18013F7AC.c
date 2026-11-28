/*
 * XREFs of sub_18013F7AC @ 0x18013F7AC
 * Callers:
 *     sub_18000A280 @ 0x18000A280 (sub_18000A280.c)
 *     sub_1800A8100 @ 0x1800A8100 (sub_1800A8100.c)
 *     sub_180132DB0 @ 0x180132DB0 (sub_180132DB0.c)
 *     sub_18013F754 @ 0x18013F754 (sub_18013F754.c)
 *     sub_18013F780 @ 0x18013F780 (sub_18013F780.c)
 *     sub_18028EB30 @ 0x18028EB30 (sub_18028EB30.c)
 *     sub_180297450 @ 0x180297450 (sub_180297450.c)
 *     sub_1803C4FB0 @ 0x1803C4FB0 (sub_1803C4FB0.c)
 *     sub_1803C5070 @ 0x1803C5070 (sub_1803C5070.c)
 *     sub_1803C50E0 @ 0x1803C50E0 (sub_1803C50E0.c)
 *     pfnti @ 0x1803C5120 (pfnti.c)
 * Callees:
 *     sub_1800AEBFC @ 0x1800AEBFC (sub_1800AEBFC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_18013F7AC(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v3 = sub_1800AEBFC(a1, a2, 0, a3);
  v4 = v3;
  if ( v3 < 0 )
    sub_1800E45D0((int)retaddr, 233, (int)"shell\\twinui\\experiencemanagers\\lib\\utils.cpp", v3);
  return v4;
}
