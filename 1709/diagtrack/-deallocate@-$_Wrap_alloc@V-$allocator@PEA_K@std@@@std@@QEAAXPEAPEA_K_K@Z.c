/*
 * XREFs of ?deallocate@?$_Wrap_alloc@V?$allocator@PEA_K@std@@@std@@QEAAXPEAPEA_K_K@Z @ 0x1800250E0
 * Callers:
 *     ?_Growmap@?$deque@_KV?$allocator@_K@std@@@std@@IEAAX_K@Z @ 0x1800236B8 (-_Growmap@-$deque@_KV-$allocator@_K@std@@@std@@IEAAX_K@Z.c)
 *     ?_Tidy@?$deque@_KV?$allocator@_K@std@@@std@@IEAAXXZ @ 0x180024640 (-_Tidy@-$deque@_KV-$allocator@_K@std@@@std@@IEAAXXZ.c)
 * Callees:
 *     ?deallocate@?$allocator@PEA_K@std@@QEAAXPEAPEA_K_K@Z @ 0x180025164 (-deallocate@-$allocator@PEA_K@std@@QEAAXPEAPEA_K_K@Z.c)
 */

__int64 __fastcall std::_Wrap_alloc<std::allocator<unsigned __int64 *>>::deallocate(__int64 a1, __int64 a2, __int64 a3)
{
  return std::allocator<unsigned __int64 *>::deallocate(a1, a2, a3);
}
