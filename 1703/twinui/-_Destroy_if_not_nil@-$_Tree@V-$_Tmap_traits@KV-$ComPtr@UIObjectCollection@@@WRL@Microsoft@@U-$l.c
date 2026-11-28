/*
 * XREFs of ?_Destroy_if_not_nil@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@PEAX@2@@Z @ 0x1804166A4
 * Callers:
 *     ??$_Insert_at@AEAU?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@PEAX@1@AEAU?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@1@1@Z @ 0x180414C68 (--$_Insert_at@AEAU-$pair@$$CBKV-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@PEAU-$_Tree_no.c)
 *     _std::_Tree_std::_Tmap_traits_unsigned_long_Microsoft::WRL::ComPtr_IObjectCollection__std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const__Microsoft::WRL::ComPtr_IObjectCollection______0___::_Insert_hint_std::pair_unsigned_long_const__Microsoft::WRL::ComPtr_IObjectCollection____&___ptr64_std::_Tree_node_std::pair_unsigned_long_const__Microsoft::WRL::ComPtr_IObjectCollection____void_____ptr64______ptr64__::_1_::catch$0 @ 0x18041500E (_std--_Tree_std--_Tmap_traits_unsigned_long_Microsoft--WRL--ComPtr_IObjectCollection__std--less_.c)
 *     _std::_Tree_std::_Tmap_traits_unsigned_long_Microsoft::WRL::ComPtr_IObjectCollection__std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const__Microsoft::WRL::ComPtr_IObjectCollection______0___::_Insert_nohint_std::pair_unsigned_long_const__Microsoft::WRL::ComPtr_IObjectCollection____&___ptr64_std::_Tree_node_std::pair_unsigned_long_const__Microsoft::WRL::ComPtr_IObjectCollection____void_____ptr64______ptr64__::_1_::catch$0 @ 0x18041515F (_std--_Tree_std--_Tmap_traits_unsigned_long_Microsoft--WRL--ComPtr_IObjectCollectio_ea_18041515F.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BD8F8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IObjectCollection>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IObjectCollection>>>,0>>::_Destroy_if_not_nil(
        std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IObjectCollection>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IObjectCollection> > >,0> > *this,
        std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IObjectCollection> >,void *> *_Newnode)
{
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&_Newnode->_Myval.second);
  operator delete(_Newnode);
}
