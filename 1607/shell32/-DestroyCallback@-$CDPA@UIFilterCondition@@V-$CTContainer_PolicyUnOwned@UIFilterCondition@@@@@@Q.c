/*
 * XREFs of ?DestroyCallback@?$CDPA@UIFilterCondition@@V?$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@QEAAXP6AHPEAUIFilterCondition@@PEAX@Z1@Z @ 0x1802658D0
 * Callers:
 *     ??_GCFilterCondition@@AEAAPEAXI@Z @ 0x180264D58 (--_GCFilterCondition@@AEAAPEAXI@Z.c)
 *     ?_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x18028F7B8 (-_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z.c)
 *     ??1CFilterConditionCategorizer@@MEAA@XZ @ 0x1802B74DC (--1CFilterConditionCategorizer@@MEAA@XZ.c)
 *     ?OnCreateStaticCategories@CTypeListCategorizer@@MEAAJXZ @ 0x1802B96C0 (-OnCreateStaticCategories@CTypeListCategorizer@@MEAAJXZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 */

void __fastcall CDPA<IFilterCondition,CTContainer_PolicyUnOwned<IFilterCondition>>::DestroyCallback(struct _DPA **a1)
{
  struct _DPA *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    *a1 = 0LL;
  }
}
