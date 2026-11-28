/*
 * XREFs of sub_1803C74FC @ 0x1803C74FC
 * Callers:
 *     sub_1803C730C @ 0x1803C730C (sub_1803C730C.c)
 * Callees:
 *     sub_1800AEFD0 @ 0x1800AEFD0 (sub_1800AEFD0.c)
 */

__int64 *__fastcall sub_1803C74FC(_QWORD *a1)
{
  *a1 = off_180680DA8;
  sub_1800AEFD0(a1);
  return sub_1800AEF1C((__int64)a1);
}
