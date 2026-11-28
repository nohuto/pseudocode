/*
 * XREFs of ?GetFileSize@CFileChunkMap@@UEAAJPEA_K@Z @ 0x1804A0390
 * Callers:
 *     <none>
 * Callees:
 *     ??1ChunkLock@CFileChunkMap@@QEAA@XZ @ 0x18049FB30 (--1ChunkLock@CFileChunkMap@@QEAA@XZ.c)
 *     ?GetPrimaryStreamSize@CFileChunkMapView@@QEBAJPEA_K@Z @ 0x1804A06C0 (-GetPrimaryStreamSize@CFileChunkMapView@@QEBAJPEA_K@Z.c)
 *     ?_AcquireLockAndCurrentChunkMapView@CFileChunkMap@@AEAAJPEAVChunkLock@1@K@Z @ 0x1804A0CF0 (-_AcquireLockAndCurrentChunkMapView@CFileChunkMap@@AEAAJPEAVChunkLock@1@K@Z.c)
 */

__int64 __fastcall CFileChunkMap::GetFileSize(CFileChunkMapView **this, unsigned __int64 *a2)
{
  int PrimaryStreamSize; // ebx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v6 = 0LL;
  PrimaryStreamSize = CFileChunkMap::_AcquireLockAndCurrentChunkMapView(
                        (CFileChunkMap *)(this - 1),
                        (struct CFileChunkMap::ChunkLock *)&v6,
                        4u);
  if ( PrimaryStreamSize >= 0 )
    PrimaryStreamSize = CFileChunkMapView::GetPrimaryStreamSize(this[16], a2);
  CFileChunkMap::ChunkLock::~ChunkLock((CFileChunkMap::ChunkLock *)&v6);
  return (unsigned int)PrimaryStreamSize;
}
