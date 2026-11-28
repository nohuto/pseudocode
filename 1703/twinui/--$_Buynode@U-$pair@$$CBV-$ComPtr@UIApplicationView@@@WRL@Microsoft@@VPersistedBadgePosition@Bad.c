/*
 * XREFs of ??$_Buynode@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@?$_List_buy@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@PEAX@1@PEAU21@0$$QEAU?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@1@@Z @ 0x18025BC6C
 * Callers:
 *     ??$_Insert@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@U_Nil@2@@?$_Hash@V?$_Umap_traits@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@V?$_Uhash_compare@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@5@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@7@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@1@U_Nil@1@@Z @ 0x18025C090 (--$_Insert@U-$pair@$$CBV-$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@Badg.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@PEAX@2@PEAU32@0@Z @ 0x18025CEF4 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CBV-$ComPtr@UIApplicationView@@@WRL@M.c)
 */

Microsoft::WRL::ComPtr<IAppLayoutItem> *__fastcall std::_List_buy<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>>::_Buynode<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>>(
        std::_List_buy<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,BadgeWindowPositionCache::PersistedBadgePosition>> *this,
        std::_List_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,BadgeWindowPositionCache::PersistedBadgePosition>,void *> *_Next,
        std::_List_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,BadgeWindowPositionCache::PersistedBadgePosition>,void *> *_Prev,
        std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,BadgeWindowPositionCache::PersistedBadgePosition> *_V0)
{
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v5; // rax
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v6; // rdi
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v7; // rbx
  std::_List_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,BadgeWindowPositionCache::PersistedBadgePosition>,void *> *_Pnode; // [rsp+40h] [rbp+8h]

  v5 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)std::_List_alloc<0,std::_List_base_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>>>::_Buynode0(
                                                   this,
                                                   _Next,
                                                   _Prev);
  v6 = v5;
  _Pnode = (std::_List_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,BadgeWindowPositionCache::PersistedBadgePosition>,void *> *)v5;
  try
  {
    v7 = v5 + 2;
    if ( v5 != (Microsoft::WRL::ComPtr<IAppLayoutItem> *)-16LL )
    {
      v7->ptr_ = (IAppLayoutItem *)_V0->first.ptr_;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v5 + 2);
      v7[1].ptr_ = (IAppLayoutItem *)_V0->second;
    }
  }
  catch ( ... )
  {
    operator delete(_Pnode);
    throw;
  }
  return v6;
}
