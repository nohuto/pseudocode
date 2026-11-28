/*
 * XREFs of ??$_Uninit_def_fill_n@PEAU_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@_KV?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@3@U123@@std@@YAXPEAU_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@0@_KAEAU?$_Wrap_alloc@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18012071C
 * Callers:
 *     ?resize@?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@3@@std@@QEAAX_K@Z @ 0x18012A1DC (-resize@-$vector@U_Grp_t@-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_type.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Uninit_def_fill_n<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t *,unsigned __int64,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>,std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *i; // rax
  _QWORD *v3; // [rsp+40h] [rbp+8h]
  _QWORD *v4; // [rsp+58h] [rbp+20h]

  v3 = a1;
  v4 = a1;
  try
  {
    while ( a2 )
    {
      if ( a1 )
      {
        *a1 = 0LL;
        a1[1] = 0LL;
        *a1 = 0LL;
        a1[1] = 0LL;
      }
      --a2;
      a1 += 2;
      v3 = a1;
    }
  }
  catch ( ... )
  {
    for ( i = v4; i != v3; i += 2 )
      ;
    throw;
  }
}
