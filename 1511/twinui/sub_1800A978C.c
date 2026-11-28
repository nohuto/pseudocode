/*
 * XREFs of sub_1800A978C @ 0x1800A978C
 * Callers:
 *     sub_18000C340 @ 0x18000C340 (sub_18000C340.c)
 *     sub_18000E150 @ 0x18000E150 (sub_18000E150.c)
 *     sub_1800481D4 @ 0x1800481D4 (sub_1800481D4.c)
 *     sub_1800523F0 @ 0x1800523F0 (sub_1800523F0.c)
 *     sub_1800530F4 @ 0x1800530F4 (sub_1800530F4.c)
 *     sub_18005793C @ 0x18005793C (sub_18005793C.c)
 *     sub_1800A76B0 @ 0x1800A76B0 (sub_1800A76B0.c)
 *     sub_1800A8130 @ 0x1800A8130 (sub_1800A8130.c)
 *     sub_1800AC430 @ 0x1800AC430 (sub_1800AC430.c)
 *     sub_180235290 @ 0x180235290 (sub_180235290.c)
 *     sub_18028E5D4 @ 0x18028E5D4 (sub_18028E5D4.c)
 *     sub_180290D00 @ 0x180290D00 (sub_180290D00.c)
 *     sub_180296948 @ 0x180296948 (sub_180296948.c)
 *     sub_1802993E0 @ 0x1802993E0 (sub_1802993E0.c)
 *     sub_1802A6260 @ 0x1802A6260 (sub_1802A6260.c)
 *     sub_1803DAE7C @ 0x1803DAE7C (sub_1803DAE7C.c)
 *     sub_1803DAFF4 @ 0x1803DAFF4 (sub_1803DAFF4.c)
 *     sub_1803DCE90 @ 0x1803DCE90 (sub_1803DCE90.c)
 *     sub_1803DF610 @ 0x1803DF610 (sub_1803DF610.c)
 *     sub_1803DF6C0 @ 0x1803DF6C0 (sub_1803DF6C0.c)
 *     sub_1803DF770 @ 0x1803DF770 (sub_1803DF770.c)
 *     sub_1803DF8B0 @ 0x1803DF8B0 (sub_1803DF8B0.c)
 *     sub_1803DF9F0 @ 0x1803DF9F0 (sub_1803DF9F0.c)
 *     sub_1803DFB30 @ 0x1803DFB30 (sub_1803DFB30.c)
 *     sub_1803DFC50 @ 0x1803DFC50 (sub_1803DFC50.c)
 *     sub_1803DFD70 @ 0x1803DFD70 (sub_1803DFD70.c)
 *     sub_1803DFE20 @ 0x1803DFE20 (sub_1803DFE20.c)
 *     sub_1803DFED0 @ 0x1803DFED0 (sub_1803DFED0.c)
 *     sub_1803DFF80 @ 0x1803DFF80 (sub_1803DFF80.c)
 *     sub_1803E0030 @ 0x1803E0030 (sub_1803E0030.c)
 *     sub_1803E00F0 @ 0x1803E00F0 (sub_1803E00F0.c)
 *     sub_1803E01B0 @ 0x1803E01B0 (sub_1803E01B0.c)
 *     sub_1803E0270 @ 0x1803E0270 (sub_1803E0270.c)
 *     sub_1803E0320 @ 0x1803E0320 (sub_1803E0320.c)
 *     sub_1803E03E0 @ 0x1803E03E0 (sub_1803E03E0.c)
 *     sub_1803E0490 @ 0x1803E0490 (sub_1803E0490.c)
 *     sub_18043C214 @ 0x18043C214 (sub_18043C214.c)
 *     sub_1804E2D28 @ 0x1804E2D28 (sub_1804E2D28.c)
 *     sub_18054C290 @ 0x18054C290 (sub_18054C290.c)
 *     sub_18055E9FC @ 0x18055E9FC (sub_18055E9FC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_1800A978C(_QWORD *a1, __int64 a2)
{
  *a1 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return a1;
}
