/*
 * XREFs of ??_GCTopViewCommandEnumerator@@AEAAPEAXI@Z @ 0x1802CD82C
 * Callers:
 *     ?Release@CTopViewCommandEnumerator@@UEAAKXZ @ 0x1802CEB30 (-Release@CTopViewCommandEnumerator@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 */

CTopViewCommandEnumerator *__fastcall CTopViewCommandEnumerator::`scalar deleting destructor'(
        CTopViewCommandEnumerator *this)
{
  struct _DPA *v2; // rcx

  *(_QWORD *)this = &CTopViewCommandEnumerator::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 7);
  if ( *((_QWORD *)this + 9) )
  {
    if ( !IsProcessShutdownInProgress() )
    {
      v2 = (struct _DPA *)*((_QWORD *)this + 9);
      if ( v2 )
      {
        g_pfn_DPA_DestroyCallback(v2, CDPA_Base<IUnknown,CTContainer_PolicyRelease<IUnknown>>::_StandardDestroyCB, 0LL);
        *((_QWORD *)this + 9) = 0LL;
        DPA_Destroy(0LL);
        *((_QWORD *)this + 9) = 0LL;
      }
    }
  }
  CZeroInitNew::operator delete(this);
  return this;
}
