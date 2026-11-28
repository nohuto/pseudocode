/*
 * XREFs of ??1?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800BF850
 * Callers:
 *     _std::unordered_map_void_____ptr64_std::unique_ptr_Microsoft::Diagnostics::CConditionalTimer_std::default_delete_Microsoft::Diagnostics::CConditionalTimer____std::hash_void_____ptr64__std::equal_to_void_____ptr64__std::allocator_std::pair_void_____ptr64_const_std::unique_ptr_Microsoft::Diagnostics::CConditionalTimer_std::default_delete_Microsoft::Diagnostics::CConditionalTimer_________::operator[]_::_1_::dtor$0 @ 0x180090004 (_std--unordered_map_void_____ptr64_std--unique_ptr_Microsoft--Diagnostics--CConditionalTimer_std.c)
 *     _Microsoft::Diagnostics::CSystemStateManager::RegisterConditionalTimer_::_1_::dtor$1 @ 0x1800900D2 (_Microsoft--Diagnostics--CSystemStateManager--RegisterConditionalTimer_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>::~unique_ptr<Microsoft::Diagnostics::CConditionalTimer>(
        void **a1,
        __int64 a2)
{
  std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>::_Delete(a1, a2);
}
