/*
 * XREFs of ?SetFileCompletionState@CFileChunkMap@@UEAAJW4__MIDL___MIDL_itf_fileplaceholder_0000_0004_0001@@@Z @ 0x180497AA0
 * Callers:
 *     <none>
 * Callees:
 *     Template_zq @ 0x180323060 (Template_zq.c)
 *     Template_zqq @ 0x1803EA35C (Template_zqq.c)
 *     ??1ChunkLock@CFileChunkMap@@QEAA@XZ @ 0x180496BB4 (--1ChunkLock@CFileChunkMap@@QEAA@XZ.c)
 *     ?UpdateFileCompletionState@CFileChunkMapAccessChannel@@QEAAJW4__MIDL___MIDL_itf_fileplaceholder_0000_0004_0001@@@Z @ 0x180497B98 (-UpdateFileCompletionState@CFileChunkMapAccessChannel@@QEAAJW4__MIDL___MIDL_itf_fileplaceholder_.c)
 *     ?UpdateMapWithFileCompletionState@CFileChunkMapView@@QEAAJW4__MIDL___MIDL_itf_fileplaceholder_0000_0004_0001@@@Z @ 0x180497BC4 (-UpdateMapWithFileCompletionState@CFileChunkMapView@@QEAAJW4__MIDL___MIDL_itf_fileplaceholder_00.c)
 *     ?_AcquireLockAndCurrentChunkMapView@CFileChunkMap@@AEAAJPEAVChunkLock@1@K@Z @ 0x180497CF0 (-_AcquireLockAndCurrentChunkMapView@CFileChunkMap@@AEAAJPEAVChunkLock@1@K@Z.c)
 */

__int64 __fastcall CFileChunkMap::SetFileCompletionState(__int64 a1, unsigned int a2)
{
  int v4; // eax
  __int64 v5; // rcx
  int updated; // ebx
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_zq(a1, &FileChunkMap_SetFileCompletionState_Start, *(const wchar_t **)(a1 + 72), a2);
  v8 = 0LL;
  v4 = CFileChunkMap::_AcquireLockAndCurrentChunkMapView(
         (CFileChunkMap *)(a1 - 8),
         (struct CFileChunkMap::ChunkLock *)&v8,
         3u);
  updated = v4;
  if ( v4 == -2147024894 )
  {
    updated = 0;
  }
  else if ( v4 >= 0 )
  {
    updated = CFileChunkMapView::UpdateMapWithFileCompletionState(*(_QWORD *)(a1 + 128), a2);
    if ( updated >= 0 )
      updated = CFileChunkMapAccessChannel::UpdateFileCompletionState(*(_QWORD *)(a1 + 104), a2);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_zqq(v5, &FileChunkMap_SetFileCompletionState_Stop, *(const wchar_t **)(a1 + 72), a2, updated);
  CFileChunkMap::ChunkLock::~ChunkLock((CFileChunkMap::ChunkLock *)&v8);
  return (unsigned int)updated;
}
