/*
 * XREFs of sub_180392800 @ 0x180392800
 * Callers:
 *     sub_180392708 @ 0x180392708 (sub_180392708.c)
 * Callees:
 *     sub_1803927A0 @ 0x1803927A0 (sub_1803927A0.c)
 */

__int64 __fastcall sub_180392800(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 result; // rax

  sub_1803927A0(a1);
  *(_QWORD *)(a1 + 16) = a2;
  *(_QWORD *)a1 = off_18061E1D8;
  result = a1;
  *(_DWORD *)(a1 + 28) = a4;
  *(_DWORD *)(a1 + 24) = a3;
  return result;
}
