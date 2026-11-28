/*
 * XREFs of ?resize@?$vector@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@std@@QEAAX_K@Z @ 0x180117990
 * Callers:
 *     ??$_Match@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@std@@@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@QEAA_NPEAV?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@1@_N@Z @ 0x18010D460 (--$_Match@V-$allocator@V-$sub_match@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@.c)
 * Callees:
 *     ??$_Uninit_def_fill_n@PEAV?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@_KV?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@V12@@std@@YAXPEAV?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@0@_KAEAU?$_Wrap_alloc@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18010E4B4 (--$_Uninit_def_fill_n@PEAV-$sub_match@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@.c)
 *     ?_Reserve@?$vector@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x180116398 (-_Reserve@-$vector@V-$sub_match@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@.c)
 */

unsigned __int64 __fastcall std::vector<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>>::resize(
        __int64 *a1,
        unsigned __int64 a2)
{
  __int64 v4; // r9
  __int64 v5; // r10
  __int64 v6; // r8
  unsigned __int64 result; // rax
  __int64 v8; // rcx
  unsigned __int64 v9; // rbx

  v4 = a1[1];
  v5 = *a1;
  v6 = v4 - *a1;
  result = (unsigned __int64)((unsigned __int128)(v6 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63;
  if ( v6 / 24 <= a2 )
  {
    if ( v6 / 24 < a2 )
    {
      std::vector<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>>::_Reserve(
        a1,
        a2 - v6 / 24);
      try
      {
        std::_Uninit_def_fill_n<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>> *,unsigned __int64,std::allocator<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>>,std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>>(
          a1[1],
          a2 - (a1[1] - *a1) / 24);
      }
      catch ( ... )
      {
        std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>::~vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>((__int64)a1);
        throw;
      }
      v9 = a2 - (a1[1] - *a1) / 24;
      result = 3 * v9;
      v8 = a1[1] + 24 * v9;
LABEL_5:
      a1[1] = v8;
    }
  }
  else
  {
    result = 3 * a2;
    v8 = v5 + 24 * a2;
    if ( v8 == v5 )
    {
      a1[1] = v5;
      return result;
    }
    if ( v8 != v4 )
      goto LABEL_5;
  }
  return result;
}
