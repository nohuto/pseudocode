/*
 * XREFs of _boost::io::basic_oaltstringstream_char_std::char_traits_char__std::allocator_char___::basic_oaltstringstream_char_std::char_traits_char__std::allocator_char____::_1_::dtor$0 @ 0x1800E0F0C
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_ios@GU?$char_traits@G@std@@@std@@UEAA@XZ @ 0x18012DDE4 (--1-$basic_ios@GU-$char_traits@G@std@@@std@@UEAA@XZ.c)
 */

__int64 __fastcall boost::io::basic_oaltstringstream_char_std::char_traits_char__std::allocator_char___::basic_oaltstringstream_char_std::char_traits_char__std::allocator_char____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 96) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 96) &= ~1u;
    return std::basic_ios<unsigned short>::~basic_ios<unsigned short,std::char_traits<unsigned short>>(*(_QWORD *)(a2 + 80) + 32LL);
  }
  return result;
}
