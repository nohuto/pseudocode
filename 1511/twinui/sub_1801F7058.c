/*
 * XREFs of sub_1801F7058 @ 0x1801F7058
 * Callers:
 *     sub_1801FF3F0 @ 0x1801FF3F0 (sub_1801FF3F0.c)
 *     sub_1801FF4F0 @ 0x1801FF4F0 (sub_1801FF4F0.c)
 *     sub_1802753A4 @ 0x1802753A4 (sub_1802753A4.c)
 *     sub_18059BEE0 @ 0x18059BEE0 (sub_18059BEE0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 __fastcall sub_1801F7058(__int64 a1, __int64 *a2)
{
  sub_180008184(a2);
  return RoGetActivationFactory(a1, &unk_1805EF240, a2);
}
