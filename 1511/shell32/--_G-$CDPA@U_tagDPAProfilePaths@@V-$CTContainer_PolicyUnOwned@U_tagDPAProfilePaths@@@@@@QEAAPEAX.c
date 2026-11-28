/*
 * XREFs of ??_G?$CDPA@U_tagDPAProfilePaths@@V?$CTContainer_PolicyUnOwned@U_tagDPAProfilePaths@@@@@@QEAAPEAXI@Z @ 0x18026B760
 * Callers:
 *     ?_ProcessDetach@@YAXH@Z @ 0x1800BA498 (-_ProcessDetach@@YAXH@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 */

HDPA *__fastcall CDPA<_tagDPAProfilePaths,CTContainer_PolicyUnOwned<_tagDPAProfilePaths>>::`scalar deleting destructor'(
        HDPA *lpMem)
{
  if ( *lpMem && !IsProcessShutdownInProgress() && *lpMem )
  {
    g_pfn_DPA_DestroyCallback(*lpMem, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    *lpMem = 0LL;
    DPA_Destroy(0LL);
    *lpMem = 0LL;
  }
  CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
