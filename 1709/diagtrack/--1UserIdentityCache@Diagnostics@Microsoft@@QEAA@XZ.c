/*
 * XREFs of ??1UserIdentityCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x180063758
 * Callers:
 *     _Microsoft::Diagnostics::TriggerListener::_TriggerListener_::_1_::dtor$5 @ 0x180063732 (_Microsoft--Diagnostics--TriggerListener--_TriggerListener_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::TriggerListener::TriggerListener_::_1_::dtor$5 @ 0x180130669 (_Microsoft--Diagnostics--TriggerListener--TriggerListener_--_1_--dtor$5.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@std@@@std@@@2@0@Z @ 0x18006C9E0 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_18006C9E0.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@@std@@@2@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$02@2@@std@@@2@@2@@std@@@std@@@std@@@2@0@Z @ 0x18006CDEC (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_18006CDEC.c)
 */

void __fastcall Microsoft::Diagnostics::UserIdentityCache::~UserIdentityCache(
        Microsoft::Diagnostics::UserIdentityCache *this)
{
  char **v1; // rbx
  char v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = (char **)((char *)this + 96);
  std::_Tree<std::_Tmap_traits<std::wstring,std::map<std::wstring,std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,3>>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::map<std::wstring,std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,3>>>>,0>>::erase(
    (char *)this + 96,
    &v3,
    **((_QWORD **)this + 12),
    *((_QWORD *)this + 12));
  std::_Deallocate(*v1, 1uLL, 0x50uLL);
  std::_Tree<std::_Tmap_traits<std::wstring,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>>>,0>>::erase(
    (char *)this + 80,
    &v3,
    **((_QWORD **)this + 10),
    *((_QWORD *)this + 10));
  std::_Deallocate(*((char **)this + 10), 1uLL, 0x3A0uLL);
  _Mtx_destroy_in_situ(this);
}
