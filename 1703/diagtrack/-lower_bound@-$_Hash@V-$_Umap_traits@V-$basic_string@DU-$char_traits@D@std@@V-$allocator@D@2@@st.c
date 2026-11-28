/*
 * XREFs of ?lower_bound@?$_Hash@V?$_Umap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$_Uhash_compare@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$hash@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@U?$equal_to@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@Z @ 0x1800109C0
 * Callers:
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@AEAVCRingBufferEventStore@23@@Z @ 0x1800485C0 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 *     ?GetIdentityMapping@CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA_KW4IdentityProviderType@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1@Z @ 0x1800CA998 (-GetIdentityMapping@CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA_KW4IdentityProviderType@@AEBV.c)
 * Callees:
 *     memcmp_0 @ 0x180088E52 (memcmp_0.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<std::string,std::tuple<unsigned __int64,enum IdentityProviderType,std::string>,std::_Uhash_compare<std::string,std::hash<std::string>,std::equal_to<std::string>>,std::allocator<std::pair<std::string const,std::tuple<unsigned __int64,enum IdentityProviderType,std::string>>>,0>>::lower_bound(
        _QWORD *a1,
        _QWORD *a2,
        const void **a3)
{
  unsigned __int64 v3; // r12
  const void **v4; // r15
  size_t v5; // rdi
  size_t v8; // rax
  __int64 i; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rax
  _QWORD *v13; // rbp
  __int64 v14; // rax
  _QWORD *v15; // rbx
  _QWORD *v16; // rsi
  __int64 v17; // r14
  _QWORD *v18; // rax
  _QWORD *v19; // rcx
  const void *v20; // rdx
  size_t v21; // r8
  _QWORD *v22; // rdx

  v3 = (unsigned __int64)a3[3];
  v4 = a3;
  v5 = (size_t)a3[2];
  if ( v3 >= 0x10 )
    a3 = (const void **)*a3;
  v8 = 0LL;
  for ( i = 0xCBF29CE484222325uLL; v8 < v5; i = 0x100000001B3LL * (v10 ^ i) )
    v10 = *((unsigned __int8 *)a3 + v8++);
  v11 = a1[3];
  v12 = a1[6];
  v13 = (_QWORD *)a1[1];
  v14 = 2 * (i & v12);
  v15 = *(_QWORD **)(v11 + 8 * v14);
  v16 = v15;
  v17 = v11 + 8 * v14;
  while ( 1 )
  {
    if ( v16 == v13 )
      v18 = v13;
    else
      v18 = **(_QWORD ***)(v17 + 8);
    if ( v15 == v18 )
    {
      *a2 = v13;
      return a2;
    }
    v19 = v15 + 2;
    if ( v3 < 0x10 )
      v20 = v4;
    else
      v20 = *v4;
    if ( v15[5] >= 0x10uLL )
      v19 = (_QWORD *)*v19;
    v21 = v15[4];
    if ( v21 == v5 && !memcmp_0(v19, v20, v21) )
      break;
    v15 = (_QWORD *)*v15;
  }
  v22 = v15 + 2;
  if ( v15[5] >= 0x10uLL )
    v22 = (_QWORD *)*v22;
  if ( v3 >= 0x10 )
    v4 = (const void **)*v4;
  if ( v5 != v15[4] || memcmp_0(v4, v22, v5) )
    v15 = v13;
  *a2 = v15;
  return a2;
}
