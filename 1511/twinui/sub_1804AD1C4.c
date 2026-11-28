/*
 * XREFs of sub_1804AD1C4 @ 0x1804AD1C4
 * Callers:
 *     sub_1804AD1E8 @ 0x1804AD1E8 (sub_1804AD1E8.c)
 *     sub_1804AD360 @ 0x1804AD360 (sub_1804AD360.c)
 *     sub_1804B0EE8 @ 0x1804B0EE8 (sub_1804B0EE8.c)
 *     sub_1805CCF40 @ 0x1805CCF40 (sub_1805CCF40.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1804AD1C4(_QWORD *a1)
{
  _QWORD *v1; // rcx

  *a1 = &off_180696C00;
  v1 = a1 + 1;
  *v1 = off_180612C68;
  sub_1801489A4((__int64)v1);
}
