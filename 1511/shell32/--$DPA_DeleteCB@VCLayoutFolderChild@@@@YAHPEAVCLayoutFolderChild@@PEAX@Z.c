/*
 * XREFs of ??$DPA_DeleteCB@VCLayoutFolderChild@@@@YAHPEAVCLayoutFolderChild@@PEAX@Z @ 0x1802FF0E0
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCLayoutFolderChild@@QEAAPEAXI@Z @ 0x1802FF100 (--_GCLayoutFolderChild@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall DPA_DeleteCB<CLayoutFolderChild>(CLayoutFolderChild *p, void *pData)
{
  if ( p )
    CLayoutFolderChild::`scalar deleting destructor'(p, (unsigned int)pData);
  return 1LL;
}
