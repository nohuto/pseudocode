/*
 * XREFs of ??1?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@@std@@@2@@std@@QEAA@XZ @ 0x180093A60
 * Callers:
 *     _Microsoft::Diagnostics::CMSAUserIdentityProvider::CMSAUserIdentityProvider_::_1_::dtor$1 @ 0x180054909 (_Microsoft--Diagnostics--CMSAUserIdentityProvider--CMSAUserIdentityProvider_--_1_--dtor$1.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UMsaUserIdentityData@Diagnostics@Microsoft@@$01@2@@std@@@std@@@std@@@2@0@Z @ 0x1800986E0 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 */

void __fastcall std::map<std::wstring,std::array<Microsoft::Diagnostics::MsaUserIdentityData,2>>::~map<std::wstring,std::array<Microsoft::Diagnostics::MsaUserIdentityData,2>>(
        char **a1)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  std::_Tree<std::_Tmap_traits<std::wstring,std::array<Microsoft::Diagnostics::MsaUserIdentityData,2>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::MsaUserIdentityData,2>>>,0>>::erase(
    a1,
    &v2,
    *(_QWORD *)*a1,
    *a1);
  std::_Deallocate(*a1, 1uLL, 0x90uLL);
}
