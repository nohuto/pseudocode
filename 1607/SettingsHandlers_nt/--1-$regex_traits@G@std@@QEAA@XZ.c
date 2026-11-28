/*
 * XREFs of ??1?$regex_traits@G@std@@QEAA@XZ @ 0x1801279EC
 * Callers:
 *     _std::basic_regex_unsigned_short_std::regex_traits_unsigned_short___::basic_regex_unsigned_short_std::regex_traits_unsigned_short____::_1_::dtor$0 @ 0x180126D39 (_std--basic_regex_unsigned_short_std--regex_traits_unsigned_short___--basic_regex_unsigned_short.c)
 *     _WUUtil::_anonymous_namespace_::GetMatchingRegex_::_1_::dtor$1 @ 0x1802A46C5 (_WUUtil--_anonymous_namespace_--GetMatchingRegex_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall std::regex_traits<unsigned short>::~regex_traits<unsigned short>(__int64 a1)
{
  std::locale::~locale((std::locale *)(a1 + 16));
}
