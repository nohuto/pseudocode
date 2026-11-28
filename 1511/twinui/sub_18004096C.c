/*
 * XREFs of sub_18004096C @ 0x18004096C
 * Callers:
 *     sub_18003FECC @ 0x18003FECC (sub_18003FECC.c)
 * Callees:
 *     sub_1800400D0 @ 0x1800400D0 (sub_1800400D0.c)
 *     sub_1801142A0 @ 0x1801142A0 (sub_1801142A0.c)
 */

_QWORD *__fastcall sub_18004096C(_QWORD *a1)
{
  sub_1800400D0((__int64)a1);
  sub_1801142A0(a1 + 22);
  *a1 = off_1805FD728;
  a1[2] = off_1805FD608;
  a1[3] = off_1805FD588;
  a1[4] = off_1805FD700;
  a1[20] = off_1805FD6B0;
  return a1;
}
