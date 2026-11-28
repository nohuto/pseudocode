/*
 * XREFs of ??1CBaseCategorizer@@MEAA@XZ @ 0x180206250
 * Callers:
 *     ??1CDetailCategorizer@@MEAA@XZ @ 0x1802062EC (--1CDetailCategorizer@@MEAA@XZ.c)
 *     ??1CFilterConditionCategorizer@@MEAA@XZ @ 0x1802063C4 (--1CFilterConditionCategorizer@@MEAA@XZ.c)
 *     ??1CWeekCategorizer@@EEAA@XZ @ 0x180206454 (--1CWeekCategorizer@@EEAA@XZ.c)
 *     ??_GCRatingsCategorizer@@UEAAPEAXI@Z @ 0x180206610 (--_GCRatingsCategorizer@@UEAAPEAXI@Z.c)
 *     ??_GCWrappedICategorizer@@EEAAPEAXI@Z @ 0x180206670 (--_GCWrappedICategorizer@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x180043114 (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 *     DPA_DestroyCallback @ 0x180056320 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180095690 (DPA_Destroy.c)
 *     DSA_DestroyCallback @ 0x1800C5E90 (DSA_DestroyCallback.c)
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
