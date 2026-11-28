/*
 * XREFs of ??1CHomeGroupUserShareEnumerator@@MEAA@XZ @ 0x1804A36C0
 * Callers:
 *     ??_GCHomeGroupUserShareEnumerator@@MEAAPEAXI@Z @ 0x1804A3830 (--_GCHomeGroupUserShareEnumerator@@MEAAPEAXI@Z.c)
 * Callees:
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 *     ?Release@CHomeGroupUserFolder@@UEAAKXZ @ 0x1804A4BE0 (-Release@CHomeGroupUserFolder@@UEAAKXZ.c)
 */

void __fastcall CHomeGroupUserShareEnumerator::~CHomeGroupUserShareEnumerator(CHomeGroupUserShareEnumerator *this)
{
  struct _DPA *v2; // rcx

  *(_QWORD *)this = &CHomeGroupUserShareEnumerator::`vftable';
  CHomeGroupUserFolder::Release(*((CHomeGroupUserFolder **)this + 5));
  LocalFree(*((HLOCAL *)this + 6));
  if ( *((_QWORD *)this + 7) )
  {
    if ( !IsProcessShutdownInProgress() )
    {
      v2 = (struct _DPA *)*((_QWORD *)this + 7);
      if ( v2 )
      {
        g_pfn_DPA_DestroyCallback(
          v2,
          (PFNDAENUMCALLBACK)CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::_StandardDestroyCB,
          0LL);
        *((_QWORD *)this + 7) = 0LL;
        DPA_Destroy(0LL);
        *((_QWORD *)this + 7) = 0LL;
      }
    }
  }
  *(_QWORD *)this = &CHomeGroupEnumeratorBase::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
}
