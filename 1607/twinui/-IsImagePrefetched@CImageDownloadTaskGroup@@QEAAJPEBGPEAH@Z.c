/*
 * XREFs of ?IsImagePrefetched@CImageDownloadTaskGroup@@QEAAJPEBGPEAH@Z @ 0x18031E4B4
 * Callers:
 *     ?IsImagePrefetched@CImageDownloader@@QEAAJPEBGPEAH@Z @ 0x18031E554 (-IsImagePrefetched@CImageDownloader@@QEAAJPEBGPEAH@Z.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18018E440 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CImageDownloadTaskGroup::IsImagePrefetched(RTL_SRWLOCK *this, const WCHAR *a2, int *a3)
{
  unsigned int v5; // ebx
  __int64 v7; // rdi
  RTL_SRWLOCK *v9; // [rsp+50h] [rbp+8h] BYREF

  v5 = 0;
  *a3 = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(this + 7, &v9);
  v7 = 0LL;
  if ( this[15].Ptr )
  {
    while ( CompareStringOrdinal(*((LPCWCH *)this[14].Ptr + v7), -1, a2, -1, 1) != 2 )
    {
      if ( (PVOID)++v7 >= this[15].Ptr )
        goto LABEL_4;
    }
    *a3 = *((_BYTE *)this[9].Ptr + v7) != 0;
  }
  else
  {
LABEL_4:
    v5 = -2147319765;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v9);
  return v5;
}
