/*
 * XREFs of ??1?$CTSmartObj@PEAUWCM_INTERFACE_PROPERTIES@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ @ 0x180221F0C
 * Callers:
 *     unknown_libname_11 @ 0x1801870EC (unknown_libname_11.c)
 *     ?dtor$1@?0??Grow@CancellationBeaconStack@ContextBase@details@Concurrency@@AEAAXXZ@4HA @ 0x180221EBB (-dtor$1@-0--Grow@CancellationBeaconStack@ContextBase@details@Concurrency@@AEAAXXZ@4HA.c)
 *     sub_180221EF7 @ 0x180221EF7 (sub_180221EF7.c)
 * Callees:
 *     <none>
 */

void __fastcall CTSmartObj<WCM_INTERFACE_PROPERTIES *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<WCM_INTERFACE_PROPERTIES *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>(
        void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  CoTaskMemFree(v2);
}
