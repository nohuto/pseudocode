/*
 * XREFs of ??1CFilterConditionCategorizer@@MEAA@XZ @ 0x1802B74DC
 * Callers:
 *     ??_ECTypeListCategorizer@@UEAAPEAXI@Z @ 0x1802B76E0 (--_ECTypeListCategorizer@@UEAAPEAXI@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 *     ?DestroyCallback@?$CDPA@UIFilterCondition@@V?$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@QEAAXP6AHPEAUIFilterCondition@@PEAX@Z1@Z @ 0x1802658D0 (-DestroyCallback@-$CDPA@UIFilterCondition@@V-$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@Q.c)
 */

void __fastcall CFilterConditionCategorizer::~CFilterConditionCategorizer(CFilterConditionCategorizer *this)
{
  HDPA *v2; // rdi
  __int64 v3; // rdx

  *(_QWORD *)this = &CFilterConditionCategorizer::`vftable'{for `IItemCategorizer'};
  v2 = (HDPA *)((char *)this + 152);
  *((_QWORD *)this + 1) = &CTypeListCategorizer::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CSizeCategorizer::`vftable'{for `IObjectWithPropertyKey'};
  CDPA<IFilterCondition,CTContainer_PolicyUnOwned<IFilterCondition>>::DestroyCallback((struct _DPA **)this + 19);
  if ( *v2 )
  {
    g_pfn_DPA_DestroyCallback(*v2, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    *v2 = 0LL;
    DPA_Destroy(0LL);
    *v2 = 0LL;
  }
  CBaseCategorizer::~CBaseCategorizer(this, v3);
}
