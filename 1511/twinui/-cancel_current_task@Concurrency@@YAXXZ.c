/*
 * XREFs of ?cancel_current_task@Concurrency@@YAXXZ @ 0x18014B5B8
 * Callers:
 *     sub_180048CD4 @ 0x180048CD4 (sub_180048CD4.c)
 *     sub_18004A24C @ 0x18004A24C (sub_18004A24C.c)
 *     sub_180052144 @ 0x180052144 (sub_180052144.c)
 *     unknown_libname_3 @ 0x1800CCE98 (unknown_libname_3.c)
 *     sub_1800CCED4 @ 0x1800CCED4 (sub_1800CCED4.c)
 *     sub_1800CCF38 @ 0x1800CCF38 (sub_1800CCF38.c)
 *     sub_1800CD060 @ 0x1800CD060 (sub_1800CD060.c)
 *     sub_1800DB100 @ 0x1800DB100 (sub_1800DB100.c)
 *     sub_18012266C @ 0x18012266C (sub_18012266C.c)
 *     sub_18012B3DC @ 0x18012B3DC (sub_18012B3DC.c)
 *     sub_180143020 @ 0x180143020 (sub_180143020.c)
 *     sub_18014B670 @ 0x18014B670 (sub_18014B670.c)
 *     sub_180175269 @ 0x180175269 (sub_180175269.c)
 *     sub_1802141BC @ 0x1802141BC (sub_1802141BC.c)
 *     sub_18022C514 @ 0x18022C514 (sub_18022C514.c)
 *     sub_180234CF4 @ 0x180234CF4 (sub_180234CF4.c)
 *     sub_18027D648 @ 0x18027D648 (sub_18027D648.c)
 *     sub_18028B6C0 @ 0x18028B6C0 (sub_18028B6C0.c)
 *     sub_18028B744 @ 0x18028B744 (sub_18028B744.c)
 *     sub_18028BEB8 @ 0x18028BEB8 (sub_18028BEB8.c)
 *     sub_1803D92A0 @ 0x1803D92A0 (sub_1803D92A0.c)
 *     sub_1803D96B0 @ 0x1803D96B0 (sub_1803D96B0.c)
 *     sub_1803D9CB0 @ 0x1803D9CB0 (sub_1803D9CB0.c)
 *     sub_1803DC670 @ 0x1803DC670 (sub_1803DC670.c)
 *     sub_1803DC6D0 @ 0x1803DC6D0 (sub_1803DC6D0.c)
 *     sub_1803DC730 @ 0x1803DC730 (sub_1803DC730.c)
 *     sub_1803E4544 @ 0x1803E4544 (sub_1803E4544.c)
 *     sub_18043CD80 @ 0x18043CD80 (sub_18043CD80.c)
 * Callees:
 *     sub_18014B428 @ 0x18014B428 (sub_18014B428.c)
 *     _CxxThrowException @ 0x18014B90C (_CxxThrowException.c)
 */

void __noreturn Concurrency::cancel_current_task(void)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  sub_18014B428((exception *)pExceptionObject);
  throw (std::bad_alloc *)pExceptionObject;
}
