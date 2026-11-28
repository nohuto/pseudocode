/*
 * XREFs of ?DestroyCallback@?$CDSA_Base@UCONTROLPANELTASK@@@@QEAAXP6AHPEAUCONTROLPANELTASK@@PEAX@Z1@Z @ 0x180002128
 * Callers:
 *     ?Release@CMultipleValues@@UEAAKXZ @ 0x180002010 (-Release@CMultipleValues@@UEAAKXZ.c)
 *     ?InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x1800020E0 (-InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 *     ??_GCControlPanelTaskEnum@@QEAAPEAXI@Z @ 0x18012A418 (--_GCControlPanelTaskEnum@@QEAAPEAXI@Z.c)
 *     ??1CControlPanelTasks@@AEAA@XZ @ 0x18012A5FC (--1CControlPanelTasks@@AEAA@XZ.c)
 *     ??1CBaseCategorizer@@MEAA@XZ @ 0x1802B737C (--1CBaseCategorizer@@MEAA@XZ.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x180120BF0 (DSA_DestroyCallback.c)
 */

void __fastcall CDSA_Base<CONTROLPANELTASK>::DestroyCallback(
        struct _DSA **a1,
        int (__stdcall *a2)(void *p, void *pData))
{
  struct _DSA *v3; // rcx

  v3 = *a1;
  if ( v3 )
  {
    g_pfn_DSA_DestroyCallback(v3, a2, 0LL);
    *a1 = 0LL;
  }
}
