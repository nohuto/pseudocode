/*
 * XREFs of sub_1803915F4 @ 0x1803915F4
 * Callers:
 *     sub_180391670 @ 0x180391670 (sub_180391670.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 */

__int64 __fastcall sub_1803915F4(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)a1 = &off_18067CF40;
  *(_QWORD *)(a1 + 8) = off_18067CFA8;
  *(_QWORD *)(a1 + 16) = off_18067CFC8;
  *(_QWORD *)(a1 + 24) = off_18067D008;
  sub_1800CE624((__int64 *)(a1 + 72));
  sub_180008184((__int64 *)(a1 + 64));
  sub_180008184((__int64 *)(a1 + 56));
  sub_180008184((__int64 *)(a1 + 48));
  result = sub_180008184((__int64 *)(a1 + 40));
  *(_DWORD *)(a1 + 36) = -1073741823;
  return result;
}
