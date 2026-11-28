/*
 * XREFs of ??$_Insert@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@1@1Uforward_iterator_tag@1@@Z @ 0x18003E738
 * Callers:
 *     ?UpdateDisallowList@CETWConsumer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180027678 (-UpdateDisallowList@CETWConsumer@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800459F8 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180094324 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_GUID@@@std@@@std@@U_Ite.c)
 *     ?_Grow_to@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@IEBA_K_K@Z @ 0x1800C9B54 (-_Grow_to@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@IEBA_K_K@Z.c)
 *     ??$_Rotate@PEAU_GUID@@@std@@YAPEAU_GUID@@PEAU1@00Urandom_access_iterator_tag@0@@Z @ 0x1800FC754 (--$_Rotate@PEAU_GUID@@@std@@YAPEAU_GUID@@PEAU1@00Urandom_access_iterator_tag@0@@Z.c)
 *     ??$_Uninit_copy@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@PEAU_GUID@@V?$allocator@U_GUID@@@2@@std@@YAPEAU_GUID@@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@0@0PEAU1@AEAU?$_Wrap_alloc@V?$allocator@U_GUID@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800FCABC (--$_Uninit_copy@V-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_GUID@@@st.c)
 *     ??$_Uninit_move@PEAU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@PEAU12@V?$allocator@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@@2@U12@@std@@YAPEAU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180140CA8 (--$_Uninit_move@PEAU-$pair@V-$_List_const_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$.c)
 */

void __fastcall std::vector<_GUID>::_Insert<std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>>>(
        _QWORD *a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4)
{
  unsigned __int64 v4; // r10
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rax
  __int64 v8; // r8
  __int64 v9; // r8
  unsigned __int64 v10; // rsi
  bool v11; // r8
  char *v12; // rax
  char *v13; // r14
  __int64 v14; // rax
  unsigned __int64 v15; // rbx
  __int64 v16; // rbx
  __int64 v17; // rdx
  unsigned __int64 v18; // [rsp+30h] [rbp-38h] BYREF
  char *v19; // [rsp+38h] [rbp-30h]
  __int64 v20; // [rsp+40h] [rbp-28h]

  v20 = -2LL;
  v4 = a3;
  v6 = 0LL;
  v7 = a3;
  v18 = a3;
  while ( v7 != a4 )
  {
    ++v6;
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>::operator++(&v18);
    v7 = v18;
  }
  if ( v6 )
  {
    v8 = a1[1];
    if ( (a1[2] - v8) >> 4 >= v6 )
    {
      std::_Uninit_copy<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>,_GUID *,std::allocator<_GUID>>(
        v4,
        a4);
      v16 = 16 * v6;
      v17 = a1[1];
      if ( a2 != v17 && v17 != v16 + v17 )
        std::_Rotate<_GUID *>();
      a1[1] += v16;
    }
    else
    {
      v9 = (v8 - *a1) >> 4;
      if ( 0xFFFFFFFFFFFFFFFLL - v9 < v6 )
        std::_Xlength_error("vector<T> too long");
      v10 = std::vector<_GUID>::_Grow_to(a1, v9 + v6);
      v18 = v10;
      v12 = (char *)std::_Allocate(v10, 0x10uLL, v11);
      v13 = v12;
      v19 = v12;
      try
      {
        std::_Uninit_move<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::CMiniSlot::MiniSlotTraceCluster>>>>,unsigned long> *,std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::CMiniSlot::MiniSlotTraceCluster>>>>,unsigned long> *,std::allocator<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::CMiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>,std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::CMiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>(
          *a1,
          a2,
          v12);
        v14 = std::_Uninit_copy<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>,_GUID *,std::allocator<_GUID>>(
                a3,
                a4);
        std::_Uninit_move<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::CMiniSlot::MiniSlotTraceCluster>>>>,unsigned long> *,std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::CMiniSlot::MiniSlotTraceCluster>>>>,unsigned long> *,std::allocator<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::CMiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>,std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::CMiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>(
          a2,
          a1[1],
          v14);
      }
      catch ( ... )
      {
        std::_Deallocate(v19, v18, 0x10uLL);
        throw;
      }
      v15 = ((__int64)(a1[1] - *a1) >> 4) + v6;
      if ( *a1 )
        std::_Deallocate((void *)*a1, (__int64)(a1[2] - *a1) >> 4, 0x10uLL);
      a1[2] = &v13[16 * v10];
      a1[1] = &v13[16 * v15];
      *a1 = v13;
    }
  }
}
