/*
 * XREFs of sub_1800D14D8 @ 0x1800D14D8
 * Callers:
 *     sub_180006510 @ 0x180006510 (sub_180006510.c)
 *     sub_180006F90 @ 0x180006F90 (sub_180006F90.c)
 *     sub_18001CCB0 @ 0x18001CCB0 (sub_18001CCB0.c)
 *     sub_18002923C @ 0x18002923C (sub_18002923C.c)
 *     sub_180029AD4 @ 0x180029AD4 (sub_180029AD4.c)
 *     sub_180029D98 @ 0x180029D98 (sub_180029D98.c)
 *     sub_180049EC0 @ 0x180049EC0 (sub_180049EC0.c)
 *     sub_1800C3104 @ 0x1800C3104 (sub_1800C3104.c)
 *     sub_1800D136C @ 0x1800D136C (sub_1800D136C.c)
 *     sub_1800D153C @ 0x1800D153C (sub_1800D153C.c)
 *     sub_1800D49B0 @ 0x1800D49B0 (sub_1800D49B0.c)
 *     sub_1800FC770 @ 0x1800FC770 (sub_1800FC770.c)
 *     sub_1801061B0 @ 0x1801061B0 (sub_1801061B0.c)
 *     sub_180110B30 @ 0x180110B30 (sub_180110B30.c)
 *     sub_180113214 @ 0x180113214 (sub_180113214.c)
 *     sub_180113478 @ 0x180113478 (sub_180113478.c)
 *     sub_180114ED0 @ 0x180114ED0 (sub_180114ED0.c)
 *     sub_18011620C @ 0x18011620C (sub_18011620C.c)
 *     sub_18012CF00 @ 0x18012CF00 (sub_18012CF00.c)
 *     sub_1802BC4D0 @ 0x1802BC4D0 (sub_1802BC4D0.c)
 *     sub_1803551D0 @ 0x1803551D0 (sub_1803551D0.c)
 *     sub_18035DB64 @ 0x18035DB64 (sub_18035DB64.c)
 *     sub_1803E96D8 @ 0x1803E96D8 (sub_1803E96D8.c)
 *     sub_1803EE6F4 @ 0x1803EE6F4 (sub_1803EE6F4.c)
 *     sub_1805243A8 @ 0x1805243A8 (sub_1805243A8.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 *__fastcall sub_1800D14D8(__int64 *a1, __int64 a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v5 = *a1;
    *a1 = a2;
    sub_1800CA7D0(&v5);
  }
  return a1;
}
