/*
 * XREFs of ??1ChunkLock@CFileChunkMap@@QEAA@XZ @ 0x18049FB30
 * Callers:
 *     ?Close@CFileChunkMap@@UEAAJXZ @ 0x18049FFC0 (-Close@CFileChunkMap@@UEAAJXZ.c)
 *     ?GetFileCompletionState@CFileChunkMap@@UEAAJPEAW4__MIDL___MIDL_itf_fileplaceholder_0000_0004_0001@@@Z @ 0x1804A02C0 (-GetFileCompletionState@CFileChunkMap@@UEAAJPEAW4__MIDL___MIDL_itf_fileplaceholder_0000_0004_000.c)
 *     ?GetFileSize@CFileChunkMap@@UEAAJPEA_K@Z @ 0x1804A0390 (-GetFileSize@CFileChunkMap@@UEAAJPEA_K@Z.c)
 *     ?GetFirstUncachedChunk@CFileChunkMap@@UEAAJ_K0HPEA_K1@Z @ 0x1804A0400 (-GetFirstUncachedChunk@CFileChunkMap@@UEAAJ_K0HPEA_K1@Z.c)
 *     ?MarkChunkCached@CFileChunkMap@@UEAAJ_K0@Z @ 0x1804A0860 (-MarkChunkCached@CFileChunkMap@@UEAAJ_K0@Z.c)
 *     ?SetFileCompletionState@CFileChunkMap@@UEAAJW4__MIDL___MIDL_itf_fileplaceholder_0000_0004_0001@@@Z @ 0x1804A0AA0 (-SetFileCompletionState@CFileChunkMap@@UEAAJW4__MIDL___MIDL_itf_fileplaceholder_0000_0004_0001@@.c)
 *     ?_AcquireLockAndCurrentChunkMapView@CFileChunkMap@@AEAAJPEAVChunkLock@1@K@Z @ 0x1804A0CF0 (-_AcquireLockAndCurrentChunkMapView@CFileChunkMap@@AEAAJPEAVChunkLock@1@K@Z.c)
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
