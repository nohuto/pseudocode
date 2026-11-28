/*
 * XREFs of sub_180007844 @ 0x180007844
 * Callers:
 *     sub_180005168 @ 0x180005168 (sub_180005168.c)
 *     sub_180005774 @ 0x180005774 (sub_180005774.c)
 *     sub_180005ED0 @ 0x180005ED0 (sub_180005ED0.c)
 *     sub_180006510 @ 0x180006510 (sub_180006510.c)
 *     sub_18000672C @ 0x18000672C (sub_18000672C.c)
 *     sub_180007744 @ 0x180007744 (sub_180007744.c)
 *     sub_180021270 @ 0x180021270 (sub_180021270.c)
 *     sub_180028980 @ 0x180028980 (sub_180028980.c)
 *     sub_180028B98 @ 0x180028B98 (sub_180028B98.c)
 *     sub_180028C70 @ 0x180028C70 (sub_180028C70.c)
 *     sub_18002923C @ 0x18002923C (sub_18002923C.c)
 *     sub_18002969C @ 0x18002969C (sub_18002969C.c)
 *     sub_18002AF64 @ 0x18002AF64 (sub_18002AF64.c)
 *     sub_18002B2E0 @ 0x18002B2E0 (sub_18002B2E0.c)
 *     sub_18002B3CC @ 0x18002B3CC (sub_18002B3CC.c)
 *     sub_18002C980 @ 0x18002C980 (sub_18002C980.c)
 *     sub_18002D09C @ 0x18002D09C (sub_18002D09C.c)
 *     sub_18002EF20 @ 0x18002EF20 (sub_18002EF20.c)
 *     sub_18002F040 @ 0x18002F040 (sub_18002F040.c)
 *     sub_18002F610 @ 0x18002F610 (sub_18002F610.c)
 *     sub_180035EC0 @ 0x180035EC0 (sub_180035EC0.c)
 *     sub_180035F68 @ 0x180035F68 (sub_180035F68.c)
 *     sub_1800380D8 @ 0x1800380D8 (sub_1800380D8.c)
 *     sub_180038440 @ 0x180038440 (sub_180038440.c)
 *     sub_18003A0B0 @ 0x18003A0B0 (sub_18003A0B0.c)
 *     sub_18003A170 @ 0x18003A170 (sub_18003A170.c)
 *     sub_18003A22C @ 0x18003A22C (sub_18003A22C.c)
 *     sub_18003A2E4 @ 0x18003A2E4 (sub_18003A2E4.c)
 *     sub_18003A39C @ 0x18003A39C (sub_18003A39C.c)
 *     sub_18003A454 @ 0x18003A454 (sub_18003A454.c)
 *     sub_18003A500 @ 0x18003A500 (sub_18003A500.c)
 *     sub_18003A568 @ 0x18003A568 (sub_18003A568.c)
 *     sub_18003A614 @ 0x18003A614 (sub_18003A614.c)
 *     sub_1800441EC @ 0x1800441EC (sub_1800441EC.c)
 *     sub_180045DE8 @ 0x180045DE8 (sub_180045DE8.c)
 *     sub_18005EA50 @ 0x18005EA50 (sub_18005EA50.c)
 *     sub_18005EDA4 @ 0x18005EDA4 (sub_18005EDA4.c)
 *     sub_18006129C @ 0x18006129C (sub_18006129C.c)
 *     sub_1800638A4 @ 0x1800638A4 (sub_1800638A4.c)
 *     sub_18008FBC4 @ 0x18008FBC4 (sub_18008FBC4.c)
 *     sub_18008FF2C @ 0x18008FF2C (sub_18008FF2C.c)
 *     sub_1800BA508 @ 0x1800BA508 (sub_1800BA508.c)
 *     sub_1800BBCB0 @ 0x1800BBCB0 (sub_1800BBCB0.c)
 *     sub_1800FC6D0 @ 0x1800FC6D0 (sub_1800FC6D0.c)
 *     sub_180114ED0 @ 0x180114ED0 (sub_180114ED0.c)
 *     sub_180115434 @ 0x180115434 (sub_180115434.c)
 *     sub_180115CF0 @ 0x180115CF0 (sub_180115CF0.c)
 *     sub_180116340 @ 0x180116340 (sub_180116340.c)
 *     sub_180116350 @ 0x180116350 (sub_180116350.c)
 *     sub_180116760 @ 0x180116760 (sub_180116760.c)
 *     sub_180116834 @ 0x180116834 (sub_180116834.c)
 *     sub_1801168CC @ 0x1801168CC (sub_1801168CC.c)
 *     sub_180117548 @ 0x180117548 (sub_180117548.c)
 *     sub_1803E8818 @ 0x1803E8818 (sub_1803E8818.c)
 *     sub_1803EA820 @ 0x1803EA820 (sub_1803EA820.c)
 *     sub_1803EA934 @ 0x1803EA934 (sub_1803EA934.c)
 *     sub_1803EB360 @ 0x1803EB360 (sub_1803EB360.c)
 *     sub_1803F66C0 @ 0x1803F66C0 (sub_1803F66C0.c)
 * Callees:
 *     sub_180063F60 @ 0x180063F60 (sub_180063F60.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180007844(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(__int64); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL);
    if ( v3 == sub_180063F60 )
      return sub_180063F60(v1);
    else
      return v3(v1);
  }
  return result;
}
