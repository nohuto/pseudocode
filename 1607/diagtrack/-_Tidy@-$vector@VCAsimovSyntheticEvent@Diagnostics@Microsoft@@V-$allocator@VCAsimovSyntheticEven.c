/*
 * XREFs of ?_Tidy@?$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@IEAAXXZ @ 0x18004D078
 * Callers:
 *     ?DrainQueuedISyntheticEvents@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000CB70 (-DrainQueuedISyntheticEvents@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1CLifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180050204 (--1CLifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18007D87C (--1-$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VCAsimovSyntheticEvent@Di.c)
 *     ??1CSyntheticEventStorage@Diagnostics@Microsoft@@QEAA@XZ @ 0x180082DB8 (--1CSyntheticEventStorage@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Destroy@?$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@IEAAXPEAVCAsimovSyntheticEvent@Diagnostics@Microsoft@@0@Z @ 0x18004D034 (-_Destroy@-$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VCAsimovSyntheticE.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::CAsimovSyntheticEvent>::_Tidy(
        __int64 (__fastcall ****a1)(_QWORD, _QWORD))
{
  if ( *a1 )
  {
    std::vector<Microsoft::Diagnostics::CAsimovSyntheticEvent>::_Destroy((__int64)a1, *a1, a1[1]);
    std::_Deallocate((char *)*a1, ((char *)a1[2] - (char *)*a1) / 216, 0xD8uLL);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
