/*
 * XREFs of ??$_Insert_range@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@1@1Uforward_iterator_tag@1@@Z @ 0x180069B70
 * Callers:
 *     ??$insert@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@1@1@Z @ 0x180069C00 (--$insert@V-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@@.c)
 * Callees:
 *     ?_Calculate_growth@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEBA_K_K@Z @ 0x180057ABC (-_Calculate_growth@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Change_array@?$vector@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@V?$allocator@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@@2@@std@@AEAAXQEAU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@2@_K1@Z @ 0x180069D58 (-_Change_array@-$vector@U-$pair@V-$_List_const_iterator@V-$_List_val@U-$_List_simple_types@U-$pa.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180070528 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_GUID@@@std@@@std@@U_Ite.c)
 *     ??$_Uninitialized_copy_al_unchecked1@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@PEAU_GUID@@V?$allocator@U_GUID@@@2@@std@@YAPEAU_GUID@@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@0@0PEAU1@AEAU?$_Wrap_alloc@V?$allocator@U_GUID@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x18015369C (--$_Uninitialized_copy_al_unchecked1@V-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_sim.c)
 */

char *__fastcall std::vector<_GUID>::_Insert_range<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>>(
        const void **a1,
        char *a2,
        char *a3,
        char *a4)
{
  char *result; // rax
  unsigned __int64 v8; // r14
  __int64 v9; // r15
  char *v10; // rdi
  const void **v11; // rbx
  _BYTE *v12; // r12
  __int64 v13; // r12
  char *v14; // rax
  char *v15; // r12
  _BYTE *v16; // rdx
  char *v17; // rcx
  size_t v18; // r8
  char *v19; // r15
  size_t v20; // r14
  char *v21; // r14
  __int64 v22; // rcx
  unsigned __int64 v23; // [rsp+30h] [rbp-58h]
  unsigned __int64 v26; // [rsp+90h] [rbp+8h]
  unsigned __int64 v28; // [rsp+98h] [rbp+10h]
  char *v29; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v30; // [rsp+A8h] [rbp+20h]

  result = a3;
  v29 = a3;
  v8 = 0LL;
  v23 = 0LL;
  v30 = 1LL;
  while ( result != a4 )
  {
    v23 = ++v8;
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>::operator++(&v29);
    result = v29;
  }
  v9 = (a2 - (_BYTE *)*a1) >> 4;
  if ( v8 == 1 && a2 == a1[1] || (LOBYTE(v30) = 0, v8) )
  {
    v12 = a1[1];
    if ( v8 <= ((_BYTE *)a1[2] - v12) >> 4 )
    {
      v29 = (char *)a1[1];
      if ( v8 >= (v12 - a2) >> 4 )
      {
        v21 = &a2[16 * v8];
        v30 = (__int64)v21;
        memmove(v21, a2, v12 - a2);
        a1[1] = &v21[v12 - a2];
        try
        {
          result = (char *)std::_Uninitialized_copy_al_unchecked1<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>,_GUID *,std::allocator<_GUID>>(
                             a3,
                             a4,
                             a2);
        }
        catch ( ... )
        {
          try
          {
            v11 = a1;
            std::vector<_GUID>::_Umove(v22, v30, a1[1]);
          }
          catch ( ... )
          {
            a1[1] = a2;
            throw;
          }
          v11[1] = v29;
          throw;
        }
      }
      else
      {
        v19 = &v12[-16 * v8];
        v20 = 16 * v8;
        memmove(v12, v19, v20);
        a1[1] = &v12[v20];
        memmove(&v12[-(v19 - a2)], a2, v19 - a2);
        try
        {
          result = (char *)std::_Uninitialized_copy_al_unchecked1<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>,_GUID *,std::allocator<_GUID>>(
                             a3,
                             a4,
                             a2);
        }
        catch ( ... )
        {
          try
          {
            v10 = &a2[32 * v23];
            std::vector<_GUID>::_Umove(2 * v23, &a2[16 * v23], v10);
          }
          catch ( ... )
          {
            a1[1] = a2;
            throw;
          }
          std::_Copy_unchecked<std::_Tgt_state_t<unsigned short const *>::_Grp_t *,std::_Tgt_state_t<unsigned short const *>::_Grp_t *>(v10);
          a1[1] = v29;
          throw;
        }
      }
    }
    else
    {
      v13 = (v12 - (_BYTE *)*a1) >> 4;
      if ( v8 > 0xFFFFFFFFFFFFFFFLL - v13 )
        std::_Xlength_error("vector<T> too long");
      v28 = v8 + v13;
      v26 = std::vector<_GUID>::_Calculate_growth(a1, v8 + v13);
      v14 = (char *)std::_Allocate(v26, 0x10uLL);
      v15 = v14;
      v29 = v14;
      try
      {
        std::_Uninitialized_copy_al_unchecked1<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>,_GUID *,std::allocator<_GUID>>(
          a3,
          a4,
          &v14[16 * v9]);
        v16 = *a1;
        v17 = v15;
        if ( (_BYTE)v30 )
        {
          v18 = (_BYTE *)a1[1] - v16;
        }
        else
        {
          memmove(v15, v16, a2 - (_BYTE *)*a1);
          v17 = &v15[16 * v8 + 16 * v9];
          v18 = (_BYTE *)a1[1] - a2;
          v16 = a2;
        }
        memmove(v17, v16, v18);
      }
      catch ( ... )
      {
        std::_Deallocate(v29, v26, 0x10uLL);
        throw;
      }
      return (char *)std::vector<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::CMiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>::_Change_array(
                       a1,
                       v15,
                       v28,
                       v26);
    }
  }
  return result;
}
