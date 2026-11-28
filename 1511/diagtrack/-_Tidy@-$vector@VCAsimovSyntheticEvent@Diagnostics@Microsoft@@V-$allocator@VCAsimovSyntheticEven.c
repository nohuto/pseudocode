/*
 * XREFs of ?_Tidy@?$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@IEAAXXZ @ 0x1800840C8
 * Callers:
 *     ?DrainQueuedISyntheticEvents@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ @ 0x180083FF4 (-DrainQueuedISyntheticEvents@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1CLifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180087378 (--1CLifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800B76FC (--1-$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VCAsimovSyntheticEvent@Di.c)
 *     ??1CSyntheticEventStorage@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7750 (--1CSyntheticEventStorage@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Destroy@?$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@IEAAXPEAVCAsimovSyntheticEvent@Diagnostics@Microsoft@@0@Z @ 0x180084108 (-_Destroy@-$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VCAsimovSyntheticE.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::CAsimovSyntheticEvent>::_Tidy(_QWORD *a1)
{
  if ( *a1 )
  {
    std::vector<Microsoft::Diagnostics::CAsimovSyntheticEvent>::_Destroy(a1, *a1);
    operator delete((void *)*a1);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
