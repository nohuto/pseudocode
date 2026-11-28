/*
 * XREFs of ?MarkChunkCached@CFileChunkMap@@UEAAJ_K0@Z @ 0x1804A0860
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _anonymous_namespace_::_EnforceNoInPageException__lambda_d8aaed84ebb32e6894e31b000b03c0f4___ @ 0x18049F804 (_anonymous_namespace_--_EnforceNoInPageException__lambda_d8aaed84ebb32e6894e31b000b03c0f4___.c)
 *     ??1ChunkLock@CFileChunkMap@@QEAA@XZ @ 0x18049FB30 (--1ChunkLock@CFileChunkMap@@QEAA@XZ.c)
 *     ?CalculateLocalCompletionState@CFileChunkMapView@@QEBAJPEAW4__MIDL___MIDL_itf_fileplaceholder_0000_0004_0001@@@Z @ 0x18049FEFC (-CalculateLocalCompletionState@CFileChunkMapView@@QEBAJPEAW4__MIDL___MIDL_itf_fileplaceholder_00.c)
 *     ?GetChunkSize@CFileChunkMapView@@QEBAJPEA_K@Z @ 0x1804A026C (-GetChunkSize@CFileChunkMapView@@QEBAJPEA_K@Z.c)
 *     ?GetLastKnownFileCompletionState@CFileChunkMapAccessChannel@@QEBAJPEAW4__MIDL___MIDL_itf_fileplaceholder_0000_0004_0001@@@Z @ 0x1804A0614 (-GetLastKnownFileCompletionState@CFileChunkMapAccessChannel@@QEBAJPEAW4__MIDL___MIDL_itf_filepla.c)
 *     ?GetPrimaryStreamSize@CFileChunkMapView@@QEBAJPEA_K@Z @ 0x1804A06C0 (-GetPrimaryStreamSize@CFileChunkMapView@@QEBAJPEA_K@Z.c)
 *     ?UpdateFileCompletionState@CFileChunkMapAccessChannel@@QEAAJW4__MIDL___MIDL_itf_fileplaceholder_0000_0004_0001@@@Z @ 0x1804A0B98 (-UpdateFileCompletionState@CFileChunkMapAccessChannel@@QEAAJW4__MIDL___MIDL_itf_fileplaceholder_.c)
 *     ?_AcquireLockAndCurrentChunkMapView@CFileChunkMap@@AEAAJPEAVChunkLock@1@K@Z @ 0x1804A0CF0 (-_AcquireLockAndCurrentChunkMapView@CFileChunkMap@@AEAAJPEAVChunkLock@1@K@Z.c)
 */

__int64 __fastcall CFileChunkMap::MarkChunkCached(CFileChunkMapAccessChannel **this, unsigned __int64 a2, __int64 a3)
{
  int LastKnownFileCompletionState; // ebx
  unsigned __int64 v7; // r14
  int v8; // eax
  __int64 v10; // [rsp+20h] [rbp-40h] BYREF
  _QWORD *v11[2]; // [rsp+28h] [rbp-38h] BYREF
  int v12; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int64 v13; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int64 v14; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int64 v15; // [rsp+50h] [rbp-10h] BYREF

  v10 = 0LL;
  LastKnownFileCompletionState = CFileChunkMap::_AcquireLockAndCurrentChunkMapView(
                                   (CFileChunkMap *)(this - 1),
                                   (struct CFileChunkMap::ChunkLock *)&v10,
                                   4u);
  if ( LastKnownFileCompletionState >= 0 )
  {
    LastKnownFileCompletionState = CFileChunkMapAccessChannel::GetLastKnownFileCompletionState(
                                     this[13],
                                     (enum __MIDL___MIDL_itf_fileplaceholder_0000_0004_0001 *)&v12);
    if ( LastKnownFileCompletionState >= 0 && v12 != 2 )
    {
      LastKnownFileCompletionState = CFileChunkMapView::GetChunkSize(this[16], &v14);
      if ( LastKnownFileCompletionState >= 0 )
      {
        LastKnownFileCompletionState = CFileChunkMapView::GetPrimaryStreamSize(this[16], &v15);
        if ( LastKnownFileCompletionState >= 0 )
        {
          v7 = a2 + a3;
          do
          {
            if ( a2 >= v7 )
              break;
            v11[0] = this[16];
            v11[1] = &v13;
            v13 = a2;
            v8 = anonymous_namespace_::_EnforceNoInPageException__lambda_d8aaed84ebb32e6894e31b000b03c0f4___(v11);
            a2 += v14;
            LastKnownFileCompletionState = v8;
          }
          while ( v8 >= 0 );
          if ( LastKnownFileCompletionState >= 0 )
          {
            LastKnownFileCompletionState = CFileChunkMapView::CalculateLocalCompletionState(
                                             this[16],
                                             (enum __MIDL___MIDL_itf_fileplaceholder_0000_0004_0001 *)&v13);
            if ( LastKnownFileCompletionState >= 0 )
              LastKnownFileCompletionState = CFileChunkMapAccessChannel::UpdateFileCompletionState(
                                               this[13],
                                               (unsigned int)v13);
          }
        }
      }
    }
  }
  CFileChunkMap::ChunkLock::~ChunkLock((CFileChunkMap::ChunkLock *)&v10);
  return (unsigned int)LastKnownFileCompletionState;
}
