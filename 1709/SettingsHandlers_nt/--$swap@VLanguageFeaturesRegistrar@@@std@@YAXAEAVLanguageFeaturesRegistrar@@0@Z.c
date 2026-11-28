/*
 * XREFs of ??$swap@VLanguageFeaturesRegistrar@@@std@@YAXAEAVLanguageFeaturesRegistrar@@0@Z @ 0x1801381A4
 * Callers:
 *     _lambda_c2dd38705174c1b4551275bf110c720a_::operator() @ 0x1801386A4 (_lambda_c2dd38705174c1b4551275bf110c720a_--operator().c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@PEAX@2@XZ @ 0x18000DF30 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBW4PayloadType@@V-$vector@VCbsLan.c)
 *     ??1?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x180014A4C (--1-$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V-$allocator@U_rdpListener@RemoteDesktop.c)
 *     ??4LanguageFeaturesRegistrar@@QEAAAEAV0@$$QEAV0@@Z @ 0x180138458 (--4LanguageFeaturesRegistrar@@QEAAAEAV0@$$QEAV0@@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x180139FA8 (-erase@-$_Tree@V-$_Tmap_traits@W4PayloadType@@V-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLa.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall std::swap<LanguageFeaturesRegistrar>(__int64 a1, __int64 a2)
{
  __int128 v4; // [rsp+28h] [rbp-28h] BYREF
  __int64 v5; // [rsp+38h] [rbp-18h]
  __int128 v6; // [rsp+40h] [rbp-10h] BYREF
  char v7; // [rsp+70h] [rbp+20h] BYREF

  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  *(_QWORD *)&v6 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>>>::_Buyheadnode();
  LanguageFeaturesRegistrar::operator=(&v4, a1);
  LanguageFeaturesRegistrar::operator=(a1, a2);
  LanguageFeaturesRegistrar::operator=(a2, &v4);
  std::_Tree<std::_Tmap_traits<enum PayloadType,std::vector<CbsLanguageFeature>,std::less<enum PayloadType>,std::allocator<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>>,0>>::erase(
    &v6,
    &v7,
    *(_QWORD *)v6,
    v6);
  operator delete((void *)v6);
  std::vector<SystemSettings::RemoteDesktop::_rdpListener>::~vector<SystemSettings::RemoteDesktop::_rdpListener>((__int64)&v4);
}
