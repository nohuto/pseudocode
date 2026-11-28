/*
 * XREFs of ?_AcquireLock@CFileChunkMap@@AEAAJPEAVChunkLock@1@@Z @ 0x180497BF0
 * Callers:
 *     ?Close@CFileChunkMap@@UEAAJXZ @ 0x180497020 (-Close@CFileChunkMap@@UEAAJXZ.c)
 *     ?_AcquireLockAndCurrentChunkMapView@CFileChunkMap@@AEAAJPEAVChunkLock@1@K@Z @ 0x180497CF0 (-_AcquireLockAndCurrentChunkMapView@CFileChunkMap@@AEAAJPEAVChunkLock@1@K@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x18021F4A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?GetLocalHandleNameForPath@@YAJPEBG0PEAG_K@Z @ 0x1804976D0 (-GetLocalHandleNameForPath@@YAJPEBG0PEAG_K@Z.c)
 */

__int64 __fastcall CFileChunkMap::_AcquireLock(CFileChunkMap *this, struct CFileChunkMap::ChunkLock *a2)
{
  int LocalHandleNameForPath; // ebx
  HANDLE Mutex; // rax
  PSRWLOCK SRWLock[2]; // [rsp+20h] [rbp-288h] BYREF
  WCHAR Name[304]; // [rsp+30h] [rbp-278h] BYREF

  if ( *((_BYTE *)this + 188) )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    LocalHandleNameForPath = 0;
    if ( *((_QWORD *)this + 9) )
      goto LABEL_12;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 192, (__int64)SRWLock);
    if ( !*((_QWORD *)this + 9) )
    {
      LocalHandleNameForPath = GetLocalHandleNameForPath(
                                 *((const unsigned __int16 **)this + 10),
                                 L"ChunkMapMutex",
                                 Name);
      if ( LocalHandleNameForPath >= 0 )
      {
        Mutex = CreateMutexExW(0LL, Name, 0, 0x1F0001u);
        *((_QWORD *)this + 9) = Mutex;
        if ( Mutex )
          LocalHandleNameForPath = 0;
        else
          LocalHandleNameForPath = ResultFromKnownLastError();
      }
    }
    if ( SRWLock[0] )
      ReleaseSRWLockExclusive(SRWLock[0]);
    if ( LocalHandleNameForPath >= 0 )
    {
LABEL_12:
      if ( WaitForSingleObject(*((HANDLE *)this + 9), 0xFFFFFFFF) == -1 )
        return (unsigned int)ResultFromKnownLastError();
      else
        *(_QWORD *)a2 = this;
    }
  }
  return (unsigned int)LocalHandleNameForPath;
}
