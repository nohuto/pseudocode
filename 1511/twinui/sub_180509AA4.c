/*
 * XREFs of sub_180509AA4 @ 0x180509AA4
 * Callers:
 *     sub_18050993C @ 0x18050993C (sub_18050993C.c)
 * Callees:
 *     sub_1801142A0 @ 0x1801142A0 (sub_1801142A0.c)
 *     sub_1805099F0 @ 0x1805099F0 (sub_1805099F0.c)
 */

_QWORD *__fastcall sub_180509AA4(_QWORD *a1)
{
  sub_1805099F0((__int64)a1);
  sub_1801142A0((__int64)(a1 + 22));
  *a1 = off_18069C990;
  a1[2] = off_18069C968;
  a1[3] = off_18069C808;
  a1[4] = off_18069C940;
  a1[20] = off_18069C9C0;
  return a1;
}
