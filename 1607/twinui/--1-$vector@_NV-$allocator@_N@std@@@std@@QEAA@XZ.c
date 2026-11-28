/*
 * XREFs of ??1?$vector@_NV?$allocator@_N@std@@@std@@QEAA@XZ @ 0x1803C1EE4
 * Callers:
 *     _boost::basic_format_char_std::char_traits_char__std::allocator_char___::basic_format_char_std::char_traits_char__std::allocator_char____::_1_::dtor$1 @ 0x1803BE547 (_boost--basic_format_char_std--char_traits_char__std--allocator_char___--basic_form_ea_1803BE547.c)
 * Callees:
 *     <none>
 */

void __fastcall std::vector<bool>::~vector<bool>(__int64 a1)
{
  *(_QWORD *)(a1 + 24) = 0LL;
  std::vector<HWND__ *>::_Tidy(a1);
}
