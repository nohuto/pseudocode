/*
 * XREFs of ??1?$stream_format_state@DU?$char_traits@D@std@@@detail@io@boost@@QEAA@XZ @ 0x1800E3F8C
 * Callers:
 *     _boost::io::detail::format_item_char_std::char_traits_char__std::allocator_char___::format_item_char_std::char_traits_char__std::allocator_char____::_1_::dtor$2 @ 0x1800E20F8 (_boost--io--detail--format_item_char_std--char_traits_char__std--allocator_char___-_ea_1800E20F8.c)
 * Callees:
 *     ??1locale@std@@QEAA@XZ @ 0x18001E248 (--1locale@std@@QEAA@XZ.c)
 */

void __fastcall boost::io::detail::stream_format_state<char,std::char_traits<char>>::~stream_format_state<char,std::char_traits<char>>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 32) )
  {
    std::locale::~locale((std::locale *)(a1 + 40));
    *(_BYTE *)(a1 + 32) = 0;
  }
}
