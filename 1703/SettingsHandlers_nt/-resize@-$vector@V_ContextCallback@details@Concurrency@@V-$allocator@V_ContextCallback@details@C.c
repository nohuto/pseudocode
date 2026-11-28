/*
 * XREFs of ?resize@?$vector@V_ContextCallback@details@Concurrency@@V?$allocator@V_ContextCallback@details@Concurrency@@@std@@@std@@QEAAX_K@Z @ 0x18010B74C
 * Callers:
 *     ?_Resize@?$_RunAllParam@E@details@Concurrency@@QEAAX_K_N@Z @ 0x18010ACB4 (-_Resize@-$_RunAllParam@E@details@Concurrency@@QEAAX_K_N@Z.c)
 * Callees:
 *     ??$_Uninit_def_fill_n@PEAV_ContextCallback@details@Concurrency@@_KV?$allocator@V_ContextCallback@details@Concurrency@@@std@@V123@@std@@YAXPEAV_ContextCallback@details@Concurrency@@_KAEAU?$_Wrap_alloc@V?$allocator@V_ContextCallback@details@Concurrency@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800FF170 (--$_Uninit_def_fill_n@PEAV_ContextCallback@details@Concurrency@@_KV-$allocator@V_ContextCallback.c)
 *     ?_Reserve@?$vector@V_ContextCallback@details@Concurrency@@V?$allocator@V_ContextCallback@details@Concurrency@@@std@@@std@@IEAAX_K@Z @ 0x18010AC44 (-_Reserve@-$vector@V_ContextCallback@details@Concurrency@@V-$allocator@V_ContextCallback@details.c)
 */

void __fastcall std::vector<Concurrency::details::_ContextCallback>::resize(__int64 *a1, unsigned __int64 a2)
{
  __int64 v4; // rdx
  unsigned __int64 v5; // rax
  __int64 v6; // rax

  v4 = *a1;
  v5 = a1[1] - *a1;
  if ( v5 <= a2 )
  {
    if ( v5 < a2 )
    {
      std::vector<Concurrency::details::_ContextCallback>::_Reserve(a1, a2 + v4 - a1[1]);
      try
      {
        std::_Uninit_def_fill_n<Concurrency::details::_ContextCallback *,unsigned __int64,std::allocator<Concurrency::details::_ContextCallback>,Concurrency::details::_ContextCallback>(
          a1[1],
          a2 + *a1 - a1[1]);
      }
      catch ( ... )
      {
        std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>::~vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>((__int64)a1);
        throw;
      }
      a1[1] = a2 + *a1;
    }
  }
  else
  {
    v6 = v4 + a2;
    if ( v4 + a2 == v4 )
    {
      a1[1] = v4;
    }
    else if ( v6 != a1[1] )
    {
      a1[1] = v6;
    }
  }
}
