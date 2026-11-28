/*
 * XREFs of ??1?$list@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@2@@std@@QEAA@XZ @ 0x180084628
 * Callers:
 *     _Microsoft::Diagnostics::CAsimovEventBuffer::CAsimovEventBuffer_::_1_::dtor$49 @ 0x180059ABC (_Microsoft--Diagnostics--CAsimovEventBuffer--CAsimovEventBuffer_--_1_--dtor$49.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@2@@std@@QEAAXXZ @ 0x180039640 (-clear@-$list@U-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$tuple.c)
 */

void __fastcall std::list<std::pair<std::string const,std::tuple<unsigned __int64,enum IdentityProviderType,std::string>>>::~list<std::pair<std::string const,std::tuple<unsigned __int64,enum IdentityProviderType,std::string>>>(
        char **a1)
{
  std::list<std::pair<std::string const,std::tuple<unsigned __int64,enum IdentityProviderType,std::string>>>::clear((__int64)a1);
  std::_Deallocate(*a1, 1uLL, 0x60uLL);
}
