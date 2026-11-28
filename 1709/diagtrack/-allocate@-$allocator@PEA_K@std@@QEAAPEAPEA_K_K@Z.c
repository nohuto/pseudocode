/*
 * XREFs of ?allocate@?$allocator@PEA_K@std@@QEAAPEAPEA_K_K@Z @ 0x180024AC4
 * Callers:
 *     ?allocate@?$_Wrap_alloc@V?$allocator@PEA_K@std@@@std@@QEAAPEAPEA_K_K@Z @ 0x180024A34 (-allocate@-$_Wrap_alloc@V-$allocator@PEA_K@std@@@std@@QEAAPEAPEA_K_K@Z.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 */

void *__fastcall std::allocator<unsigned __int64 *>::allocate(__int64 a1, unsigned __int64 a2)
{
  return std::_Allocate(a2, 8uLL, 1);
}
