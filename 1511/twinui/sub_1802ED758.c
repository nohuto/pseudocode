/*
 * XREFs of sub_1802ED758 @ 0x1802ED758
 * Callers:
 *     sub_1802ED834 @ 0x1802ED834 (sub_1802ED834.c)
 *     sub_1802EDCF0 @ 0x1802EDCF0 (sub_1802EDCF0.c)
 *     sub_1802EE320 @ 0x1802EE320 (sub_1802EE320.c)
 *     sub_1802F1434 @ 0x1802F1434 (sub_1802F1434.c)
 *     sub_1802F4870 @ 0x1802F4870 (sub_1802F4870.c)
 *     sub_1802F922C @ 0x1802F922C (sub_1802F922C.c)
 *     sub_1802F953C @ 0x1802F953C (sub_1802F953C.c)
 *     sub_180306560 @ 0x180306560 (sub_180306560.c)
 *     sub_180306F38 @ 0x180306F38 (sub_180306F38.c)
 *     sub_18030B4A4 @ 0x18030B4A4 (sub_18030B4A4.c)
 *     sub_18030B548 @ 0x18030B548 (sub_18030B548.c)
 *     sub_18031D108 @ 0x18031D108 (sub_18031D108.c)
 *     sub_180320FC8 @ 0x180320FC8 (sub_180320FC8.c)
 *     sub_180337C7C @ 0x180337C7C (sub_180337C7C.c)
 *     sub_18033D7F8 @ 0x18033D7F8 (sub_18033D7F8.c)
 *     sub_1805AB1F0 @ 0x1805AB1F0 (sub_1805AB1F0.c)
 *     sub_1805B1FE4 @ 0x1805B1FE4 (sub_1805B1FE4.c)
 *     sub_1805B4460 @ 0x1805B4460 (sub_1805B4460.c)
 *     sub_1805BA328 @ 0x1805BA328 (sub_1805BA328.c)
 *     sub_1805BAD80 @ 0x1805BAD80 (sub_1805BAD80.c)
 *     sub_1805BCA64 @ 0x1805BCA64 (sub_1805BCA64.c)
 *     sub_1805BFF00 @ 0x1805BFF00 (sub_1805BFF00.c)
 *     sub_1805C0680 @ 0x1805C0680 (sub_1805C0680.c)
 * Callees:
 *     sub_1802F02EC @ 0x1802F02EC (sub_1802F02EC.c)
 */

void __fastcall sub_1802ED758(_QWORD *a1)
{
  void *v1; // rbx

  v1 = (void *)*a1;
  if ( *a1 )
  {
    sub_1802F02EC(*a1);
    operator delete(v1);
  }
}
