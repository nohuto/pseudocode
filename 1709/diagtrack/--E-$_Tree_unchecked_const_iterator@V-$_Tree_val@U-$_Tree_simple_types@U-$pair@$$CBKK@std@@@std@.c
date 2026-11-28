/*
 * XREFs of ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800214D8
 * Callers:
 *     ??E?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@std@@QEAAAEAV01@XZ @ 0x180021498 (--E-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKK@std@@@std@@@std@@@st.c)
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@PEAX@2@PEAU32@@Z @ 0x18002414C (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKV-$stack@_KV-$deque@_KV-$allocator@_K@std@@.c)
 */

__int64 __fastcall std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,unsigned long>>>,std::_Iterator_base0>::operator++(
        __int64 a1)
{
  __int64 v2; // [rsp+20h] [rbp-28h]

  if ( !*(_BYTE *)(*(_QWORD *)a1 + 25LL) )
  {
    if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)a1 + 16LL) + 25LL) )
    {
      while ( 1 )
      {
        v2 = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
        if ( *(_BYTE *)(v2 + 25) || *(_QWORD *)a1 != *(_QWORD *)(v2 + 16) )
          break;
        *(_QWORD *)a1 = v2;
      }
      *(_QWORD *)a1 = v2;
    }
    else
    {
      *(_QWORD *)a1 = std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,std::stack<unsigned __int64>>>>::_Min(*(_QWORD *)(*(_QWORD *)a1 + 16LL));
    }
  }
  return a1;
}
