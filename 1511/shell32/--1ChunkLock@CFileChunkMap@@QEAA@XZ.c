/*
 * XREFs of ??1ChunkLock@CFileChunkMap@@QEAA@XZ @ 0x180496BB4
 * Callers:
 *     ?Close@CFileChunkMap@@UEAAJXZ @ 0x180497020 (-Close@CFileChunkMap@@UEAAJXZ.c)
 *     ?GetFileCompletionState@CFileChunkMap@@UEAAJPEAW4__MIDL___MIDL_itf_fileplaceholder_0000_0004_0001@@@Z @ 0x180497330 (-GetFileCompletionState@CFileChunkMap@@UEAAJPEAW4__MIDL___MIDL_itf_fileplaceholder_0000_0004_000.c)
 *     ?GetFileSize@CFileChunkMap@@UEAAJPEA_K@Z @ 0x180497400 (-GetFileSize@CFileChunkMap@@UEAAJPEA_K@Z.c)
 *     ?GetFirstUncachedChunk@CFileChunkMap@@UEAAJ_K0HPEA_K1@Z @ 0x180497470 (-GetFirstUncachedChunk@CFileChunkMap@@UEAAJ_K0HPEA_K1@Z.c)
 *     ?MarkChunkCached@CFileChunkMap@@UEAAJ_K0@Z @ 0x1804978D0 (-MarkChunkCached@CFileChunkMap@@UEAAJ_K0@Z.c)
 *     ?SetFileCompletionState@CFileChunkMap@@UEAAJW4__MIDL___MIDL_itf_fileplaceholder_0000_0004_0001@@@Z @ 0x180497AA0 (-SetFileCompletionState@CFileChunkMap@@UEAAJW4__MIDL___MIDL_itf_fileplaceholder_0000_0004_0001@@.c)
 *     ?_AcquireLockAndCurrentChunkMapView@CFileChunkMap@@AEAAJPEAVChunkLock@1@K@Z @ 0x180497CF0 (-_AcquireLockAndCurrentChunkMapView@CFileChunkMap@@AEAAJPEAVChunkLock@1@K@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CFileChunkMap::ChunkLock::~ChunkLock(CFileChunkMap::ChunkLock *this)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)this;
  if ( v1 )
    ReleaseMutex(*(HANDLE *)(v1 + 72));
}
