/*
 * XREFs of sub_1801F16AC @ 0x1801F16AC
 * Callers:
 *     sub_1801F18D0 @ 0x1801F18D0 (sub_1801F18D0.c)
 *     sub_1801F23D4 @ 0x1801F23D4 (sub_1801F23D4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

__int64 __fastcall sub_1801F16AC(__int64 *a1)
{
  sub_1800CA7D0(a1 + 2);
  sub_180008184(a1 + 1);
  return sub_180008184(a1);
}
