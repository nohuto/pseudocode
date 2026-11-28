/*
 * XREFs of ??1?$CTSmartPtr@UWCM_INTERFACE_PROPERTIES@@VCTContainer_PolicyCoTaskMem@@@@QEAA@XZ @ 0x180221ED0
 * Callers:
 *     unknown_libname_10 @ 0x1801870E0 (unknown_libname_10.c)
 *     ?dtor$0@?0??Grow@CancellationBeaconStack@ContextBase@details@Concurrency@@AEAAXXZ@4HA @ 0x180221EAF (-dtor$0@-0--Grow@CancellationBeaconStack@ContextBase@details@Concurrency@@AEAAXXZ@4HA.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall CTSmartPtr<WCM_INTERFACE_PROPERTIES,CTContainer_PolicyCoTaskMem>::~CTSmartPtr<WCM_INTERFACE_PROPERTIES,CTContainer_PolicyCoTaskMem>(
        void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  CoTaskMemFree(v2);
}
