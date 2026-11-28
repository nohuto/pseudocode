/*
 * XREFs of ??4?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@3@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180075AAC
 * Callers:
 *     ??4?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180075A60 (--4-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@.c)
 * Callees:
 *     ?_Buy@?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@IEAA_N_K@Z @ 0x18003571C (-_Buy@-$vector@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@V.c)
 *     ??$_Uninit_copy@PEAU_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@PEAU123@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@3@@std@@YAPEAU_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@0@PEAU120@00AEAU?$_Wrap_alloc@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180108CB4 (--$_Uninit_copy@PEAU_Grp_t@-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_ty.c)
 */

_QWORD *__fastcall std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>::operator=(
        _QWORD *a1,
        _QWORD *a2)
{
  _OWORD *v4; // rcx
  _OWORD *v5; // rax
  unsigned __int64 v6; // r8
  _OWORD *v7; // rdx
  unsigned __int64 v8; // r9
  _OWORD *v9; // rax
  _OWORD *v11; // r9

  if ( a1 != a2 )
  {
    v4 = (_OWORD *)*a2;
    v5 = (_OWORD *)a2[1];
    if ( (_OWORD *)*a2 == v5 )
    {
      v9 = (_OWORD *)*a1;
LABEL_8:
      a1[1] = v9;
      return a1;
    }
    v6 = v5 - v4;
    v7 = (_OWORD *)*a1;
    v8 = (__int64)(a1[1] - *a1) >> 4;
    if ( v6 <= v8 )
    {
      while ( v4 != v5 )
        *v7++ = *v4++;
      v9 = (_OWORD *)(*a1 + ((a2[1] - *a2) & 0xFFFFFFFFFFFFFFF0uLL));
      goto LABEL_8;
    }
    if ( v6 <= (__int64)(a1[2] - (_QWORD)v7) >> 4 )
    {
      v11 = &v4[v8];
      while ( v4 != v11 )
        *v7++ = *v4++;
      v9 = (_OWORD *)std::_Uninit_copy<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t *,std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t *,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>(
                       v11,
                       a2[1],
                       a1[1]);
      goto LABEL_8;
    }
    if ( v7 )
      operator delete((void *)*a1);
    if ( std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Buy(a1, (__int64)(a2[1] - *a2) >> 4) )
    {
      try
      {
        a1[1] = std::_Uninit_copy<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t *,std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t *,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>(
                  *a2,
                  a2[1],
                  *a1);
      }
      catch ( ... )
      {
        std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>>>>>>::_Tidy((__int64)a1);
        throw;
      }
    }
  }
  return a1;
}
