/*
 * XREFs of ??$SafeRelease@VCFileChunkMapView@@@@YAXPEAPEAVCFileChunkMapView@@@Z @ 0x180496588
 * Callers:
 *     ?Close@CFileChunkMap@@UEAAJXZ @ 0x180497020 (-Close@CFileChunkMap@@UEAAJXZ.c)
 *     ?_AcquireLockAndCurrentChunkMapView@CFileChunkMap@@AEAAJPEAVChunkLock@1@K@Z @ 0x180497CF0 (-_AcquireLockAndCurrentChunkMapView@CFileChunkMap@@AEAAJPEAVChunkLock@1@K@Z.c)
 *     ?s_OpenViewOnAccessChannel@CFileChunkMapView@@SAJAEAVCFileChunkMapAccessChannel@@PEAX_KW4PLACEHOLDER_STATES@@_NPEAPEAXPEAPEAV1@@Z @ 0x180498624 (-s_OpenViewOnAccessChannel@CFileChunkMapView@@SAJAEAVCFileChunkMapAccessChannel@@PEAX_KW4PLACEHO.c)
 * Callees:
 *     <none>
 */

int __fastcall SafeRelease<CFileChunkMapView>(const void **a1)
{
  const void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = UnmapViewOfFile(v1);
  return (int)v1;
}
