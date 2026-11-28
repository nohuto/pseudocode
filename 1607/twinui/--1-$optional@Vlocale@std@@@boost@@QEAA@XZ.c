/*
 * XREFs of ??1?$optional@Vlocale@std@@@boost@@QEAA@XZ @ 0x1803C1780
 * Callers:
 *     _boost::basic_format_char_std::char_traits_char__std::allocator_char___::basic_format_char_std::char_traits_char__std::allocator_char____::_1_::dtor$4 @ 0x1803BE577 (_boost--basic_format_char_std--char_traits_char__std--allocator_char___--basic_form_ea_1803BE577.c)
 * Callees:
 *     ??1locale@std@@QEAA@XZ @ 0x1801ABF94 (--1locale@std@@QEAA@XZ.c)
 */

void __fastcall boost::optional<std::locale>::~optional<std::locale>(_BYTE *a1)
{
  if ( *a1 )
  {
    std::locale::~locale((std::locale *)(a1 + 8));
    *a1 = 0;
  }
}
