/*
 * XREFs of ??1?$pair@PEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800C759C
 * Callers:
 *     _Microsoft::Diagnostics::CTransition::SetTransitionFilters_::_1_::dtor$0 @ 0x180092B18 (_Microsoft--Diagnostics--CTransition--SetTransitionFilters_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CTransition::Parse_::_1_::dtor$13 @ 0x180093CD4 (_Microsoft--Diagnostics--CTransition--Parse_--_1_--dtor$13.c)
 *     _std::map_void_____ptr64_std::shared_ptr_Microsoft::Diagnostics::CRegistryBasedMetadata__std::less_void_____ptr64__std::allocator_std::pair_void_____ptr64_const_std::shared_ptr_Microsoft::Diagnostics::CRegistryBasedMetadata_______::operator[]_::_1_::dtor$1 @ 0x1800C77DC (_std--map_void_____ptr64_std--shared_ptr_Microsoft--Diagnostics--CRegistryBasedMeta_ea_1800C77DC.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::pair<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>::~pair<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>(
        __int64 a1,
        __int64 a2)
{
  std::_Ref_count_base *v2; // rcx

  v2 = *(std::_Ref_count_base **)(a1 + 16);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2, a2);
}
