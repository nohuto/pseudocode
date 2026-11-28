/*
 * XREFs of ??A?$map@_KV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@2@@std@@QEAAAEAV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@1@$$QEA_K@Z @ 0x180064BCC
 * Callers:
 *     ?ApplyTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x180062430 (-ApplyTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NV-$shared_ptr@VITrigger@Diagnosti.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXXZ @ 0x180044CA0 (-_Tidy@-$vector@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@.c)
 *     ??$insert@U?$pair@_KV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@?$_Tree@V?$_Tmap_traits@_KV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@1@$$QEAU?$pair@_KV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@@1@@Z @ 0x180064C60 (--$insert@U-$pair@_KV-$vector@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@.c)
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@_KV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@AEB_K@Z @ 0x180064F94 (-lower_bound@-$_Tree@V-$_Tmap_traits@_KV-$vector@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::map<unsigned __int64,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>::operator[](
        __int64 a1,
        __int64 a2)
{
  __int64 *v2; // r8
  _QWORD *v3; // r10
  __int64 v4; // rbx
  __int128 v6; // [rsp+28h] [rbp-40h] BYREF
  __int64 v7; // [rsp+38h] [rbp-30h]
  __int64 v8; // [rsp+40h] [rbp-28h] BYREF
  __int128 v9; // [rsp+48h] [rbp-20h] BYREF
  __int64 v10; // [rsp+58h] [rbp-10h]
  __int64 v11; // [rsp+70h] [rbp+8h] BYREF

  std::_Tree<std::_Tmap_traits<unsigned __int64,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>>,0>>::lower_bound(
    a1,
    &v11,
    a2);
  v4 = v11;
  if ( v11 == *v3 || (unsigned __int64)*v2 < *(_QWORD *)(v11 + 32) )
  {
    v8 = *v2;
    v9 = 0LL;
    v10 = 0LL;
    v6 = 0LL;
    v7 = 0LL;
    v4 = *(_QWORD *)std::_Tree<std::_Tmap_traits<unsigned __int64,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>>,0>>::insert<std::pair<unsigned __int64,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>>(
                      v3,
                      &v11,
                      v11,
                      &v8);
    std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Tidy((__int64)&v9);
    std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Tidy((__int64)&v6);
  }
  return v4 + 40;
}
