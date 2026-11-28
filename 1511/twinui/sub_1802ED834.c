/*
 * XREFs of sub_1802ED834 @ 0x1802ED834
 * Callers:
 *     sub_1802EDCB0 @ 0x1802EDCB0 (sub_1802EDCB0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1802ED758 @ 0x1802ED758 (sub_1802ED758.c)
 *     sub_1802ED784 @ 0x1802ED784 (sub_1802ED784.c)
 *     sub_1802EED50 @ 0x1802EED50 (sub_1802EED50.c)
 *     sub_1802EED98 @ 0x1802EED98 (sub_1802EED98.c)
 */

__int64 __fastcall sub_1802ED834(__int64 a1)
{
  __int64 result; // rax

  sub_1802ED758((_QWORD *)(a1 + 216));
  sub_1802ED758((_QWORD *)(a1 + 200));
  sub_1802ED784(a1 + 152);
  sub_1802ED758((_QWORD *)(a1 + 144));
  sub_180008184((__int64 *)(a1 + 136));
  sub_180008184((__int64 *)(a1 + 128));
  sub_1802EED98(a1 + 120);
  sub_180008184((__int64 *)(a1 + 112));
  sub_1802EED50(a1 + 104);
  sub_180008184((__int64 *)(a1 + 96));
  sub_180008184((__int64 *)(a1 + 88));
  sub_180008184((__int64 *)(a1 + 80));
  sub_180008184((__int64 *)(a1 + 72));
  result = sub_180008184((__int64 *)(a1 + 64));
  *(_DWORD *)(a1 + 60) = -1073741823;
  return result;
}
