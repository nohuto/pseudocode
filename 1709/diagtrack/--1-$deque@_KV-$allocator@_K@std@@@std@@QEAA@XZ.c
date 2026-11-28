/*
 * XREFs of ??1?$deque@_KV?$allocator@_K@std@@@std@@QEAA@XZ @ 0x1800211E8
 * Callers:
 *     ??1?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEAA@XZ @ 0x180021238 (--1-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@QEAA@XZ.c)
 * Callees:
 *     ??1?$_Deque_alloc@U?$_Deque_base_types@_KV?$allocator@_K@std@@@std@@@std@@QEAA@XZ @ 0x180021098 (--1-$_Deque_alloc@U-$_Deque_base_types@_KV-$allocator@_K@std@@@std@@@std@@QEAA@XZ.c)
 *     ?_Tidy@?$deque@_KV?$allocator@_K@std@@@std@@IEAAXXZ @ 0x180024640 (-_Tidy@-$deque@_KV-$allocator@_K@std@@@std@@IEAAXXZ.c)
 */

void __fastcall std::deque<unsigned __int64>::~deque<unsigned __int64>(Microsoft::Diagnostics::AppIdMetadata *a1)
{
  std::deque<unsigned __int64>::_Tidy(a1);
  std::_Deque_alloc<std::_Deque_base_types<unsigned __int64>>::~_Deque_alloc<std::_Deque_base_types<unsigned __int64>>(a1);
}
