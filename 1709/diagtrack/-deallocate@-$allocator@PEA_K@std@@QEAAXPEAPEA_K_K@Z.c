/*
 * XREFs of ?deallocate@?$allocator@PEA_K@std@@QEAAXPEAPEA_K_K@Z @ 0x180025164
 * Callers:
 *     ?deallocate@?$_Wrap_alloc@V?$allocator@PEA_K@std@@@std@@QEAAXPEAPEA_K_K@Z @ 0x1800250E0 (-deallocate@-$_Wrap_alloc@V-$allocator@PEA_K@std@@@std@@QEAAXPEAPEA_K_K@Z.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::allocator<unsigned __int64 *>::deallocate(__int64 a1, char *a2, unsigned __int64 a3)
{
  std::_Deallocate(a2, a3, 8uLL);
}
