/*
 * XREFs of ??$_Uninit_fill_n@PEAV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@std@@_KV12@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@std@@@std@@@2@V12@@std@@YAXPEAV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@0@_KPEBV10@AEAU?$_Wrap_alloc@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@std@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18026404C
 * Callers:
 *     ?_Ufill@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAAPEAV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@2@PEAV32@_KPEBV32@@Z @ 0x180264A88 (-_Ufill@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@QEBG_N@s.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninit_fill_n<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const * const,bool>>>> *,unsigned __int64,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const * const,bool>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const * const,bool>>>>>>,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned short const * const,bool>>>>>(
        __int64 *a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 result; // rax

  try
  {
    while ( a2 )
    {
      if ( a1 )
      {
        result = *a3;
        *a1 = *a3;
      }
      --a2;
      ++a1;
    }
  }
  catch ( ... )
  {
    throw;
  }
  return result;
}
