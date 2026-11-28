/*
 * XREFs of sub_1802806D8 @ 0x1802806D8
 * Callers:
 *     sub_180280790 @ 0x180280790 (sub_180280790.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 */

__int64 __fastcall sub_1802806D8(__int64 a1)
{
  *(_QWORD *)a1 = off_1806011F8;
  *(_QWORD *)(a1 + 16) = off_180601120;
  *(_QWORD *)(a1 + 24) = off_180601228;
  *(_QWORD *)(a1 + 32) = off_180601190;
  *(_QWORD *)(a1 + 40) = off_1806011C8;
  *(_QWORD *)(a1 + 48) = off_180601250;
  *(_QWORD *)(a1 + 56) = off_180601278;
  *(_QWORD *)(a1 + 64) = off_180601298;
  sub_180008184((__int64 *)(a1 + 120));
  sub_180008184((__int64 *)(a1 + 112));
  sub_1800CE624((__int64 *)(a1 + 104));
  sub_180008184((__int64 *)(a1 + 96));
  sub_180008184((__int64 *)(a1 + 88));
  sub_180008184((__int64 *)(a1 + 80));
  *(_DWORD *)(a1 + 76) = -1073741823;
  return sub_1800B27BC((volatile signed __int32 **)(a1 + 8));
}
