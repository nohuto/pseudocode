/*
 * XREFs of ??0?$_Deque_alloc@U?$_Deque_base_types@_KV?$allocator@_K@std@@@std@@@std@@QEAA@XZ @ 0x180020D14
 * Callers:
 *     ??0?$deque@_KV?$allocator@_K@std@@@std@@QEAA@XZ @ 0x180020F98 (--0-$deque@_KV-$allocator@_K@std@@@std@@QEAA@XZ.c)
 * Callees:
 *     ??$?0$$V@?$_Compressed_pair@U?$_Wrap_alloc@V?$allocator@_K@std@@@std@@V?$_Deque_val@U?$_Deque_simple_types@_K@std@@@2@$00@std@@QEAA@U_Zero_then_variadic_args_t@1@@Z @ 0x180019DDC (--$-0$$V@-$_Compressed_pair@U-$_Wrap_alloc@V-$allocator@_K@std@@@std@@V-$_Deque_val@U-$_Deque_si.c)
 *     ?_Alloc_proxy@?$_Deque_alloc@U?$_Deque_base_types@_KV?$allocator@_K@std@@@std@@@std@@QEAAXXZ @ 0x180022518 (-_Alloc_proxy@-$_Deque_alloc@U-$_Deque_base_types@_KV-$allocator@_K@std@@@std@@@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Deque_alloc<std::_Deque_base_types<unsigned __int64>>::_Deque_alloc<std::_Deque_base_types<unsigned __int64>>(
        __int64 a1)
{
  std::_Compressed_pair<std::_Wrap_alloc<std::allocator<unsigned __int64>>,std::_Deque_val<std::_Deque_simple_types<unsigned __int64>>,1>::_Compressed_pair<std::_Wrap_alloc<std::allocator<unsigned __int64>>,std::_Deque_val<std::_Deque_simple_types<unsigned __int64>>,1>(a1);
  std::_Deque_alloc<std::_Deque_base_types<unsigned __int64>>::_Alloc_proxy(a1);
  return a1;
}
