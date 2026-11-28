/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@std@@@std@@@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@Z @ 0x18005B788
 * Callers:
 *     ?GetIdentityMapping@AsimovEventBuffer@Diagnostics@Microsoft@@QEAA_KW4UserIdentityType@23@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180044774 (-GetIdentityMapping@AsimovEventBuffer@Diagnostics@Microsoft@@QEAA_KW4UserIdentityType@23@AEBV-$b.c)
 *     ?find@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA?AViterator@12@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18005B830 (-find@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 *     ?find@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AVconst_iterator@12@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180090CB4 (-find@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$al_ea_180090CB4.c)
 *     ?LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x180166540 (-LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     memcmp_0 @ 0x180019D67 (memcmp_0.c)
 *     ??$_Lbound@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KW4UserIdentityType@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KW4UserIdentityType@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KW4UserIdentityType@Diagnostics@Microsoft@@@2@@std@@PEAX@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x180056338 (--$_Lbound@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@-$_Tree@V-$_Tmap_trait.c)
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>,std::less<std::string>,std::allocator<std::pair<std::string const,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>>,0>>::find(
        __int64 *a1,
        __int64 *a2,
        size_t *a3)
{
  __int64 *v6; // rax
  __int64 v7; // rbx
  const void *v8; // rdx
  const void *v9; // rcx
  unsigned __int64 v10; // rbp
  size_t v11; // rsi
  size_t v12; // r8
  int v13; // eax
  __int64 *result; // rax

  v6 = std::_Tree<std::_Tmap_traits<std::string,std::pair<unsigned __int64,enum Microsoft::Diagnostics::UserIdentityType>,std::less<std::string>,std::allocator<std::pair<std::string const,std::pair<unsigned __int64,enum Microsoft::Diagnostics::UserIdentityType>>>,0>>::_Lbound<std::string>(
         a1,
         a3);
  v7 = (__int64)v6;
  if ( v6 == (__int64 *)*a1 )
    goto LABEL_13;
  v8 = v6 + 4;
  if ( (unsigned __int64)v6[7] >= 0x10 )
    v8 = (const void *)v6[4];
  v9 = a3;
  if ( a3[3] >= 0x10 )
    v9 = (const void *)*a3;
  v10 = v6[6];
  v11 = a3[2];
  v12 = v11;
  if ( v10 < v11 )
    v12 = v6[6];
  v13 = memcmp_0(v9, v8, v12);
  if ( !v13 )
  {
    if ( v11 >= v10 )
      v13 = v11 > v10;
    else
      v13 = -1;
  }
  if ( v13 < 0 )
LABEL_13:
    v7 = *a1;
  result = a2;
  *a2 = v7;
  return result;
}
