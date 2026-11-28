/*
 * XREFs of ??0_Iterator_base12@std@@QEAA@XZ @ 0x180005200
 * Callers:
 *     ??0?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@_K@std@@@std@@@std@@QEAA@_KPEBU_Container_base12@1@@Z @ 0x180020DA4 (--0-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@_K@std@@@std@@@std@@QEAA@_KPEBU_.c)
 *     ?_Alloc_proxy@?$_Deque_alloc@U?$_Deque_base_types@_KV?$allocator@_K@std@@@std@@@std@@QEAAXXZ @ 0x180022518 (-_Alloc_proxy@-$_Deque_alloc@U-$_Deque_base_types@_KV-$allocator@_K@std@@@std@@@std@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

std::_Iterator_base12 *__fastcall std::_Iterator_base12::_Iterator_base12(std::_Iterator_base12 *this)
{
  std::_Iterator_base12 *result; // rax

  *(_QWORD *)this = 0LL;
  result = this;
  *((_QWORD *)this + 1) = 0LL;
  return result;
}
