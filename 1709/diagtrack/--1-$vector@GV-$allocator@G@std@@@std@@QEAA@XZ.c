/*
 * XREFs of ??1?$vector@GV?$allocator@G@std@@@std@@QEAA@XZ @ 0x180189194
 * Callers:
 *     _Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_1_::dtor$5 @ 0x18001997B (_Microsoft--Diagnostics--RunExeHelperDef--RunExecutable_--_1_--dtor$5.c)
 *     _std::_Regex_traits_unsigned_short_::transform_primary_unsigned_short_const_____ptr64__::_1_::dtor$1 @ 0x18018868B (_std--_Regex_traits_unsigned_short_--transform_primary_unsigned_short_const_____ptr_ea_18018868B.c)
 *     _std::_Regex_traits_unsigned_short_::transform_primary_std::_String_iterator_std::_String_val_std::_Simple_types_unsigned_short________::_1_::dtor$1 @ 0x1801887B8 (_std--_Regex_traits_unsigned_short_--transform_primary_std--_String_iterator_std--__ea_1801887B8.c)
 *     _Microsoft::Diagnostics::Utils::String::AddEnvironmentVariableToBlock_::_1_::dtor$0 @ 0x1801AAF48 (_Microsoft--Diagnostics--Utils--String--AddEnvironmentVariableToBlock_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::vector<unsigned short>::~vector<unsigned short>(__int64 a1)
{
  return std::vector<unsigned short>::_Tidy(a1);
}
