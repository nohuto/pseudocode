/*
 * XREFs of ??1?$_Deque_alloc@U?$_Deque_base_types@_KV?$allocator@_K@std@@@std@@@std@@QEAA@XZ @ 0x180021098
 * Callers:
 *     ??1?$deque@_KV?$allocator@_K@std@@@std@@QEAA@XZ @ 0x1800211E8 (--1-$deque@_KV-$allocator@_K@std@@@std@@QEAA@XZ.c)
 * Callees:
 *     ?Update@AppIdMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x1800038A0 (-Update@AppIdMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z.c)
 *     ?_Free_proxy@?$_Deque_alloc@U?$_Deque_base_types@_KV?$allocator@_K@std@@@std@@@std@@QEAAXXZ @ 0x180023340 (-_Free_proxy@-$_Deque_alloc@U-$_Deque_base_types@_KV-$allocator@_K@std@@@std@@@std@@QEAAXXZ.c)
 */

void __fastcall std::_Deque_alloc<std::_Deque_base_types<unsigned __int64>>::~_Deque_alloc<std::_Deque_base_types<unsigned __int64>>(
        Microsoft::Diagnostics::AppIdMetadata *a1)
{
  const struct Microsoft::Diagnostics::ITriggerInst *v1; // rdx

  std::_Deque_alloc<std::_Deque_base_types<unsigned __int64>>::_Free_proxy(a1);
  Microsoft::Diagnostics::AppIdMetadata::Update(a1, v1);
}
