/*
 * XREFs of ??$DPA_DeleteCB@VCRecycleBinData@@@@YAHPEAVCRecycleBinData@@PEAX@Z @ 0x18047CCC0
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCLayoutFolderChild@@QEAAPEAXI@Z @ 0x18047CE58 (--_GCLayoutFolderChild@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall DPA_DeleteCB<CRecycleBinData>(CLayoutFolderChild *p, void *pData)
{
  if ( p )
    CLayoutFolderChild::`scalar deleting destructor'(p, (unsigned int)pData);
  return 1LL;
}
