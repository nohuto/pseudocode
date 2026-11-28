/*
 * XREFs of sub_1803E1040 @ 0x1803E1040
 * Callers:
 *     sub_1803DC790 @ 0x1803DC790 (sub_1803DC790.c)
 *     sub_1803DCA78 @ 0x1803DCA78 (sub_1803DCA78.c)
 *     sub_1803E3D80 @ 0x1803E3D80 (sub_1803E3D80.c)
 *     sub_1803E3F48 @ 0x1803E3F48 (sub_1803E3F48.c)
 * Callees:
 *     sub_1800A35D0 @ 0x1800A35D0 (sub_1800A35D0.c)
 */

void __fastcall sub_1803E1040(_QWORD *a1)
{
  *a1 = off_1806829E0;
  sub_1800A35D0((__int64)a1);
  sub_1800A3A40((__int64)a1);
}
