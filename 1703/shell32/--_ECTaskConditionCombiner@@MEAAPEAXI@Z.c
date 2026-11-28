/*
 * XREFs of ??_ECTaskConditionCombiner@@MEAAPEAXI@Z @ 0x180278B00
 * Callers:
 *     <none>
 * Callees:
 *     DPA_DestroyCallback @ 0x180056320 (DPA_DestroyCallback.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DPA_Destroy @ 0x180095690 (DPA_Destroy.c)
 */

CTaskConditionCombiner *__fastcall CTaskConditionCombiner::`vector deleting destructor'(
        CTaskConditionCombiner *this,
        char a2)
{
  struct _DPA *v4; // rcx
  struct _DPA *v5; // rcx

  *(_QWORD *)this = &CTaskConditionCombiner::`vftable'{for `CTaskConditionBase'};
  *((_QWORD *)this + 2) = &CTaskConditionCombiner::`vftable'{for `ITaskConditionCombiner'};
  v4 = (struct _DPA *)*((_QWORD *)this + 4);
  if ( v4 )
  {
    g_pfn_DPA_DestroyCallback(v4, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    *((_QWORD *)this + 4) = 0LL;
  }
  v5 = (struct _DPA *)*((_QWORD *)this + 4);
  if ( v5 )
  {
    g_pfn_DPA_DestroyCallback(v5, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    *((_QWORD *)this + 4) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 4) = 0LL;
  }
  *(_QWORD *)this = &CTaskConditionBase::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
