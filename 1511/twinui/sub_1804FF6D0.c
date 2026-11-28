/*
 * XREFs of sub_1804FF6D0 @ 0x1804FF6D0
 * Callers:
 *     sub_18016E920 @ 0x18016E920 (sub_18016E920.c)
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1801178B4 @ 0x1801178B4 (sub_1801178B4.c)
 *     sub_1801DE600 @ 0x1801DE600 (sub_1801DE600.c)
 *     sub_1804FFE60 @ 0x1804FFE60 (sub_1804FFE60.c)
 */

__int64 __fastcall sub_1804FF6D0(__int64 a1, char a2)
{
  *(_QWORD *)a1 = off_18069BBC8;
  *(_QWORD *)(a1 + 16) = &off_18069BB78;
  *(_QWORD *)(a1 + 24) = off_18069BB58;
  if ( *(_QWORD *)(a1 + 56) )
    sub_1804FFE60();
  sub_1800B27BC((volatile signed __int32 **)(a1 + 48));
  sub_1801DE600(a1 + 16);
  sub_1801178B4((_QWORD *)a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
