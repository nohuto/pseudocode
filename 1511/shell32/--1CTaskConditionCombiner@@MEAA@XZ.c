/*
 * XREFs of ??1CTaskConditionCombiner@@MEAA@XZ @ 0x18030DD5C
 * Callers:
 *     ??_ECTaskConditionCombiner@@MEAAPEAXI@Z @ 0x18030DE20 (--_ECTaskConditionCombiner@@MEAAPEAXI@Z.c)
 * Callees:
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 */

void __fastcall CTaskConditionCombiner::~CTaskConditionCombiner(CTaskConditionCombiner *this)
{
  struct _DPA *v2; // rcx
  struct _DPA *v3; // rcx

  *(_QWORD *)this = &CTaskConditionCombiner::`vftable'{for `CTaskConditionBase'};
  *((_QWORD *)this + 2) = &CTaskConditionCombiner::`vftable'{for `ITaskConditionCombiner'};
  v2 = (struct _DPA *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    *((_QWORD *)this + 4) = 0LL;
  }
  if ( *((_QWORD *)this + 4) )
  {
    if ( !IsProcessShutdownInProgress() )
    {
      v3 = (struct _DPA *)*((_QWORD *)this + 4);
      if ( v3 )
      {
        g_pfn_DPA_DestroyCallback(v3, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
        *((_QWORD *)this + 4) = 0LL;
        DPA_Destroy(0LL);
        *((_QWORD *)this + 4) = 0LL;
      }
    }
  }
  *(_QWORD *)this = &CTaskConditionBase::`vftable';
}
