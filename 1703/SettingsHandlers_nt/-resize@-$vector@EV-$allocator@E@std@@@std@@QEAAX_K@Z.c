/*
 * XREFs of ?resize@?$vector@EV?$allocator@E@std@@@std@@QEAAX_K@Z @ 0x18010B6B0
 * Callers:
 *     ?_Resize@?$_RunAllParam@E@details@Concurrency@@QEAAX_K_N@Z @ 0x18010ACB4 (-_Resize@-$_RunAllParam@E@details@Concurrency@@QEAAX_K_N@Z.c)
 * Callees:
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     ?_Reserve@?$vector@EV?$allocator@E@std@@@std@@IEAAX_K@Z @ 0x18010ABD4 (-_Reserve@-$vector@EV-$allocator@E@std@@@std@@IEAAX_K@Z.c)
 *     ?erase@?$vector@DV?$allocator@D@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@D@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@D@std@@@std@@@2@0@Z @ 0x180117238 (-erase@-$vector@DV-$allocator@D@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_t.c)
 */

void *__fastcall std::vector<unsigned char>::resize(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rdx
  void *result; // rax
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = a1;
  v4 = *(_QWORD *)a1;
  result = (void *)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
  if ( (unsigned __int64)result > a2 )
    return (void *)std::vector<char>::erase(a1, &v6, v4 + a2, *(_QWORD *)(a1 + 8), -2LL);
  if ( (unsigned __int64)result < a2 )
  {
    std::vector<unsigned char>::_Reserve((_QWORD *)a1, a2 + v4 - *(_QWORD *)(a1 + 8));
    try
    {
      result = memset_0(*(void **)(a1 + 8), 0, a2 + *(_QWORD *)a1 - *(_QWORD *)(a1 + 8));
    }
    catch ( ... )
    {
      std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>::~vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>(v6);
      throw;
    }
    *(_QWORD *)(a1 + 8) = a2 + *(_QWORD *)a1;
  }
  return result;
}
