/*
 * XREFs of _std::basic_streambuf_char_std::char_traits_char___::pubimbue_::_1_::dtor$0 @ 0x1800F07F8
 * Callers:
 *     <none>
 * Callees:
 *     ??1locale@std@@QEAA@XZ @ 0x18001E248 (--1locale@std@@QEAA@XZ.c)
 */

void __fastcall std::basic_streambuf_char_std::char_traits_char___::pubimbue_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::locale::~locale(*(std::locale **)(a2 + 72));
  }
}
