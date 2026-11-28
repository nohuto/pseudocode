/*
 * XREFs of sub_1804FFE60 @ 0x1804FFE60
 * Callers:
 *     sub_1804FF6D0 @ 0x1804FF6D0 (sub_1804FF6D0.c)
 *     sub_180500494 @ 0x180500494 (sub_180500494.c)
 *     sub_180502E50 @ 0x180502E50 (sub_180502E50.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 */

BOOL __fastcall sub_1804FFE60(__int64 a1)
{
  sub_180008184((__int64 *)(a1 + 24));
  sub_1800C57DC(a1 + 56);
  sub_1800D9E60((__int64 *)(a1 + 32));
  sub_1800D9E60((__int64 *)(a1 + 80));
  return sub_18038EBBC((void **)(a1 + 40));
}
