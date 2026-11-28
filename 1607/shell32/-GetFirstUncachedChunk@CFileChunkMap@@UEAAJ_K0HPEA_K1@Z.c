/*
 * XREFs of ?GetFirstUncachedChunk@CFileChunkMap@@UEAAJ_K0HPEA_K1@Z @ 0x1804A0400
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??1ChunkLock@CFileChunkMap@@QEAA@XZ @ 0x18049FB30 (--1ChunkLock@CFileChunkMap@@QEAA@XZ.c)
 *     ?GetChunkCachedAt@CFileChunkMapView@@QEBAJ_KPEA_N@Z @ 0x1804A0214 (-GetChunkCachedAt@CFileChunkMapView@@QEBAJ_KPEA_N@Z.c)
 *     ?GetChunkSize@CFileChunkMapView@@QEBAJPEA_K@Z @ 0x1804A026C (-GetChunkSize@CFileChunkMapView@@QEBAJPEA_K@Z.c)
 *     ?GetLastKnownFileCompletionState@CFileChunkMapAccessChannel@@QEBAJPEAW4__MIDL___MIDL_itf_fileplaceholder_0000_0004_0001@@@Z @ 0x1804A0614 (-GetLastKnownFileCompletionState@CFileChunkMapAccessChannel@@QEBAJPEAW4__MIDL___MIDL_itf_filepla.c)
 *     ?_AcquireLockAndCurrentChunkMapView@CFileChunkMap@@AEAAJPEAVChunkLock@1@K@Z @ 0x1804A0CF0 (-_AcquireLockAndCurrentChunkMapView@CFileChunkMap@@AEAAJPEAVChunkLock@1@K@Z.c)
 *     ?_GetAlignedReadValues@CFileChunkMap@@AEAAJ_K0_NPEA_K22@Z @ 0x1804A106C (-_GetAlignedReadValues@CFileChunkMap@@AEAAJ_K0_NPEA_K22@Z.c)
 */

__int64 __fastcall CFileChunkMap::GetFirstUncachedChunk(
        CFileChunkMapAccessChannel **this,
        unsigned __int64 a2,
        unsigned __int64 a3,
        int a4,
        unsigned __int64 *a5,
        unsigned __int64 *a6)
{
  int LastKnownFileCompletionState; // edi
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rbx
  __int64 v13; // r14
  char v14; // r15
  __int64 v16; // [rsp+48h] [rbp-38h] BYREF
  unsigned __int64 v17; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int64 v18; // [rsp+58h] [rbp-28h] BYREF
  bool v19; // [rsp+60h] [rbp-20h] BYREF
  int v20; // [rsp+64h] [rbp-1Ch] BYREF
  unsigned __int64 v21; // [rsp+68h] [rbp-18h] BYREF

  v16 = 0LL;
  *a5 = 0LL;
  *a6 = 0LL;
  LastKnownFileCompletionState = CFileChunkMap::_AcquireLockAndCurrentChunkMapView(
                                   (CFileChunkMap *)(this - 1),
                                   (struct CFileChunkMap::ChunkLock *)&v16,
                                   4u);
  if ( LastKnownFileCompletionState >= 0 )
  {
    LastKnownFileCompletionState = CFileChunkMapAccessChannel::GetLastKnownFileCompletionState(
                                     this[13],
                                     (enum __MIDL___MIDL_itf_fileplaceholder_0000_0004_0001 *)&v20);
    if ( LastKnownFileCompletionState >= 0 && v20 != 2 )
    {
      LastKnownFileCompletionState = CFileChunkMap::_GetAlignedReadValues(
                                       (CFileChunkMap *)(this - 1),
                                       a2,
                                       a3,
                                       a4 != 0,
                                       &v17,
                                       &v21,
                                       &v18);
      if ( LastKnownFileCompletionState >= 0 )
      {
        v11 = v21;
        if ( v21 )
        {
          LastKnownFileCompletionState = CFileChunkMapView::GetChunkSize(this[16], &v21);
          if ( LastKnownFileCompletionState >= 0 )
          {
            v12 = v17;
            v13 = 0LL;
            v14 = 0;
            while ( v12 < v11 )
            {
              LastKnownFileCompletionState = CFileChunkMapView::GetChunkCachedAt(this[16], v12, &v19);
              if ( LastKnownFileCompletionState >= 0 )
              {
                if ( v14 )
                {
                  if ( v19 || (++v13, v13 == v18) )
                  {
                    *a6 = v12 - *a5;
                    break;
                  }
                }
                else if ( !v19 )
                {
                  *a5 = v12;
                  v14 = 1;
                  *a6 = v11 - v12;
                }
              }
              v12 += v21;
              if ( LastKnownFileCompletionState < 0 )
                break;
            }
          }
        }
      }
    }
  }
  CFileChunkMap::ChunkLock::~ChunkLock((CFileChunkMap::ChunkLock *)&v16);
  return (unsigned int)LastKnownFileCompletionState;
}
