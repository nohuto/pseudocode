/*
 * XREFs of sub_180040D2C @ 0x180040D2C
 * Callers:
 *     sub_18003FD7C @ 0x18003FD7C (sub_18003FD7C.c)
 * Callees:
 *     sub_18003FF68 @ 0x18003FF68 (sub_18003FF68.c)
 *     sub_1801142A0 @ 0x1801142A0 (sub_1801142A0.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_180040D2C(_QWORD *a1)
{
  sub_18003FF68((__int64)a1);
  sub_1801142A0(a1 + 22);
  *a1 = off_1805FD848;
  a1[2] = off_1805FD378;
  a1[3] = off_1805FD2F8;
  a1[4] = off_1805FD820;
  a1[20] = off_1805FD7F0;
  return a1;
}
