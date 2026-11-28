/*
 * XREFs of ?_Tidy@?$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1800035EC
 * Callers:
 *     ?DrainQueuedISyntheticEvents@CAsimovUploader@Diagnostics@Microsoft@@SAXXZ @ 0x180002008 (-DrainQueuedISyntheticEvents@CAsimovUploader@Diagnostics@Microsoft@@SAXXZ.c)
 *     ??1CLifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078290 (--1CLifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800CA980 (--1-$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VCAsimovSyntheticEvent@Di.c)
 *     ??1CSyntheticEventStorage@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E3518 (--1CSyntheticEventStorage@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::CAsimovSyntheticEvent>::_Tidy(void **a1)
{
  char *v1; // rbx
  char *v3; // rsi

  v1 = (char *)*a1;
  if ( *a1 )
  {
    v3 = (char *)a1[1];
    while ( v1 != v3 )
    {
      (**(void (__fastcall ***)(void *, _QWORD))v1)(v1, 0LL);
      v1 += 376;
    }
    std::_Deallocate(*a1, ((_BYTE *)a1[2] - (_BYTE *)*a1) / 376, 0x178uLL);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
