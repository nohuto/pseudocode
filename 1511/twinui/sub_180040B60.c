/*
 * XREFs of sub_180040B60 @ 0x180040B60
 * Callers:
 *     sub_18003FE30 @ 0x18003FE30 (sub_18003FE30.c)
 * Callees:
 *     sub_18004001C @ 0x18004001C (sub_18004001C.c)
 *     sub_1801142A0 @ 0x1801142A0 (sub_1801142A0.c)
 */

_QWORD *__fastcall sub_180040B60(_QWORD *a1)
{
  sub_18004001C((__int64)a1);
  sub_1801142A0(a1 + 22);
  *a1 = off_1805FD7C0;
  a1[2] = off_1805FD4B8;
  a1[3] = off_1805FD438;
  a1[4] = off_1805FD798;
  a1[20] = off_1805FD758;
  return a1;
}
