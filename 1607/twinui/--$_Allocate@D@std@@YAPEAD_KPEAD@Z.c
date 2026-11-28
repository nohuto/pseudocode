/*
 * XREFs of ??$_Allocate@D@std@@YAPEAD_KPEAD@Z @ 0x180293788
 * Callers:
 *     _std::basic_string_char_std::char_traits_char__std::allocator_char___::_Copy_::_1_::catch$1 @ 0x1801EFF70 (_std--basic_string_char_std--char_traits_char__std--allocator_char___--_Copy_--_1_--catch$1.c)
 *     ?overflow@?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@MEAAHH@Z @ 0x1803D4B80 (-overflow@-$basic_altstringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@io@boost@@MEAAHH@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801AB774 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1801AB928 (-_Xbad_alloc@std@@YAXXZ.c)
 */

void *__fastcall std::_Allocate<char>(size_t a1)
{
  void *result; // rax

  result = 0LL;
  if ( a1 )
  {
    result = operator new(a1);
    if ( !result )
      std::_Xbad_alloc();
  }
  return result;
}
