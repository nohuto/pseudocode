/*
 * XREFs of sub_1800E3948 @ 0x1800E3948
 * Callers:
 *     sub_18013C35C @ 0x18013C35C (sub_18013C35C.c)
 * Callees:
 *     sub_1801456D4 @ 0x1801456D4 (sub_1801456D4.c)
 *     sub_18014B82C @ 0x18014B82C (sub_18014B82C.c)
 */

_QWORD *__fastcall sub_1800E3948(_QWORD *a1)
{
  sub_1801456D4();
  *a1 = off_180606D80;
  a1[2] = off_180604278;
  a1[3] = off_180607B20;
  a1[8] = off_180607B40;
  sub_18014B82C(a1 + 10, 8LL, 3LL, unknown_libname_1, sub_1801E11E0);
  return a1;
}
