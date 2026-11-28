/*
 * XREFs of ??$_Uninit_def_fill_n@PEAV?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@_KV?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@V12@@std@@YAXPEAV?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@0@_KAEAU?$_Wrap_alloc@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18010E4B4
 * Callers:
 *     ?resize@?$vector@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@std@@QEAAX_K@Z @ 0x180117990 (-resize@-$vector@V-$sub_match@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninit_def_fill_n<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>> *,unsigned __int64,std::allocator<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>>,std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>>(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax
  __int64 i; // rax
  __int64 v4; // [rsp+40h] [rbp+8h]
  __int64 v5; // [rsp+58h] [rbp+20h]

  v4 = a1;
  v5 = a1;
  try
  {
    result = 0LL;
    while ( a2 )
    {
      if ( a1 )
      {
        *(_QWORD *)a1 = 0LL;
        *(_QWORD *)(a1 + 8) = 0LL;
        *(_BYTE *)(a1 + 16) = 0;
      }
      --a2;
      a1 += 24LL;
      v4 = a1;
    }
  }
  catch ( ... )
  {
    for ( i = v5; i != v4; i += 24LL )
      ;
    throw;
  }
  return result;
}
