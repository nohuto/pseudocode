/*
 * XREFs of ?Close@CFileChunkMap@@UEAAJXZ @ 0x18049FFC0
 * Callers:
 *     ??_ECFileChunkMap@@UEAAPEAXI@Z @ 0x18049FE00 (--_ECFileChunkMap@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18007AC64 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??$SafeRelease@VCFileChunkMapView@@@@YAXPEAPEAVCFileChunkMapView@@@Z @ 0x18049F528 (--$SafeRelease@VCFileChunkMapView@@@@YAXPEAPEAVCFileChunkMapView@@@Z.c)
 *     ??1ChunkLock@CFileChunkMap@@QEAA@XZ @ 0x18049FB30 (--1ChunkLock@CFileChunkMap@@QEAA@XZ.c)
 *     ?_AcquireLock@CFileChunkMap@@AEAAJPEAVChunkLock@1@@Z @ 0x1804A0BF0 (-_AcquireLock@CFileChunkMap@@AEAAJPEAVChunkLock@1@@Z.c)
 */

__int64 __fastcall CFileChunkMap::Close(CFileChunkMap *this)
{
  __int64 v2; // rcx
  bool v3; // di
  void *v4; // rcx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  char FileInformation[4]; // [rsp+2Ch] [rbp-1Ch] BYREF

  v6 = 0LL;
  if ( (int)CFileChunkMap::_AcquireLock((CFileChunkMap *)((char *)this - 24), (struct CFileChunkMap::ChunkLock *)&v6) >= 0 )
  {
    SafeRelease<CFileChunkMapView>((const void **)this + 14);
    CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)this + 13);
    v2 = *((_QWORD *)this + 11);
    if ( v2 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v2, 0xFFFFFFFF) == 1 )
      {
        v3 = *(_BYTE *)(v2 + 12) && *(_DWORD *)(v2 + 8) == 2;
        UnmapViewOfFile((LPCVOID)v2);
        if ( v3 )
        {
          v4 = (void *)*((_QWORD *)this + 12);
          FileInformation[0] = 1;
          SetFileInformationByHandle(v4, FileDispositionInfo, FileInformation, 1u);
        }
      }
      *((_QWORD *)this + 11) = 0LL;
    }
  }
  *((_BYTE *)this + 164) = 1;
  CFileChunkMap::ChunkLock::~ChunkLock((CFileChunkMap::ChunkLock *)&v6);
  return 0LL;
}
