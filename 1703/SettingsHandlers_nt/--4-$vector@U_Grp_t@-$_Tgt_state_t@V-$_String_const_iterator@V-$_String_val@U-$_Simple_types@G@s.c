/*
 * XREFs of ??4?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@3@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18010FACC
 * Callers:
 *     ??4?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18010FA38 (--4-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@.c)
 * Callees:
 *     ??$_Uninit_move@PEAU_Loop_vals_t@std@@PEAU12@V?$allocator@U_Loop_vals_t@std@@@2@U12@@std@@YAPEAU_Loop_vals_t@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U_Loop_vals_t@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18010E208 (--$_Uninit_move@PEAU_Loop_vals_t@std@@PEAU12@V-$allocator@U_Loop_vals_t@std@@@2@U12@@std@@YAPEAU.c)
 *     ?_Buy@?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@3@@std@@IEAA_N_K@Z @ 0x1801138E8 (-_Buy@-$vector@U_Grp_t@-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@.c)
 */

void **__fastcall std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>::operator=(
        void **a1,
        void **a2)
{
  char *v4; // rcx
  char *v5; // rax
  _OWORD *v6; // rax
  unsigned __int64 v7; // r8
  _OWORD *v8; // rdx
  unsigned __int64 v9; // r9
  char *v10; // r9

  if ( a1 != a2 )
  {
    v4 = (char *)*a2;
    v5 = (char *)a2[1];
    if ( *a2 == v5 )
    {
      v6 = *a1;
LABEL_14:
      a1[1] = v6;
      return a1;
    }
    v7 = (v5 - v4) >> 4;
    v8 = *a1;
    v9 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 4;
    if ( v7 <= v9 )
    {
      while ( v4 != v5 )
      {
        *v8++ = *(_OWORD *)v4;
        v4 += 16;
      }
      v6 = (char *)*a1 + (((_BYTE *)a2[1] - (_BYTE *)*a2) & 0xFFFFFFFFFFFFFFF0uLL);
      goto LABEL_14;
    }
    if ( v7 <= ((_BYTE *)a1[2] - (_BYTE *)v8) >> 4 )
    {
      v10 = &v4[16 * v9];
      while ( v4 != v10 )
      {
        *v8++ = *(_OWORD *)v4;
        v4 += 16;
      }
      v6 = std::_Uninit_move<std::_Loop_vals_t *,std::_Loop_vals_t *,std::allocator<std::_Loop_vals_t>,std::_Loop_vals_t>(
             v10,
             a2[1],
             a1[1]);
      goto LABEL_14;
    }
    if ( v8 )
      operator delete(*a1);
    if ( (unsigned __int8)std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>::_Buy(
                            a1,
                            ((_BYTE *)a2[1] - (_BYTE *)*a2) >> 4) )
    {
      try
      {
        a1[1] = std::_Uninit_move<std::_Loop_vals_t *,std::_Loop_vals_t *,std::allocator<std::_Loop_vals_t>,std::_Loop_vals_t>(
                  *a2,
                  a2[1],
                  *a1);
      }
      catch ( ... )
      {
        std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>::~vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>((__int64)a1);
        throw;
      }
    }
  }
  return a1;
}
