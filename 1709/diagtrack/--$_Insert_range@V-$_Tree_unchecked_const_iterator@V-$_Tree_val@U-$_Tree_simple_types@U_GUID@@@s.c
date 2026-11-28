/*
 * XREFs of ??$_Insert_range@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@1@1Uforward_iterator_tag@1@@Z @ 0x18011ECF8
 * Callers:
 *     ??$insert@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@X@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@1@1@Z @ 0x18011F52C (--$insert@V-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@X.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Calculate_growth@?$vector@U_Grp_t@?$_Tgt_state_t@PEBG@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEBG@std@@@3@@std@@AEBA_K_K@Z @ 0x18003DB84 (-_Calculate_growth@-$vector@U_Grp_t@-$_Tgt_state_t@PEBG@std@@V-$allocator@U_Grp_t@-$_Tgt_state_t.c)
 *     ?_Change_array@?$vector@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@V?$allocator@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@@2@@std@@AEAAXQEAU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@2@_K1@Z @ 0x1800D1E5C (-_Change_array@-$vector@U-$pair@V-$_List_const_iterator@V-$_List_val@U-$_List_simple_types@U-$pa.c)
 *     ??$_Uninitialized_copy_al_unchecked@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@PEAU_GUID@@V?$allocator@U_GUID@@@2@@std@@YAPEAU_GUID@@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@0@0PEAU1@AEAU?$_Wrap_alloc@V?$allocator@U_GUID@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x18011F2B4 (--$_Uninitialized_copy_al_unchecked@V-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simp.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180120B1C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_GUID@@@std@@@std@@U_Ite.c)
 */

void __fastcall std::vector<_GUID>::_Insert_range<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>>(
        const void **a1,
        char *a2,
        char *a3,
        char *a4,
        char a5)
{
  char *v9; // rax
  unsigned __int64 v10; // r15
  __int64 v11; // r14
  _BYTE *v12; // r13
  __int64 v13; // r13
  char *v14; // rax
  char *v15; // r13
  _BYTE *v16; // rdx
  char *v17; // rcx
  size_t v18; // r8
  size_t v19; // r15
  char *v20; // r15
  __int64 v21; // rcx
  char *v22; // rdi
  char *v23; // rsi
  const void **v24; // rbx
  unsigned __int64 v26; // [rsp+80h] [rbp+8h]
  __int64 v28; // [rsp+88h] [rbp+10h]
  char *v29; // [rsp+90h] [rbp+18h] BYREF
  unsigned __int64 v30; // [rsp+98h] [rbp+20h]

  v9 = a3;
  v29 = a3;
  v10 = 0LL;
  v30 = 0LL;
  while ( v9 != a4 )
  {
    v30 = ++v10;
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>::operator++(&v29);
    v9 = v29;
  }
  v11 = (a2 - (_BYTE *)*a1) >> 4;
  if ( v10 == 1 && a2 == a1[1] )
  {
    a5 = 1;
  }
  else
  {
    a5 = 0;
    if ( !v10 )
      return;
  }
  v12 = a1[1];
  if ( v10 <= ((_BYTE *)a1[2] - v12) >> 4 )
  {
    v29 = (char *)a1[1];
    if ( v10 >= (v12 - a2) >> 4 )
    {
      v20 = &a2[16 * v10];
      v30 = (unsigned __int64)v20;
      memmove(v20, a2, v12 - a2);
      a1[1] = &v20[v12 - a2];
      try
      {
        std::_Uninitialized_copy_al_unchecked<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>,_GUID *,std::allocator<_GUID>>(
          a3,
          a4,
          a2);
      }
      catch ( ... )
      {
        try
        {
          v24 = a1;
          std::vector<_GUID>::_Umove(v21, v30, a1[1], a2);
        }
        catch ( ... )
        {
          a1[1] = a2;
          throw;
        }
        v24[1] = v29;
        throw;
      }
    }
    else
    {
      v19 = 16 * v10;
      memmove(v12, &v12[-v19], v19);
      a1[1] = &v12[v19];
      memmove(&a2[v19], a2, &v12[-v19] - a2);
      try
      {
        std::_Uninitialized_copy_al_unchecked<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>,_GUID *,std::allocator<_GUID>>(
          a3,
          a4,
          a2);
      }
      catch ( ... )
      {
        try
        {
          v22 = &a2[32 * v30];
          v23 = &a2[16 * v30];
          std::vector<_GUID>::_Umove(2 * v30, v23, v22, a2);
        }
        catch ( ... )
        {
          a1[1] = a2;
          throw;
        }
        std::_Copy_unchecked<std::_Tgt_state_t<unsigned short const *>::_Grp_t *,std::_Tgt_state_t<unsigned short const *>::_Grp_t *>(
          v22,
          (__int64)a1[1],
          v23);
        a1[1] = v29;
        throw;
      }
    }
  }
  else
  {
    v13 = (v12 - (_BYTE *)*a1) >> 4;
    if ( v10 > 0xFFFFFFFFFFFFFFFLL - v13 )
      std::_Xlength_error("vector<T> too long");
    v28 = v10 + v13;
    v26 = std::vector<std::_Tgt_state_t<unsigned short const *>::_Grp_t,std::allocator<std::_Tgt_state_t<unsigned short const *>::_Grp_t>>::_Calculate_growth(
            a1,
            v10 + v13);
    v14 = (char *)std::_Allocate(v26, 0x10uLL, 1);
    v15 = v14;
    v29 = v14;
    try
    {
      std::_Uninitialized_copy_al_unchecked<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>,_GUID *,std::allocator<_GUID>>(
        a3,
        a4,
        &v14[16 * v11]);
      v16 = *a1;
      v17 = v15;
      if ( a5 )
      {
        v18 = (_BYTE *)a1[1] - v16;
      }
      else
      {
        memmove(v15, v16, a2 - (_BYTE *)*a1);
        v17 = &v15[16 * v10 + 16 * v11];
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
    std::vector<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>::_Change_array(
      (__int64)a1,
      (__int64)v15,
      v28,
      v26);
  }
}
