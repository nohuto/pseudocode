/*
 * XREFs of ?allocate@?$_Wrap_alloc@V?$allocator@_K@std@@@std@@QEAAPEA_K_K@Z @ 0x180052A40
 * Callers:
 *     ?push_back@?$deque@_KV?$allocator@_K@std@@@std@@QEAAX$$QEA_K@Z @ 0x180027430 (-push_back@-$deque@_KV-$allocator@_K@std@@@std@@QEAAX$$QEA_K@Z.c)
 * Callees:
 *     <none>
 */

void *__fastcall std::_Wrap_alloc<std::allocator<unsigned __int64>>::allocate(__int64 a1, unsigned __int64 a2)
{
  return std::_Allocate(a2, 8uLL, 1);
}
