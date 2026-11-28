/*
 * XREFs of ??1CBaseCategorizer@@MEAA@XZ @ 0x180207210
 * Callers:
 *     ??1CDetailCategorizer@@MEAA@XZ @ 0x1802072AC (--1CDetailCategorizer@@MEAA@XZ.c)
 *     ??1CFilterConditionCategorizer@@MEAA@XZ @ 0x180207384 (--1CFilterConditionCategorizer@@MEAA@XZ.c)
 *     ??1CWeekCategorizer@@EEAA@XZ @ 0x180207414 (--1CWeekCategorizer@@EEAA@XZ.c)
 *     ??_GCRatingsCategorizer@@UEAAPEAXI@Z @ 0x1802075A0 (--_GCRatingsCategorizer@@UEAAPEAXI@Z.c)
 *     ??_GCWrappedICategorizer@@EEAAPEAXI@Z @ 0x180207630 (--_GCWrappedICategorizer@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800249FC (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     DPA_DestroyCallback @ 0x180064120 (DPA_DestroyCallback.c)
 *     DSA_DestroyCallback @ 0x180065B40 (DSA_DestroyCallback.c)
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x1800A2138 (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 *     DPA_Destroy @ 0x1800BCAE0 (DPA_Destroy.c)
 */

void __fastcall CBaseCategorizer::~CBaseCategorizer(CBaseCategorizer *this, __int64 a2)
{
  struct _DSA *v3; // rcx
  struct _DPA *v4; // rcx

  *(_QWORD *)this = &CBaseCategorizer::`vftable'{for `IItemCategorizer'};
  *((_QWORD *)this + 1) = &CTypeListCategorizer::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CSizeCategorizer::`vftable'{for `IObjectWithPropertyKey'};
  CByteHashTable::_RemoveCallback((CBaseCategorizer *)((char *)this + 64), a2, 0LL, 0LL);
  v3 = (struct _DSA *)*((_QWORD *)this + 15);
  if ( v3 )
  {
    g_pfn_DSA_DestroyCallback(v3, (PFNDAENUMCALLBACK)CMultipleValues::s_ClearPropVariant, 0LL);
    *((_QWORD *)this + 15) = 0LL;
  }
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 13);
  v4 = (struct _DPA *)*((_QWORD *)this + 16);
  if ( v4 )
  {
    g_pfn_DPA_DestroyCallback(v4, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    *((_QWORD *)this + 16) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 16) = 0LL;
  }
}
