/*
 * XREFs of ??1CFilterConditionCategorizer@@MEAA@XZ @ 0x1802588F4
 * Callers:
 *     ??_ECTypeListCategorizer@@UEAAPEAXI@Z @ 0x180258AD0 (--_ECTypeListCategorizer@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?DestroyCallback@?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@QEAAXP6AHPEAUIInfoBarMessage@@PEAX@Z1@Z @ 0x1800DCFF4 (-DestroyCallback@-$CDPA@UIInfoBarMessage@@V-$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@QEA.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 */

void __fastcall CFilterConditionCategorizer::~CFilterConditionCategorizer(CFilterConditionCategorizer *this)
{
  HDPA *v2; // rbx

  *(_QWORD *)this = &CFilterConditionCategorizer::`vftable'{for `IItemCategorizer'};
  v2 = (HDPA *)((char *)this + 152);
  *((_QWORD *)this + 1) = &CTypeListCategorizer::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CSizeCategorizer::`vftable'{for `IObjectWithPropertyKey'};
  CDPA<IInfoBarMessage,CTContainer_PolicyUnOwned<IInfoBarMessage>>::DestroyCallback((struct _DPA **)this + 19);
  if ( *v2 && !IsProcessShutdownInProgress() && *v2 )
  {
    g_pfn_DPA_DestroyCallback(*v2, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    *v2 = 0LL;
    DPA_Destroy(0LL);
    *v2 = 0LL;
  }
  CBaseCategorizer::~CBaseCategorizer(this);
}
