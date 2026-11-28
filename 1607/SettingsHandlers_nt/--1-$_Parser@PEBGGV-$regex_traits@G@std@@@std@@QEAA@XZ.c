/*
 * XREFs of ??1?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@QEAA@XZ @ 0x180127918
 * Callers:
 *     _std::basic_regex_unsigned_short_std::regex_traits_unsigned_short___::basic_regex_unsigned_short_std::regex_traits_unsigned_short____::_1_::dtor$1 @ 0x180126D49 (_std--basic_regex_unsigned_short_std--regex_traits_unsigned_short___--basic_regex_u_ea_180126D49.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::~_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>(
        __int64 a1)
{
  *(_QWORD *)(a1 + 56) = 0LL;
  std::vector<UDPEntry *>::~vector<UDPEntry *>(a1 + 32);
}
