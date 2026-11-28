/*
 * XREFs of _std::_Hash_std::_Umap_traits_Microsoft::WRL::ComPtr_IApplicationView__BadgeWindowPositionCache::PersistedBadgePosition_std::_Uhash_compare_Microsoft::WRL::ComPtr_IApplicationView__std::hash_Microsoft::WRL::ComPtr_IApplicationView____std::equal_to_Microsoft::WRL::ComPtr_IApplicationView______std::allocator_std::pair_Microsoft::WRL::ComPtr_IApplicationView__const__BadgeWindowPositionCache::PersistedBadgePosition____0___::_Insert_std::pair_Microsoft::WRL::ComPtr_IApplicationView__const__BadgeWindowPositionCache::PersistedBadgePosition__&___ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_Microsoft::WRL::ComPtr_IApplicationView__const__BadgeWindowPositionCache::PersistedBadgePosition__________::_1_::catch$1 @ 0x180358BAD
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1801CDEF4 (_CxxThrowException_0.c)
 *     ?erase@?$list@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@std@@@std@@@2@@Z @ 0x18035A690 (-erase@-$list@U-$pair@$$CBV-$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@B.c)
 */

void __fastcall __noreturn std::_Hash_std::_Umap_traits_Microsoft::WRL::ComPtr_IApplicationView__BadgeWindowPositionCache::PersistedBadgePosition_std::_Uhash_compare_Microsoft::WRL::ComPtr_IApplicationView__std::hash_Microsoft::WRL::ComPtr_IApplicationView____std::equal_to_Microsoft::WRL::ComPtr_IApplicationView______std::allocator_std::pair_Microsoft::WRL::ComPtr_IApplicationView__const__BadgeWindowPositionCache::PersistedBadgePosition____0___::_Insert_std::pair_Microsoft::WRL::ComPtr_IApplicationView__const__BadgeWindowPositionCache::PersistedBadgePosition______ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_Microsoft::WRL::ComPtr_IApplicationView__const__BadgeWindowPositionCache::PersistedBadgePosition__________::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  std::list<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>>::erase(
    *(_QWORD *)(a2 + 96),
    a2 + 112,
    *(_QWORD *)(a2 + 120));
  throw;
}
