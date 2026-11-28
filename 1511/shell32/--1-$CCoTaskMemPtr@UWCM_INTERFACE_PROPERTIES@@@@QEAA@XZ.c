/*
 * XREFs of ??1?$CCoTaskMemPtr@UWCM_INTERFACE_PROPERTIES@@@@QEAA@XZ @ 0x180221E88
 * Callers:
 *     ?dtor$0@?0??do_put@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@D_N@Z@4HA @ 0x1801870A5 (-dtor$0@-0--do_put@-$num_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-AV-.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=2
void __fastcall CCoTaskMemPtr<WCM_INTERFACE_PROPERTIES>::~CCoTaskMemPtr<WCM_INTERFACE_PROPERTIES>(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  CoTaskMemFree(v2);
}
