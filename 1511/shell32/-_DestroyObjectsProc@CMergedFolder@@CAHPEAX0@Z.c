/*
 * XREFs of ?_DestroyObjectsProc@CMergedFolder@@CAHPEAX0@Z @ 0x1802F5290
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCMergedFldrItem@@QEAAPEAXI@Z @ 0x1802F03CC (--_GCMergedFldrItem@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CMergedFolder::_DestroyObjectsProc(CMergedFldrItem *p, void *pData)
{
  if ( p )
    CMergedFldrItem::`scalar deleting destructor'(p);
  return 1LL;
}
