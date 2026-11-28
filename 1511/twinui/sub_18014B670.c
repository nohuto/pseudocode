/*
 * XREFs of sub_18014B670 @ 0x18014B670
 * Callers:
 *     sub_180048CD4 @ 0x180048CD4 (sub_180048CD4.c)
 *     sub_18004A24C @ 0x18004A24C (sub_18004A24C.c)
 *     sub_180051894 @ 0x180051894 (sub_180051894.c)
 *     sub_180052144 @ 0x180052144 (sub_180052144.c)
 *     sub_180052A64 @ 0x180052A64 (sub_180052A64.c)
 *     sub_180058C04 @ 0x180058C04 (sub_180058C04.c)
 *     unknown_libname_3 @ 0x1800CCE98 (unknown_libname_3.c)
 *     sub_1800CCED4 @ 0x1800CCED4 (sub_1800CCED4.c)
 *     sub_1800CCF38 @ 0x1800CCF38 (sub_1800CCF38.c)
 *     sub_1800CD060 @ 0x1800CD060 (sub_1800CD060.c)
 *     sub_1800DB100 @ 0x1800DB100 (sub_1800DB100.c)
 *     sub_18012266C @ 0x18012266C (sub_18012266C.c)
 *     sub_1801278BC @ 0x1801278BC (sub_1801278BC.c)
 *     sub_180128C0C @ 0x180128C0C (sub_180128C0C.c)
 *     sub_18012B3DC @ 0x18012B3DC (sub_18012B3DC.c)
 *     sub_180143020 @ 0x180143020 (sub_180143020.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180175269 @ 0x180175269 (sub_180175269.c)
 *     sub_1801F3B44 @ 0x1801F3B44 (sub_1801F3B44.c)
 *     sub_1802141BC @ 0x1802141BC (sub_1802141BC.c)
 *     sub_18022C514 @ 0x18022C514 (sub_18022C514.c)
 *     sub_180234098 @ 0x180234098 (sub_180234098.c)
 *     sub_180234CF4 @ 0x180234CF4 (sub_180234CF4.c)
 *     sub_18027D648 @ 0x18027D648 (sub_18027D648.c)
 *     sub_18028B6C0 @ 0x18028B6C0 (sub_18028B6C0.c)
 *     sub_18028B744 @ 0x18028B744 (sub_18028B744.c)
 *     sub_18028BEB8 @ 0x18028BEB8 (sub_18028BEB8.c)
 *     sub_1802ACC40 @ 0x1802ACC40 (sub_1802ACC40.c)
 *     sub_1802C5960 @ 0x1802C5960 (sub_1802C5960.c)
 *     sub_1803D4704 @ 0x1803D4704 (sub_1803D4704.c)
 *     sub_1803D4790 @ 0x1803D4790 (sub_1803D4790.c)
 *     sub_1803D92A0 @ 0x1803D92A0 (sub_1803D92A0.c)
 *     sub_1803D96B0 @ 0x1803D96B0 (sub_1803D96B0.c)
 *     sub_1803D9CB0 @ 0x1803D9CB0 (sub_1803D9CB0.c)
 *     sub_1803DC670 @ 0x1803DC670 (sub_1803DC670.c)
 *     sub_1803DC6D0 @ 0x1803DC6D0 (sub_1803DC6D0.c)
 *     sub_1803DC730 @ 0x1803DC730 (sub_1803DC730.c)
 *     sub_1803E4544 @ 0x1803E4544 (sub_1803E4544.c)
 *     sub_18043A08C @ 0x18043A08C (sub_18043A08C.c)
 *     sub_18043CD80 @ 0x18043CD80 (sub_18043CD80.c)
 *     sub_1805942EC @ 0x1805942EC (sub_1805942EC.c)
 * Callees:
 *     ?cancel_current_task@Concurrency@@YAXXZ @ 0x18014B5B8 (-cancel_current_task@Concurrency@@YAXXZ.c)
 *     _callnewh @ 0x18014B930 (_callnewh.c)
 */

void *__fastcall sub_18014B670(size_t Size)
{
  size_t i; // rbx
  void *result; // rax

  for ( i = Size; ; Size = i )
  {
    result = malloc(Size);
    if ( result )
      break;
    if ( !callnewh(i) )
      Concurrency::cancel_current_task();
  }
  return result;
}
