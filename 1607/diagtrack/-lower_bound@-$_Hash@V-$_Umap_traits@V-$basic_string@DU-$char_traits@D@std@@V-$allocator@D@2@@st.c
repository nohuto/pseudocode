/*
 * XREFs of ?lower_bound@?$_Hash@V?$_Umap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$_Uhash_compare@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$hash@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@U?$equal_to@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@Z @ 0x1800392D0
 * Callers:
 *     ?GetIdentityMapping@CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA_KW4IdentityProviderType@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1@Z @ 0x18003905C (-GetIdentityMapping@CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA_KW4IdentityProviderType@@AEBV.c)
 * Callees:
 *     memcmp_0 @ 0x180052A08 (memcmp_0.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::_Hash<std::_Umap_traits<std::string,std::tuple<unsigned __int64,enum IdentityProviderType,std::string>,std::_Uhash_compare<std::string,std::hash<std::string>,std::equal_to<std::string>>,std::allocator<std::pair<std::string const,std::tuple<unsigned __int64,enum IdentityProviderType,std::string>>>,0>>::lower_bound(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v4; // r8
  size_t v5; // rdi
  unsigned __int64 v6; // r10
  _QWORD *v7; // r9
  __int64 v8; // rdx
  size_t i; // rax
  __int64 v10; // r14
  _QWORD *v11; // rbx
  __int64 v12; // r15
  _QWORD *v13; // r12
  int v14; // ebp
  _QWORD *v15; // rax
  _QWORD *v16; // rcx
  const void *v17; // rdx
  size_t v18; // rsi
  size_t v19; // r8
  int v20; // eax
  _QWORD *v21; // rdx
  size_t v22; // rsi
  size_t v23; // r8
  int v24; // eax
  _QWORD *v25; // rcx

  v4 = a1;
  v5 = a3[2];
  v6 = a3[3];
  if ( v6 < 0x10 )
    v7 = a3;
  else
    v7 = (_QWORD *)*a3;
  v8 = 0xCBF29CE484222325uLL;
  for ( i = 0LL; i < v5; ++i )
    v8 = 0x100000001B3LL * (*((unsigned __int8 *)v7 + i) ^ (unsigned __int64)v8);
  v10 = a1[3];
  v11 = *(_QWORD **)(v10 + 16 * (v8 & a1[6]));
  v12 = 16 * (v8 & a1[6]) + 8;
  v13 = v11;
  v14 = 1;
  while ( 1 )
  {
    if ( v13 == (_QWORD *)v4[1] )
      v15 = (_QWORD *)v4[1];
    else
      v15 = **(_QWORD ***)(v12 + v10);
    if ( v11 == v15 )
    {
      v25 = a2;
      *a2 = v4[1];
      return v25;
    }
    v16 = v11 + 2;
    if ( v6 < 0x10 )
      v17 = a3;
    else
      v17 = (const void *)*a3;
    v18 = v11[4];
    v19 = v5;
    if ( v18 < v5 )
      v19 = v11[4];
    if ( v11[5] >= 0x10uLL )
      v16 = (_QWORD *)*v16;
    if ( v19 )
    {
      v20 = memcmp_0(v16, v17, v19);
      v6 = a3[3];
    }
    else
    {
      v20 = 0;
    }
    if ( !v20 )
    {
      if ( v18 < v5 )
        v20 = -1;
      else
        v20 = v18 != v5;
    }
    if ( !v20 )
      break;
    v11 = (_QWORD *)*v11;
    v4 = a1;
  }
  v21 = v11 + 2;
  v22 = v11[4];
  if ( v11[5] >= 0x10uLL )
    v21 = (_QWORD *)*v21;
  v23 = v11[4];
  if ( v5 < v22 )
    v23 = v5;
  if ( v6 >= 0x10 )
    a3 = (_QWORD *)*a3;
  if ( v23 )
    v24 = memcmp_0(a3, v21, v23);
  else
    v24 = 0;
  if ( !v24 )
  {
    if ( v5 < v22 )
    {
      v24 = -1;
    }
    else
    {
      if ( v5 == v22 )
        v14 = 0;
      v24 = v14;
    }
  }
  if ( v24 )
    v11 = (_QWORD *)a1[1];
  v25 = a2;
  *a2 = v11;
  return v25;
}
