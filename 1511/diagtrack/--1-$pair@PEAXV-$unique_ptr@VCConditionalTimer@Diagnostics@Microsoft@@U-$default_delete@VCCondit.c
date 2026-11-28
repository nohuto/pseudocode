/*
 * XREFs of ??1?$pair@PEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x1800BF834
 * Callers:
 *     _std::unordered_map_void_____ptr64_std::unique_ptr_Microsoft::Diagnostics::CConditionalTimer_std::default_delete_Microsoft::Diagnostics::CConditionalTimer____std::hash_void_____ptr64__std::equal_to_void_____ptr64__std::allocator_std::pair_void_____ptr64_const_std::unique_ptr_Microsoft::Diagnostics::CConditionalTimer_std::default_delete_Microsoft::Diagnostics::CConditionalTimer_________::operator[]_::_1_::dtor$1 @ 0x180090010 (_std--unordered_map_void_____ptr64_std--unique_ptr_Microsoft--Diagnostics--CConditi_ea_180090010.c)
 * Callees:
 *     <none>
 */

void __fastcall std::pair<void *,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>::~pair<void *,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>(
        __int64 a1,
        __int64 a2)
{
  std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>::_Delete((void **)(a1 + 8), a2);
}
