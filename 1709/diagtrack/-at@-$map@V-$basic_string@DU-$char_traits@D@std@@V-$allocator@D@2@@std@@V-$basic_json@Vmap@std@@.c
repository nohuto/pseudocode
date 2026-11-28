/*
 * XREFs of ?at@?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@2@@std@@QEAAAEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@Z @ 0x18005AD8C
 * Callers:
 *     ?at@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBAAEBV12@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18005AC74 (-at@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@.c)
 * Callees:
 *     memcmp_0 @ 0x180019D67 (memcmp_0.c)
 *     ??$_Lbound@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KW4UserIdentityType@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KW4UserIdentityType@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KW4UserIdentityType@Diagnostics@Microsoft@@@2@@std@@PEAX@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x180056338 (--$_Lbound@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@-$_Tree@V-$_Tmap_trait.c)
 */

__int64 *__fastcall std::map<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>::at(
        __int64 *a1,
        size_t *a2)
{
  __int64 *v4; // rax
  __int64 *v5; // rbx
  const void *v6; // rdx
  const void *v7; // rcx
  unsigned __int64 v8; // rdi
  size_t v9; // rsi
  size_t v10; // r8
  int v11; // eax

  v4 = std::_Tree<std::_Tmap_traits<std::string,std::pair<unsigned __int64,enum Microsoft::Diagnostics::UserIdentityType>,std::less<std::string>,std::allocator<std::pair<std::string const,std::pair<unsigned __int64,enum Microsoft::Diagnostics::UserIdentityType>>>,0>>::_Lbound<std::string>(
         a1,
         a2);
  v5 = v4;
  if ( v4 == (__int64 *)*a1 )
    goto LABEL_14;
  v6 = v4 + 4;
  if ( (unsigned __int64)v4[7] >= 0x10 )
    v6 = (const void *)v4[4];
  v7 = a2;
  if ( a2[3] >= 0x10 )
    v7 = (const void *)*a2;
  v8 = v4[6];
  v9 = a2[2];
  v10 = v9;
  if ( v8 < v9 )
    v10 = v4[6];
  v11 = memcmp_0(v7, v6, v10);
  if ( !v11 )
  {
    if ( v9 >= v8 )
      v11 = v9 > v8;
    else
      v11 = -1;
  }
  if ( v11 < 0 )
  {
LABEL_14:
    std::_Xout_of_range("invalid map<K, T> key");
    JUMPOUT(0x18005AE1FLL);
  }
  return v5 + 8;
}
