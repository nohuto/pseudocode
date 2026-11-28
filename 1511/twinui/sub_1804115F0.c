/*
 * XREFs of sub_1804115F0 @ 0x1804115F0
 * Callers:
 *     sub_180167DA0 @ 0x180167DA0 (sub_180167DA0.c)
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1801178B4 @ 0x1801178B4 (sub_1801178B4.c)
 *     sub_1801DE600 @ 0x1801DE600 (sub_1801DE600.c)
 *     sub_180413A44 @ 0x180413A44 (sub_180413A44.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1804115F0(__int64 a1, char a2)
{
  __int64 v4; // rcx

  *(_QWORD *)a1 = off_180683C20;
  *(_QWORD *)(a1 + 16) = &off_180683BD0;
  *(_QWORD *)(a1 + 24) = off_180683900;
  v4 = *(_QWORD *)(a1 + 56);
  if ( v4 )
    sub_180413A44(v4);
  sub_1800B27BC((volatile signed __int32 **)(a1 + 48));
  sub_1801DE600(a1 + 16);
  sub_1801178B4((_QWORD *)a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
