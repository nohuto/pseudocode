/*
 * XREFs of ??1?$optional@Vlocale@std@@@boost@@QEAA@XZ @ 0x1802C3E5C
 * Callers:
 *     _boost::basic_format_char_std::char_traits_char__std::allocator_char___::basic_format_char_std::char_traits_char__std::allocator_char____::_1_::dtor$4 @ 0x1802C1167 (_boost--basic_format_char_std--char_traits_char__std--allocator_char___--basic_form_ea_1802C1167.c)
 * Callees:
 *     ??1locale@std@@QEAA@XZ @ 0x1800FF9B8 (--1locale@std@@QEAA@XZ.c)
 */

void __fastcall boost::optional<std::locale>::~optional<std::locale>(boost::optional<std::locale> *this)
{
  if ( this->m_initialized )
  {
    std::locale::~locale((std::locale *)&this->m_storage);
    this->m_initialized = 0;
  }
}
