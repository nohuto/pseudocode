/*
 * XREFs of _std::_Hash_std::_Uset_traits_Microsoft::WRL::ComPtr_IImmersiveMonitor__std::_Uhash_compare_Microsoft::WRL::ComPtr_IImmersiveMonitor__std::hash_Microsoft::WRL::ComPtr_IImmersiveMonitor____std::equal_to_Microsoft::WRL::ComPtr_IImmersiveMonitor______std::allocator_Microsoft::WRL::ComPtr_IImmersiveMonitor____0___::_Insert_Microsoft::WRL::ComPtr_IImmersiveMonitor__const_&___ptr64_std::_List_unchecked_const_iterator_std::_List_val_std::_List_simple_types_Microsoft::WRL::ComPtr_IImmersiveMonitor______std::_Iterator_base0____::_1_::catch$1 @ 0x1801FFDF6
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180120EA8 (_CxxThrowException_0.c)
 *     ?erase@?$list@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@@2@@Z @ 0x18020233C (-erase@-$list@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@UIImmersiveMo.c)
 */

void __fastcall __noreturn std::_Hash_std::_Uset_traits_Microsoft::WRL::ComPtr_IImmersiveMonitor__std::_Uhash_compare_Microsoft::WRL::ComPtr_IImmersiveMonitor__std::hash_Microsoft::WRL::ComPtr_IImmersiveMonitor____std::equal_to_Microsoft::WRL::ComPtr_IImmersiveMonitor______std::allocator_Microsoft::WRL::ComPtr_IImmersiveMonitor____0___::_Insert_Microsoft::WRL::ComPtr_IImmersiveMonitor__const_____ptr64_std::_List_unchecked_const_iterator_std::_List_val_std::_List_simple_types_Microsoft::WRL::ComPtr_IImmersiveMonitor______std::_Iterator_base0____::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  std::list<Microsoft::WRL::ComPtr<IImmersiveMonitor>>::erase(
    *(std::list<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,BadgeWindowPositionCache::PersistedBadgePosition>> **)(a2 + 112),
    (std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,BadgeWindowPositionCache::PersistedBadgePosition> > > > *)(a2 + 56),
    *(std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,BadgeWindowPositionCache::PersistedBadgePosition> > > > *)(a2 + 136));
  throw;
}
