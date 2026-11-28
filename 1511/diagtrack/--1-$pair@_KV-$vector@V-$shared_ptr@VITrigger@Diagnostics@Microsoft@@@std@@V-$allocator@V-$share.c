/*
 * XREFs of ??1?$pair@_KV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAA@XZ @ 0x1800D366C
 * Callers:
 *     _std::map_unsigned___int64_std::vector_std::shared_ptr_Microsoft::Diagnostics::ITrigger__std::allocator_std::shared_ptr_Microsoft::Diagnostics::ITrigger______std::less_unsigned___int64__std::allocator_std::pair_unsigned___int64_const__std::vector_std::shared_ptr_Microsoft::Diagnostics::ITrigger__std::allocator_std::shared_ptr_Microsoft::Diagnostics::ITrigger___________::operator[]_::_1_::dtor$1 @ 0x180095734 (_std--map_unsigned___int64_std--vector_std--shared_ptr_Microsoft--Diagnostics--ITri_ea_180095734.c)
 *     _std::map_unsigned___int64_std::vector_std::shared_ptr_Microsoft::Diagnostics::ITrigger__std::allocator_std::shared_ptr_Microsoft::Diagnostics::ITrigger______std::less_unsigned___int64__std::allocator_std::pair_unsigned___int64_const__std::vector_std::shared_ptr_Microsoft::Diagnostics::ITrigger__std::allocator_std::shared_ptr_Microsoft::Diagnostics::ITrigger___________::operator[]_::_1_::dtor$1_0 @ 0x1800D3B50 (_std--map_unsigned___int64_std--vector_std--shared_ptr_Microsoft--Diagnostics--ITri_ea_1800D3B50.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::pair<unsigned __int64,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>::~pair<unsigned __int64,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>(
        __int64 a1)
{
  return std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Tidy(a1 + 8);
}
