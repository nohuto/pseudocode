/*
 * XREFs of ??1?$stream_format_state@DU?$char_traits@D@std@@@detail@io@boost@@QEAA@XZ @ 0x1802678D8
 * Callers:
 *     _boost::io::detail::format_item_char_std::char_traits_char__std::allocator_char___::format_item_char_std::char_traits_char__std::allocator_char____::_1_::dtor$2 @ 0x1802654DC (_boost--io--detail--format_item_char_std--char_traits_char__std--allocator_char___-_ea_1802654DC.c)
 * Callees:
 *     ??1locale@std@@QEAA@XZ @ 0x18001D3C4 (--1locale@std@@QEAA@XZ.c)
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
