/*
 * XREFs of sub_18050A684 @ 0x18050A684
 * Callers:
 *     sub_18050A51C @ 0x18050A51C (sub_18050A51C.c)
 * Callees:
 *     sub_1801142A0 @ 0x1801142A0 (sub_1801142A0.c)
 *     sub_18050A5D0 @ 0x18050A5D0 (sub_18050A5D0.c)
 */

_QWORD *__fastcall sub_18050A684(_QWORD *a1)
{
  sub_18050A5D0((__int64)a1);
  sub_1801142A0((__int64)(a1 + 22));
  *a1 = off_18069CA78;
  a1[2] = off_18069CB80;
  a1[3] = off_18069CB00;
  a1[4] = off_18069CAD8;
  a1[20] = off_18069CAA8;
  return a1;
}
