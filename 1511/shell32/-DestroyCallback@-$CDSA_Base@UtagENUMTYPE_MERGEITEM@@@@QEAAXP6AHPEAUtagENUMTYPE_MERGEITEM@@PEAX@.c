/*
 * XREFs of ?DestroyCallback@?$CDSA_Base@UtagENUMTYPE_MERGEITEM@@@@QEAAXP6AHPEAUtagENUMTYPE_MERGEITEM@@PEAX@Z1@Z @ 0x180259094
 * Callers:
 *     ?OnCreateStaticCategories@CTypeListCategorizer@@MEAAJXZ @ 0x180259D10 (-OnCreateStaticCategories@CTypeListCategorizer@@MEAAJXZ.c)
 *     ?_EnumTypeList@CTypeListCategorizer@@AEAAJPEAUIPropertyEnumTypeList@@PEAV?$CDSA@UtagENUMTYPE_MERGEITEM@@@@@Z @ 0x18025BF08 (-_EnumTypeList@CTypeListCategorizer@@AEAAJPEAUIPropertyEnumTypeList@@PEAV-$CDSA@UtagENUMTYPE_MER.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x1800C36C0 (DSA_DestroyCallback.c)
 */

void __fastcall CDSA_Base<tagENUMTYPE_MERGEITEM>::DestroyCallback(struct _DSA **a1)
{
  struct _DSA *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    g_pfn_DSA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DSA_ClearENUMTYPE_MERGEITEM, 0LL);
    *a1 = 0LL;
  }
}
