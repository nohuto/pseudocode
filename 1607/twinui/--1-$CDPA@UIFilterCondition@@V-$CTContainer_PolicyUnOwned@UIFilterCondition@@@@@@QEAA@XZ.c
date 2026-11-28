/*
 * XREFs of ??1?$CDPA@UIFilterCondition@@V?$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@QEAA@XZ @ 0x1802DAC68
 * Callers:
 *     _CFilterCondition::_CFilterCondition_::_1_::dtor$0 @ 0x1802DAE29 (_CFilterCondition--_CFilterCondition_--_1_--dtor$0.c)
 * Callees:
 *     DPA_Destroy @ 0x180580B50 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180580BB0 (DPA_DestroyCallback.c)
 */

BOOL __fastcall CDPA<IFilterCondition,CTContainer_PolicyUnOwned<IFilterCondition>>::~CDPA<IFilterCondition,CTContainer_PolicyUnOwned<IFilterCondition>>(
        struct _DPA **a1)
{
  struct _DPA *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(
      v2,
      (PFNDAENUMCALLBACK)CDPA_Base<IFilterCondition,CTContainer_PolicyUnOwned<IFilterCondition>>::_StandardDestroyCB,
      0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
