/*
 * XREFs of ??_GCAutoplayHandlerList@@AEAAPEAXI@Z @ 0x18030132C
 * Callers:
 *     ?Release@CAutoplayHandlerList@@UEAAKXZ @ 0x180304F70 (-Release@CAutoplayHandlerList@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 */

CAutoplayHandlerList *__fastcall CAutoplayHandlerList::`scalar deleting destructor'(CAutoplayHandlerList *this)
{
  struct _DPA *v2; // rcx
  struct _DPA *v3; // rcx

  *(_QWORD *)this = &CAutoplayHandlerList::`vftable';
  v2 = (struct _DPA *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    *((_QWORD *)this + 2) = 0LL;
  }
  if ( *((_QWORD *)this + 2) )
  {
    if ( !IsProcessShutdownInProgress() )
    {
      v3 = (struct _DPA *)*((_QWORD *)this + 2);
      if ( v3 )
      {
        g_pfn_DPA_DestroyCallback(v3, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
        *((_QWORD *)this + 2) = 0LL;
        DPA_Destroy(0LL);
        *((_QWORD *)this + 2) = 0LL;
      }
    }
  }
  CZeroInitNew::operator delete(this);
  return this;
}
