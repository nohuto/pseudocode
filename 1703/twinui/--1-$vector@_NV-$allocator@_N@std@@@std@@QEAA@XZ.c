/*
 * XREFs of ??1?$vector@_NV?$allocator@_N@std@@@std@@QEAA@XZ @ 0x1802C44E8
 * Callers:
 *     _boost::basic_format_char_std::char_traits_char__std::allocator_char___::basic_format_char_std::char_traits_char__std::allocator_char____::_1_::dtor$1 @ 0x1802C1137 (_boost--basic_format_char_std--char_traits_char__std--allocator_char___--basic_form_ea_1802C1137.c)
 * Callees:
 *     <none>
 */

void __fastcall std::vector<bool>::~vector<bool>(std::vector<bool> *this)
{
  this->_Mysize = 0LL;
  std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)this);
}
