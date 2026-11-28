/*
 * XREFs of sub_1803498A8 @ 0x1803498A8
 * Callers:
 *     sub_180349168 @ 0x180349168 (sub_180349168.c)
 *     sub_180349A00 @ 0x180349A00 (sub_180349A00.c)
 * Callees:
 *     sub_1800566C0 @ 0x1800566C0 (sub_1800566C0.c)
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     sub_1802D5774 @ 0x1802D5774 (sub_1802D5774.c)
 *     sub_180324878 @ 0x180324878 (sub_180324878.c)
 */

_QWORD *__fastcall sub_1803498A8(_QWORD *a1)
{
  void *v1; // rdi
  _QWORD *v3; // rcx

  v1 = (void *)a1[2];
  if ( v1 )
  {
    sub_1802D5774(a1[2]);
    sub_1800566C0(v1);
  }
  v3 = (_QWORD *)a1[3];
  if ( v3 )
    sub_180324878(v3);
  *a1 = off_180612C68;
  sub_1801489A4((__int64)a1);
  operator delete(a1);
  return a1;
}
