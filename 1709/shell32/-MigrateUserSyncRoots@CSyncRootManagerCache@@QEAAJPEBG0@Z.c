/*
 * XREFs of ?MigrateUserSyncRoots@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x18038AA24
 * Callers:
 *     ?MigrateUserSyncRoots@CSyncRootManager@@UEAAJPEBG0@Z @ 0x18038A9E0 (-MigrateUserSyncRoots@CSyncRootManager@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Lock@CBaseMutex@@QEAAJK@Z @ 0x18008F8F0 (-Lock@CBaseMutex@@QEAAJK@Z.c)
 *     ?_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ @ 0x1800BD270 (-_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?MigrateUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z @ 0x18038A790 (-MigrateUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z.c)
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
  WCHAR Name[260]; // [rsp+30h] [rbp-268h] BYREF
  HANDLE hMutex; // [rsp+238h] [rbp-60h]
  char v13; // [rsp+240h] [rbp-58h]

  hMutex = 0LL;
  v13 = 0;
  Name[0] = 0;
  v6 = StringCchPrintfW(Name, 260LL, L"%s\\%s", L"Global", L"SyncRootManager");
  if ( v6 >= 0 )
    v6 = CBaseMutex::Lock(Name, 0xFFFFFFFF);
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
