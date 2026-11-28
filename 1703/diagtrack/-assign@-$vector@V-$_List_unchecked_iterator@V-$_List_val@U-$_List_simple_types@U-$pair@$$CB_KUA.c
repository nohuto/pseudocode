/*
 * XREFs of ?assign@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@std@@QEAAX_KAEBV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x18006B798
 * Callers:
 *     ?_Init@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAAX_K@Z @ 0x18001243C (-_Init@-$_Hash@V-$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V-$_Uhash_co.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??$_Uninit_alloc_fill_n1@PEA_K_KV?$allocator@_K@std@@@std@@YAPEA_KPEA_K_KAEB_KAEAU?$_Wrap_alloc@V?$allocator@_K@std@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x180069DD8 (--$_Uninit_alloc_fill_n1@PEA_K_KV-$allocator@_K@std@@@std@@YAPEA_KPEA_K_KAEB_KAEAU-$_Wrap_alloc@.c)
 *     ?_Buy@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@std@@@std@@@std@@@std@@@2@@std@@AEAA_N_K@Z @ 0x18013C790 (-_Buy@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBV-$bas.c)
 */

void __fastcall std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>>>::assign(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 *a3)
{
  char *v3; // r9
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // r11
  __int64 v9; // r8
  unsigned __int64 v10; // r10
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rdx
  char *v13; // rcx
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rdi
  char *v16; // r11
  unsigned __int64 v17; // r10
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rdx

  v3 = *(char **)a1;
  v6 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3;
  v7 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3;
  if ( a2 > v6 )
  {
    if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v14 = v6 >> 1;
    if ( v6 <= 0x1FFFFFFFFFFFFFFFLL - (v6 >> 1) )
    {
      v15 = v14 + v6;
      if ( v14 + v6 < a2 )
        v15 = a2;
    }
    else
    {
      v15 = a2;
    }
    if ( v3 )
      std::_Deallocate(v3, v6, 8uLL);
    std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::string const,std::tuple<unsigned __int64,enum IdentityProviderType,std::string>>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::string const,std::tuple<unsigned __int64,enum IdentityProviderType,std::string>>>>>>>>::_Buy(
      a1,
      v15);
    v13 = *(char **)a1;
    goto LABEL_14;
  }
  v9 = 0LL;
  if ( a2 > v7 )
  {
    v10 = (unsigned __int64)(*(_QWORD *)(a1 + 8) - (_QWORD)v3 + 7LL) >> 3;
    if ( (unsigned __int64)v3 > *(_QWORD *)(a1 + 8) )
      v10 = 0LL;
    if ( v10 )
    {
      if ( v10 >= 2 && (v3 > (char *)a3 || &v3[8 * v10 - 8] < (char *)a3) )
      {
        v11 = v10 & 0xFFFFFFFFFFFFFFFEuLL;
        do
          v9 += 2LL;
        while ( v9 != v11 );
        v12 = 8 * ((v11 + 1) & 0xFFFFFFFFFFFFFFFEuLL);
        memset64(v3, *a3, v12 >> 3);
        v3 += v12;
      }
      while ( v9 != v10 )
      {
        ++v9;
        *(_QWORD *)v3 = *a3;
        v3 += 8;
      }
    }
    v13 = *(char **)(a1 + 8);
    a2 -= v7;
LABEL_14:
    *(_QWORD *)(a1 + 8) = std::_Uninit_alloc_fill_n1<unsigned __int64 *,unsigned __int64,std::allocator<unsigned __int64>>(
                            v13,
                            a2,
                            a3);
    return;
  }
  v16 = &v3[8 * a2];
  v17 = (8 * a2 + 7) >> 3;
  if ( v3 > v16 )
    v17 = 0LL;
  if ( v17 )
  {
    if ( v17 >= 2 && (v3 > (char *)a3 || &v3[8 * v17 - 8] < (char *)a3) )
    {
      v18 = v17 & 0xFFFFFFFFFFFFFFFEuLL;
      do
        v9 += 2LL;
      while ( v9 != v18 );
      v19 = 8 * ((v18 + 1) & 0xFFFFFFFFFFFFFFFEuLL);
      memset64(v3, *a3, v19 >> 3);
      v3 += v19;
    }
    while ( v9 != v17 )
    {
      ++v9;
      *(_QWORD *)v3 = *a3;
      v3 += 8;
    }
  }
  *(_QWORD *)(a1 + 8) = v16;
}
