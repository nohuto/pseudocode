/*
 * XREFs of sub_1802CA944 @ 0x1802CA944
 * Callers:
 *     sub_1802D7760 @ 0x1802D7760 (sub_1802D7760.c)
 *     sub_1802D7CD0 @ 0x1802D7CD0 (sub_1802D7CD0.c)
 *     sub_1802DABD0 @ 0x1802DABD0 (sub_1802DABD0.c)
 *     sub_1802DB580 @ 0x1802DB580 (sub_1802DB580.c)
 *     sub_180330430 @ 0x180330430 (sub_180330430.c)
 *     sub_180333FC0 @ 0x180333FC0 (sub_180333FC0.c)
 *     sub_180336988 @ 0x180336988 (sub_180336988.c)
 *     sub_1803A8BBC @ 0x1803A8BBC (sub_1803A8BBC.c)
 *     sub_1804B5BD8 @ 0x1804B5BD8 (sub_1804B5BD8.c)
 *     sub_1804B6440 @ 0x1804B6440 (sub_1804B6440.c)
 *     sub_1805A0030 @ 0x1805A0030 (sub_1805A0030.c)
 * Callees:
 *     sub_18005E6E0 @ 0x18005E6E0 (sub_18005E6E0.c)
 */

__int64 sub_1802CA944()
{
  unsigned int v0; // ebx
  DWORD SysColor; // eax

  v0 = 0;
  if ( (unsigned int)sub_18005E6E0() )
  {
    SysColor = GetSysColor(5);
    LOBYTE(v0) = BYTE2(SysColor) + 5 * BYTE1(SysColor) + 2 * (unsigned __int8)SysColor > 1024;
    ++v0;
  }
  return v0;
}
