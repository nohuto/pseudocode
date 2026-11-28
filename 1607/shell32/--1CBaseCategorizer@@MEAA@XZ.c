/*
 * XREFs of ??1CBaseCategorizer@@MEAA@XZ @ 0x1802B737C
 * Callers:
 *     ??1CDetailCategorizer@@MEAA@XZ @ 0x1802B7410 (--1CDetailCategorizer@@MEAA@XZ.c)
 *     ??1CFilterConditionCategorizer@@MEAA@XZ @ 0x1802B74DC (--1CFilterConditionCategorizer@@MEAA@XZ.c)
 *     ??1CWeekCategorizer@@EEAA@XZ @ 0x1802B7558 (--1CWeekCategorizer@@EEAA@XZ.c)
 *     ??_GCRatingsCategorizer@@UEAAPEAXI@Z @ 0x1802B76A0 (--_GCRatingsCategorizer@@UEAAPEAXI@Z.c)
 *     ??_GCWrappedICategorizer@@EEAAPEAXI@Z @ 0x1802B7760 (--_GCWrappedICategorizer@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?DestroyCallback@?$CDSA_Base@UCONTROLPANELTASK@@@@QEAAXP6AHPEAUCONTROLPANELTASK@@PEAX@Z1@Z @ 0x180002128 (-DestroyCallback@-$CDSA_Base@UCONTROLPANELTASK@@@@QEAAXP6AHPEAUCONTROLPANELTASK@@PEAX@Z1@Z.c)
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x1800C8308 (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 */

void __fastcall CBaseCategorizer::~CBaseCategorizer(CBaseCategorizer *this, __int64 a2)
{
  struct _DPA *v3; // rcx

  *(_QWORD *)this = &CBaseCategorizer::`vftable'{for `IItemCategorizer'};
  *((_QWORD *)this + 1) = &CTypeListCategorizer::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CSizeCategorizer::`vftable'{for `IObjectWithPropertyKey'};
  CByteHashTable::_RemoveCallback((CBaseCategorizer *)((char *)this + 64), a2, 0LL, 0LL);
  CDSA_Base<CONTROLPANELTASK>::DestroyCallback(
    (struct _DSA **)this + 15,
    (int (__stdcall *)(void *, void *))CMultipleValues::s_ClearPropVariant);
  SafeRelease<IViewSettings>((__int64 *)this + 13);
  v3 = (struct _DPA *)*((_QWORD *)this + 16);
  if ( v3 )
  {
    g_pfn_DPA_DestroyCallback(v3, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    *((_QWORD *)this + 16) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 16) = 0LL;
  }
}
