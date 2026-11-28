/*
 * XREFs of sub_1801FA08C @ 0x1801FA08C
 * Callers:
 *     sub_1801FA10C @ 0x1801FA10C (sub_1801FA10C.c)
 *     sub_1801FAD10 @ 0x1801FAD10 (sub_1801FAD10.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

__int64 __fastcall sub_1801FA08C(__int64 a1)
{
  sub_180008184((__int64 *)(a1 + 88));
  sub_1800CA7D0((__int64 *)(a1 + 80));
  return sub_1801F9FF0(a1);
}
