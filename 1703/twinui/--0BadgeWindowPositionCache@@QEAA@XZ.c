/*
 * XREFs of ??0BadgeWindowPositionCache@@QEAA@XZ @ 0x18025C49C
 * Callers:
 *     ??$MakeAndInitialize@VBadgeWindowPositionCache@@UIBadgeWindowPositionCache@@@Details@WRL@Microsoft@@YAJPEAPEAUIBadgeWindowPositionCache@@@Z @ 0x18025B9A4 (--$MakeAndInitialize@VBadgeWindowPositionCache@@UIBadgeWindowPositionCache@@@Details@WRL@Microso.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@PEAX@2@PEAU32@0@Z @ 0x18025CEF4 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CBV-$ComPtr@UIApplicationView@@@WRL@M.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@PEAX@2@PEAU32@0@Z @ 0x18025CF74 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CBV-$basic_string@GU-$ch_ea_18025CF74.c)
 *     ?_Init@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x18025D190 (-_Init@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@VPe.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall BadgeWindowPositionCache::BadgeWindowPositionCache(BadgeWindowPositionCache *this)
{
  std::_List_alloc<0,std::_List_base_types<std::pair<std::wstring const ,BadgeWindowPositionCache::PersistedBadgePosition>> > *v2; // rcx
  std::_List_alloc<0,std::_List_base_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,BadgeWindowPositionCache::PersistedBadgePosition>> > *v3; // rcx

  this->refcount_ = 1;
  this->__vftable = (BadgeWindowPositionCache_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IBadgeWindowPositionCache,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  v2 = (std::_List_alloc<0,std::_List_base_types<std::pair<std::wstring const ,BadgeWindowPositionCache::PersistedBadgePosition>> > *)Microsoft::WRL::Details::ModuleBase::module_;
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->__vftable = (BadgeWindowPositionCache_vtbl *)BadgeWindowPositionCache::`vftable';
  this->m_appIdBadgePositionsMap._List._Myhead = 0LL;
  this->m_appIdBadgePositionsMap._List._Mysize = 0LL;
  this->m_appIdBadgePositionsMap._List._Myhead = std::_List_alloc<0,std::_List_base_types<std::pair<std::wstring const,BadgeWindowPositionCache::PersistedBadgePosition>>>::_Buynode0(
                                                   v2,
                                                   0LL,
                                                   0LL);
  this->m_appIdBadgePositionsMap._Vec._Myfirst = 0LL;
  this->m_appIdBadgePositionsMap._Vec._Mylast = 0LL;
  this->m_appIdBadgePositionsMap._Vec._Myend = 0LL;
  this->m_appIdBadgePositionsMap._Max_bucket_size = 1.0;
  std::_Hash<std::_Umap_traits<std::wstring,BadgeWindowPositionCache::PersistedBadgePosition,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,BadgeWindowPositionCache::PersistedBadgePosition>>,0>>::_Init(
    &this->m_appIdBadgePositionsMap,
    8uLL);
  this->m_viewBadgePositionsMap._List._Myhead = 0LL;
  this->m_viewBadgePositionsMap._List._Mysize = 0LL;
  this->m_viewBadgePositionsMap._List._Myhead = std::_List_alloc<0,std::_List_base_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>>>::_Buynode0(
                                                  v3,
                                                  0LL,
                                                  0LL);
  this->m_viewBadgePositionsMap._Vec._Myfirst = 0LL;
  this->m_viewBadgePositionsMap._Vec._Mylast = 0LL;
  this->m_viewBadgePositionsMap._Vec._Myend = 0LL;
  this->m_viewBadgePositionsMap._Max_bucket_size = 1.0;
  std::_Hash<std::_Umap_traits<std::wstring,BadgeWindowPositionCache::PersistedBadgePosition,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,BadgeWindowPositionCache::PersistedBadgePosition>>,0>>::_Init(
    (std::_Hash<std::_Umap_traits<std::wstring,BadgeWindowPositionCache::PersistedBadgePosition,std::_Uhash_compare<std::wstring,std::hash<std::wstring >,std::equal_to<std::wstring > >,std::allocator<std::pair<std::wstring const ,BadgeWindowPositionCache::PersistedBadgePosition> >,0> > *)&this->m_viewBadgePositionsMap,
    8uLL);
}
