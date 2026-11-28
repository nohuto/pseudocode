/*
 * XREFs of sub_1803D5A40 @ 0x1803D5A40
 * Callers:
 *     sub_180173632 @ 0x180173632 (sub_180173632.c)
 *     sub_180174E1B @ 0x180174E1B (sub_180174E1B.c)
 *     sub_1803DAD81 @ 0x1803DAD81 (sub_1803DAD81.c)
 * Callees:
 *     sub_1803DE38C @ 0x1803DE38C (sub_1803DE38C.c)
 */

void __fastcall sub_1803D5A40(void **a1)
{
  sub_1803DE38C(a1);
  operator delete(*a1);
}
