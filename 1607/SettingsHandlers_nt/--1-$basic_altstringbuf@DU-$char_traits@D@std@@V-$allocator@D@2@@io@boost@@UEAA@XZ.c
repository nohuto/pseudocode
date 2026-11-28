/*
 * XREFs of ??1?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@UEAA@XZ @ 0x180266D98
 * Callers:
 *     _boost::basic_format_char_std::char_traits_char__std::allocator_char___::basic_format_char_std::char_traits_char__std::allocator_char____::_1_::dtor$3 @ 0x180263C4F (_boost--basic_format_char_std--char_traits_char__std--allocator_char___--basic_form_ea_180263C4F.c)
 *     ??1?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEAA@XZ @ 0x180266E08 (--1-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEAA@XZ.c)
 *     ??_G?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@UEAAPEAXI@Z @ 0x18026A320 (--_G-$basic_altstringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@io@boost@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char>>::~basic_altstringbuf<char,std::char_traits<char>,std::allocator<char>>(
        __int64 a1)
{
  bool v1; // zf
  _QWORD *v3; // rax

  v1 = *(_BYTE *)(a1 + 112) == 0;
  *(_QWORD *)a1 = &boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char>>::`vftable';
  if ( !v1 )
    operator delete(**(void ***)(a1 + 24));
  v3 = *(_QWORD **)(a1 + 24);
  *(_BYTE *)(a1 + 112) = 0;
  *v3 = 0LL;
  **(_QWORD **)(a1 + 56) = 0LL;
  **(_DWORD **)(a1 + 80) = 0;
  **(_QWORD **)(a1 + 32) = 0LL;
  **(_QWORD **)(a1 + 64) = 0LL;
  **(_DWORD **)(a1 + 88) = 0;
  *(_QWORD *)(a1 + 104) = 0LL;
  return std::streambuf::~streambuf<char,std::char_traits<char>>(a1);
}
