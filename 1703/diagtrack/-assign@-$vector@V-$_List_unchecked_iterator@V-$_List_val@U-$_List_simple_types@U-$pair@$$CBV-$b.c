/*
 * XREFs of ?assign@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@std@@@2@@std@@QEAAX_KAEBV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@2@@Z @ 0x18001008C
 * Callers:
 *     ?_Init@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveHashPredicate@String@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@4567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x18001145C (-_Init@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??$_Uninit_alloc_fill_n1@PEA_K_KV?$allocator@_K@std@@@std@@YAPEA_KPEA_K_KAEB_KAEAU?$_Wrap_alloc@V?$allocator@_K@std@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x180069DD8 (--$_Uninit_alloc_fill_n1@PEA_K_KV-$allocator@_K@std@@@std@@YAPEA_KPEA_K_KAEB_KAEAU-$_Wrap_alloc@.c)
 *     ?_Buy@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@std@@@std@@@std@@@std@@@2@@std@@AEAA_N_K@Z @ 0x18013C790 (-_Buy@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBV-$bas.c)
 */

void __fastcall std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>>>>>>>>::assign(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 *a3)
{
  unsigned __int64 *v3; // r9
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // r11
  __int64 v9; // r8
  unsigned __int64 v10; // r10
  unsigned __int64 *v11; // rcx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rdx
  unsigned __int64 *v14; // r11
  unsigned __int64 v15; // r10
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rdi

  v3 = *(unsigned __int64 **)a1;
  v6 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3;
  v7 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3;
  if ( a2 > v6 )
  {
    if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v18 = v6 >> 1;
    if ( v6 <= 0x1FFFFFFFFFFFFFFFLL - (v6 >> 1) )
    {
      v19 = v18 + v6;
      if ( v18 + v6 < a2 )
        v19 = a2;
    }
    else
    {
      v19 = a2;
    }
    if ( v3 )
      std::_Deallocate(v3, v6, 8uLL);
    std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::string const,std::tuple<unsigned __int64,enum IdentityProviderType,std::string>>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::string const,std::tuple<unsigned __int64,enum IdentityProviderType,std::string>>>>>>>>::_Buy(
      a1,
      v19);
    v11 = *(unsigned __int64 **)a1;
    goto LABEL_7;
  }
  v9 = 0LL;
  if ( a2 > v7 )
  {
    v10 = (unsigned __int64)(*(_QWORD *)(a1 + 8) - (_QWORD)v3 + 7LL) >> 3;
    if ( (unsigned __int64)v3 > *(_QWORD *)(a1 + 8) )
      v10 = 0LL;
    if ( v10 )
    {
      if ( v10 >= 2 && (v3 > a3 || &v3[v10 - 1] < a3) )
      {
        v12 = v10 & 0xFFFFFFFFFFFFFFFEuLL;
        do
          v9 += 2LL;
        while ( v9 != v12 );
        v13 = 8 * ((v12 + 1) & 0xFFFFFFFFFFFFFFFEuLL);
        memset64(v3, *a3, v13 >> 3);
        v3 = (unsigned __int64 *)((char *)v3 + v13);
      }
      while ( v9 != v10 )
      {
        ++v9;
        *v3++ = *a3;
      }
    }
    v11 = *(unsigned __int64 **)(a1 + 8);
    a2 -= v7;
LABEL_7:
    *(_QWORD *)(a1 + 8) = std::_Uninit_alloc_fill_n1<unsigned __int64 *,unsigned __int64,std::allocator<unsigned __int64>>(
                            v11,
                            a2,
                            a3);
    return;
  }
  v14 = &v3[a2];
  v15 = (8 * a2 + 7) >> 3;
  if ( v3 > v14 )
    v15 = 0LL;
  if ( v15 )
  {
    if ( v15 >= 2 && (v3 > a3 || &v3[v15 - 1] < a3) )
    {
      v16 = v15 & 0xFFFFFFFFFFFFFFFEuLL;
      do
        v9 += 2LL;
      while ( v9 != v16 );
      v17 = 8 * ((v16 + 1) & 0xFFFFFFFFFFFFFFFEuLL);
      memset64(v3, *a3, v17 >> 3);
      v3 = (unsigned __int64 *)((char *)v3 + v17);
    }
    while ( v9 != v15 )
    {
      ++v9;
      *v3++ = *a3;
    }
  }
  *(_QWORD *)(a1 + 8) = v14;
}
