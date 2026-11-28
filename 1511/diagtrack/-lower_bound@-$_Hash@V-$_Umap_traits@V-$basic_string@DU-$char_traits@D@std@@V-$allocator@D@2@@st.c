/*
 * XREFs of ?lower_bound@?$_Hash@V?$_Umap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U_Nil@3@U43@U43@U43@U43@@2@V?$_Uhash_compare@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$hash@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@U?$equal_to@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U_Nil@3@U43@U43@U43@U43@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U_Nil@3@U43@U43@U43@U43@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@Z @ 0x180040C50
 * Callers:
 *     ?GetIdentityMapping@CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA_KW4IdentityProviderType@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1@Z @ 0x180017FEC (-GetIdentityMapping@CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA_KW4IdentityProviderType@@AEBV.c)
 * Callees:
 *     ?_End@?$_Hash@V?$_Umap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U_Nil@3@U43@U43@U43@U43@@2@V?$_Uhash_compare@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$hash@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@U?$equal_to@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U_Nil@3@U43@U43@U43@U43@@2@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U_Nil@3@U43@U43@U43@U43@@2@@std@@@std@@@std@@@2@_K@Z @ 0x18001EFD8 (-_End@-$_Hash@V-$_Umap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$t.c)
 *     ?_Hash_seq@std@@YA_KPEBE_K@Z @ 0x18003AB80 (-_Hash_seq@std@@YA_KPEBE_K@Z.c)
 *     memcmp_0 @ 0x18008C5BA (memcmp_0.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<std::string,std::tuple<unsigned __int64,enum IdentityProviderType,std::string,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,std::_Uhash_compare<std::string,std::hash<std::string>,std::equal_to<std::string>>,std::allocator<std::pair<std::string const,std::tuple<unsigned __int64,enum IdentityProviderType,std::string,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>,0>>::lower_bound(
        _QWORD *a1,
        _QWORD *a2,
        unsigned __int64 *a3)
{
  const void **v3; // rbx
  size_t v4; // rsi
  const unsigned __int8 *v7; // rcx
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rbp
  _QWORD *i; // rdi
  _QWORD *v11; // rcx
  const void *v12; // rdx
  size_t v13; // r12
  size_t v14; // r8
  int v15; // eax
  _QWORD *v16; // rdx
  size_t v17; // rbp
  size_t v18; // r8
  int v19; // eax
  __int64 v21; // [rsp+50h] [rbp+8h] BYREF

  v3 = (const void **)a3;
  v4 = a3[2];
  if ( a3[3] < 0x10 )
    v7 = (const unsigned __int8 *)a3;
  else
    v7 = (const unsigned __int8 *)*a3;
  v8 = a1[5];
  v9 = v8 & std::_Hash_seq(v7, a3[2]);
  if ( a1[6] <= v9 )
    v9 += -1LL - (v8 >> 1);
  for ( i = *(_QWORD **)(a1[2] + 16 * v9); ; i = (_QWORD *)*i )
  {
    if ( i == (_QWORD *)*std::_Hash<std::_Umap_traits<std::string,std::tuple<unsigned __int64,enum IdentityProviderType,std::string,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,std::_Uhash_compare<std::string,std::hash<std::string>,std::equal_to<std::string>>,std::allocator<std::pair<std::string const,std::tuple<unsigned __int64,enum IdentityProviderType,std::string,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>,0>>::_End(
                           a1,
                           &v21,
                           v9) )
    {
      *a2 = *a1;
      return a2;
    }
    v11 = i + 2;
    if ( (unsigned __int64)v3[3] < 0x10 )
      v12 = v3;
    else
      v12 = *v3;
    v13 = i[4];
    v14 = v4;
    if ( v13 < v4 )
      v14 = i[4];
    if ( i[5] >= 0x10uLL )
      v11 = (_QWORD *)*v11;
    v15 = v14 ? memcmp_0(v11, v12, v14) : 0;
    if ( !v15 && v13 >= v4 && v13 == v4 )
      break;
  }
  v16 = i + 2;
  v17 = i[4];
  if ( i[5] >= 0x10uLL )
    v16 = (_QWORD *)*v16;
  v18 = i[4];
  if ( v4 < v17 )
    v18 = v4;
  if ( (unsigned __int64)v3[3] >= 0x10 )
    v3 = (const void **)*v3;
  if ( v18 )
    v19 = memcmp_0(v3, v16, v18);
  else
    v19 = 0;
  if ( v19 || v4 < v17 || v4 != v17 )
    i = (_QWORD *)*a1;
  *a2 = i;
  return a2;
}
