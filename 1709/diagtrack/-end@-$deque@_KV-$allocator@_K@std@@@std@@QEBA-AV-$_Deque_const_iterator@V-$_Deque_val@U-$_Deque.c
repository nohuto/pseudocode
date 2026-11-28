/*
 * XREFs of ?end@?$deque@_KV?$allocator@_K@std@@@std@@QEBA?AV?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@_K@std@@@std@@@2@XZ @ 0x18002530C
 * Callers:
 *     ?back@?$deque@_KV?$allocator@_K@std@@@std@@QEBAAEB_KXZ @ 0x180024B64 (-back@-$deque@_KV-$allocator@_K@std@@@std@@QEBAAEB_KXZ.c)
 * Callees:
 *     ??0?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@_K@std@@@std@@@std@@QEAA@_KPEBU_Container_base12@1@@Z @ 0x180020DA4 (--0-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@_K@std@@@std@@@std@@QEAA@_KPEBU_.c)
 */

std::_Iterator_base12 *__fastcall std::deque<unsigned __int64>::end(__int64 a1, std::_Iterator_base12 *a2)
{
  std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<unsigned __int64>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<unsigned __int64>>>(
    a2,
    *(_QWORD *)(a1 + 32) + *(_QWORD *)(a1 + 24),
    a1);
  return a2;
}
