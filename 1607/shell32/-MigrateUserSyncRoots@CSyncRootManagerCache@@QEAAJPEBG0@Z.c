/*
 * XREFs of ?MigrateUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x180419DCC
 * Callers:
 *     ?MigrateUserSyncRoots@CSyncRootManager@@UEAAJPEBG0@Z @ 0x180419D80 (-MigrateUserSyncRoots@CSyncRootManager@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?InitializeAndLock@CGenericMutex@@QEAAJW4MUTEX_SESSION_TYPE@@PEBG@Z @ 0x18007FC30 (-InitializeAndLock@CGenericMutex@@QEAAJW4MUTEX_SESSION_TYPE@@PEBG@Z.c)
 *     ?_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ @ 0x1800A2968 (-_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?MigrateUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z @ 0x180419B40 (-MigrateUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z.c)
 */

__int64 __fastcall CSyncRootManagerCache::MigrateUserSyncRoots(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int v6; // ebx
  char *i; // rbp
  int v8; // eax
  HANDLE v9; // rcx
  unsigned __int16 v11[260]; // [rsp+20h] [rbp-268h] BYREF
  HANDLE hMutex; // [rsp+228h] [rbp-60h]
  char v13; // [rsp+230h] [rbp-58h]

  hMutex = 0LL;
  v13 = 0;
  v11[0] = 0;
  v6 = CGenericMutex::InitializeAndLock(v11);
  if ( v6 >= 0 )
  {
    AcquireSRWLockExclusive(this + 1);
    v6 = CSyncRootManagerCache::_EnsureCachedValues((CSyncRootManagerCache *)this);
    if ( v6 >= 0 )
    {
      for ( i = 0LL; i < this[3].Ptr; ++i )
      {
        v8 = CStorageProviderRootsCache::MigrateUserSyncRoot(
               *((CStorageProviderRootsCache **)this[2].Ptr + (_QWORD)i),
               a2,
               a3);
        if ( v6 >= 0 )
          v6 = v8;
      }
      if ( v6 >= 0 )
        HIDWORD(this->Ptr) = SHGlobalCounterGetValue(GLOBALCOUNTER_FOLDERDEFINITION_CACHE|GLOBALCOUNTER_OVERLAYMANAGER);
    }
    ReleaseSRWLockExclusive(this + 1);
  }
  v9 = hMutex;
  if ( hMutex )
  {
    if ( v13 )
    {
      ReleaseMutex(hMutex);
      v9 = hMutex;
      v13 = 0;
    }
    CloseHandle(v9);
  }
  return (unsigned int)v6;
}
