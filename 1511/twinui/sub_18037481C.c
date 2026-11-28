/*
 * XREFs of sub_18037481C @ 0x18037481C
 * Callers:
 *     sub_180367940 @ 0x180367940 (sub_180367940.c)
 *     sub_1803748C0 @ 0x1803748C0 (sub_1803748C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 __fastcall sub_18037481C(_QWORD *a1)
{
  *a1 = off_18067B778;
  sub_180008184(a1 + 1);
  sub_180008184(a1 + 2);
  return sub_180008184(a1 + 1);
}
