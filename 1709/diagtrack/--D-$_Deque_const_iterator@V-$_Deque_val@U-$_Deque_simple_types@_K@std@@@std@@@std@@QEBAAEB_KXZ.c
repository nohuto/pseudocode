/*
 * XREFs of ??D?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@_K@std@@@std@@@std@@QEBAAEB_KXZ @ 0x1800213D4
 * Callers:
 *     ?back@?$deque@_KV?$allocator@_K@std@@@std@@QEBAAEB_KXZ @ 0x180024B64 (-back@-$deque@_KV-$allocator@_K@std@@@std@@QEBAAEB_KXZ.c)
 * Callees:
 *     ?_Getblock@?$_Deque_val@U?$_Deque_simple_types@_K@std@@@std@@QEBA_K_K@Z @ 0x18002368C (-_Getblock@-$_Deque_val@U-$_Deque_simple_types@_K@std@@@std@@QEBA_K_K@Z.c)
 *     ?_Getcont@_Iterator_base12@std@@QEBAPEBU_Container_base12@2@XZ @ 0x180097628 (-_Getcont@_Iterator_base12@std@@QEBAPEBU_Container_base12@2@XZ.c)
 */

unsigned __int64 __fastcall std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<unsigned __int64>>>::operator*(
        std::_Iterator_base12 *a1)
{
  const struct std::_Container_base12 *v2; // [rsp+20h] [rbp-28h]

  v2 = std::_Iterator_base12::_Getcont(a1);
  return *(_QWORD *)(*((_QWORD *)v2 + 1)
                   + 8 * std::_Deque_val<std::_Deque_simple_types<unsigned __int64>>::_Getblock(v2, *((_QWORD *)a1 + 2)))
       + 8 * (*((_QWORD *)a1 + 2) % 2uLL);
}
