/*
 * XREFs of ?deallocate@?$_Wrap_alloc@V?$allocator@_K@std@@@std@@QEAAXPEA_K_K@Z @ 0x180052CBC
 * Callers:
 *     ?_Tidy@?$deque@_KV?$allocator@_K@std@@@std@@IEAAXXZ @ 0x180024640 (-_Tidy@-$deque@_KV-$allocator@_K@std@@@std@@IEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Wrap_alloc<std::allocator<unsigned __int64>>::deallocate(
        __int64 a1,
        char *a2,
        unsigned __int64 a3)
{
  std::_Deallocate(a2, a3, 8uLL);
}
