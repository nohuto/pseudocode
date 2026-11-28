/*
 * XREFs of ??1?$vector@_NV?$allocator@_N@std@@@std@@QEAA@XZ @ 0x18011ACEC
 * Callers:
 *     _std::_Parser_unsigned_short_const_____ptr64_unsigned_short_std::regex_traits_unsigned_short___::_Parser_unsigned_short_const_____ptr64_unsigned_short_std::regex_traits_unsigned_short____::_1_::dtor$0 @ 0x180119E37 (_std--_Parser_unsigned_short_const_____ptr64_unsigned_short_std--regex_traits_unsig_ea_180119E37.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::vector<bool>::~vector<bool>(__int64 a1)
{
  *(_QWORD *)(a1 + 24) = 0LL;
  return std::vector<_GUID>::_Tidy(a1);
}
