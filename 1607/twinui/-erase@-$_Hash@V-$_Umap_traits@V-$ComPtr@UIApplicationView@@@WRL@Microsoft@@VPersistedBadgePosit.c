/*
 * XREFs of ?erase@?$_Hash@V?$_Umap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@V?$_Uhash_compare@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@std@@@std@@@2@@Z @ 0x18035A56C
 * Callers:
 *     _std::_Hash_std::_Umap_traits_Microsoft::WRL::ComPtr_IApplicationView__BadgeWindowPositionCache::PersistedBadgePosition_std::_Uhash_compare_Microsoft::WRL::ComPtr_IApplicationView__std::hash_Microsoft::WRL::ComPtr_IApplicationView____std::equal_to_Microsoft::WRL::ComPtr_IApplicationView______std::allocator_std::pair_Microsoft::WRL::ComPtr_IApplicationView__const__BadgeWindowPositionCache::PersistedBadgePosition____0___::_Insert_std::pair_Microsoft::WRL::ComPtr_IApplicationView__const__BadgeWindowPositionCache::PersistedBadgePosition__&___ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_Microsoft::WRL::ComPtr_IApplicationView__const__BadgeWindowPositionCache::PersistedBadgePosition__________::_1_::catch$0 @ 0x180358BD5 (_std--_Hash_std--_Umap_traits_Microsoft--WRL--ComPtr_IApplicationView__BadgeWindowP_ea_180358BD5.c)
 *     _std::_Hash_std::_Umap_traits_Microsoft::WRL::ComPtr_IApplicationView__BadgeWindowPositionCache::PersistedBadgePosition_std::_Uhash_compare_Microsoft::WRL::ComPtr_IApplicationView__std::hash_Microsoft::WRL::ComPtr_IApplicationView____std::equal_to_Microsoft::WRL::ComPtr_IApplicationView______std::allocator_std::pair_Microsoft::WRL::ComPtr_IApplicationView__const__BadgeWindowPositionCache::PersistedBadgePosition____0___::_Insert_std::pair_Microsoft::WRL::ComPtr_IApplicationView__const__BadgeWindowPositionCache::PersistedBadgePosition__std::_Nil__::_1_::catch$0 @ 0x180358EDF (_std--_Hash_std--_Umap_traits_Microsoft--WRL--ComPtr_IApplicationView__BadgeWindowP_ea_180358EDF.c)
 *     ?ViewDestroyed@BadgeWindowPositionCache@@UEAAJPEAUIApplicationView@@@Z @ 0x180359B60 (-ViewDestroyed@BadgeWindowPositionCache@@UEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?_Hashval@?$_Hash@V?$_Umap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@V?$_Uhash_compare@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@7@$0A@@std@@@std@@IEBA_KAEBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@Z @ 0x180359E50 (-_Hashval@-$_Hash@V-$_Umap_traits@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePo.c)
 *     ?erase@?$list@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@std@@@std@@@2@@Z @ 0x18035A690 (-erase@-$list@U-$pair@$$CBV-$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@B.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<Microsoft::WRL::ComPtr<IApplicationView>,BadgeWindowPositionCache::PersistedBadgePosition,std::_Uhash_compare<Microsoft::WRL::ComPtr<IApplicationView>,std::hash<Microsoft::WRL::ComPtr<IApplicationView>>,std::equal_to<Microsoft::WRL::ComPtr<IApplicationView>>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>>,0>>::erase(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned __int64 v5; // rax
  __int64 v6; // r10
  _QWORD *v7; // r8

  v5 = std::_Hash<std::_Umap_traits<Microsoft::WRL::ComPtr<IApplicationView>,BadgeWindowPositionCache::PersistedBadgePosition,std::_Uhash_compare<Microsoft::WRL::ComPtr<IApplicationView>,std::hash<Microsoft::WRL::ComPtr<IApplicationView>>,std::equal_to<Microsoft::WRL::ComPtr<IApplicationView>>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>>,0>>::_Hashval(
         (__int64)a1,
         a3 + 2);
  v6 = a1[2];
  v7 = a3;
  if ( *(_QWORD **)(v6 + 16 * v5 + 8) == a3 )
  {
    if ( *(_QWORD **)(v6 + 16 * v5) == a3 )
    {
      *(_QWORD *)(v6 + 16 * v5) = *a1;
      *(_QWORD *)(a1[2] + 16 * v5 + 8) = *a1;
    }
    else
    {
      *(_QWORD *)(v6 + 16 * v5 + 8) = a3[1];
    }
    goto LABEL_7;
  }
  if ( *(_QWORD **)(v6 + 16 * v5) == a3 )
  {
    *(_QWORD *)(v6 + 16 * v5) = *a3;
LABEL_7:
    v7 = a3;
  }
  std::list<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>>::erase(
    a1,
    a2,
    v7);
  return a2;
}
