/*
 * XREFs of ?allocate@?$_Wrap_alloc@V?$allocator@PEA_K@std@@@std@@QEAAPEAPEA_K_K@Z @ 0x180024A34
 * Callers:
 *     ?_Growmap@?$deque@_KV?$allocator@_K@std@@@std@@IEAAX_K@Z @ 0x1800236B8 (-_Growmap@-$deque@_KV-$allocator@_K@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ?allocate@?$allocator@PEA_K@std@@QEAAPEAPEA_K_K@Z @ 0x180024AC4 (-allocate@-$allocator@PEA_K@std@@QEAAPEAPEA_K_K@Z.c)
 */

__int64 __fastcall std::_Wrap_alloc<std::allocator<unsigned __int64 *>>::allocate(__int64 a1, __int64 a2)
{
  return std::allocator<unsigned __int64 *>::allocate(a1, a2);
}
