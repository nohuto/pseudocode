/*
 * XREFs of ?assign@?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@QEAAX_KAEBV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x18013CAD4
 * Callers:
 *     ?_Init@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x18013C930 (-_Init@-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??$_Uninit_alloc_fill_n1@PEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@_KU?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@YAPEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@0@PEAV10@_KAEBV10@AEAU?$_Wrap_alloc@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x18013B7E0 (--$_Uninit_alloc_fill_n1@PEAV-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types.c)
 *     ?_Buy@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@std@@@std@@@std@@@std@@@2@@std@@AEAA_N_K@Z @ 0x18013C790 (-_Buy@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBV-$bas.c)
 */

void __fastcall std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>::assign(
        char **a1,
        unsigned __int64 a2,
        unsigned __int64 *a3)
{
  char *v3; // r9
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // r11
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdi
  char *v11; // rcx
  __int64 v12; // r8
  unsigned __int64 v13; // r10
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rdx
  char *v16; // r11
  unsigned __int64 v17; // r10
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rdx

  v3 = *a1;
  v6 = (a1[2] - *a1) >> 3;
  v7 = (a1[1] - *a1) >> 3;
  if ( a2 > v6 )
  {
    if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v9 = v6 >> 1;
    if ( v6 <= 0x1FFFFFFFFFFFFFFFLL - (v6 >> 1) )
    {
      v10 = v9 + v6;
      if ( v9 + v6 < a2 )
        v10 = a2;
    }
    else
    {
      v10 = a2;
    }
    if ( v3 )
      std::_Deallocate(v3, v6, 8uLL);
    std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::string const,std::tuple<unsigned __int64,enum IdentityProviderType,std::string>>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::string const,std::tuple<unsigned __int64,enum IdentityProviderType,std::string>>>>>>>>::_Buy(
      a1,
      v10);
    v11 = *a1;
LABEL_24:
    a1[1] = (char *)std::_Uninit_alloc_fill_n1<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0> *,unsigned __int64,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>(
                      v11,
                      a2,
                      a3);
    return;
  }
  v12 = 0LL;
  if ( a2 > v7 )
  {
    v13 = (unsigned __int64)(a1[1] - v3 + 7) >> 3;
    if ( v3 > a1[1] )
      v13 = 0LL;
    if ( v13 )
    {
      if ( v13 >= 2 && (v3 > (char *)a3 || &v3[8 * v13 - 8] < (char *)a3) )
      {
        v14 = v13 & 0xFFFFFFFFFFFFFFFEuLL;
        do
          v12 += 2LL;
        while ( v12 != v14 );
        v15 = 8 * ((v14 + 1) & 0xFFFFFFFFFFFFFFFEuLL);
        memset64(v3, *a3, v15 >> 3);
        v3 += v15;
      }
      while ( v12 != v13 )
      {
        ++v12;
        *(_QWORD *)v3 = *a3;
        v3 += 8;
      }
    }
    v11 = a1[1];
    a2 -= v7;
    goto LABEL_24;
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
        v12 += 2LL;
      while ( v12 != v18 );
      v19 = 8 * ((v18 + 1) & 0xFFFFFFFFFFFFFFFEuLL);
      memset64(v3, *a3, v19 >> 3);
      v3 += v19;
    }
    while ( v12 != v17 )
    {
      ++v12;
      *(_QWORD *)v3 = *a3;
      v3 += 8;
    }
  }
  a1[1] = v16;
}
