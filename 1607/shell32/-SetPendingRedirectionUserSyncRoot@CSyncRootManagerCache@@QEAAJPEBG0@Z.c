/*
 * XREFs of ?SetPendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x18041AB38
 * Callers:
 *     ?SetPendingRedirectionUserSyncRoot@CSyncRootManager@@UEAAJPEBG0@Z @ 0x18041AAF0 (-SetPendingRedirectionUserSyncRoot@CSyncRootManager@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?InitializeAndLock@CGenericMutex@@QEAAJW4MUTEX_SESSION_TYPE@@PEBG@Z @ 0x18007FC30 (-InitializeAndLock@CGenericMutex@@QEAAJW4MUTEX_SESSION_TYPE@@PEBG@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18008DD6C (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ @ 0x1800A2968 (-_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ.c)
 *     SHGetUserSid @ 0x1800AB184 (SHGetUserSid.c)
 *     ?IsSameIdentifier@CStorageProviderRootsCache@@QEAA_NPEBG@Z @ 0x1801A0D0C (-IsSameIdentifier@CStorageProviderRootsCache@@QEAA_NPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?SetPendingRedirectionUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z @ 0x18041A924 (-SetPendingRedirectionUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z.c)
 *     ?_DoesOverlapWithOtherSyncRootsInner@CSyncRootManagerCache@@AEAAJPEBG00@Z @ 0x18041B99C (-_DoesOverlapWithOtherSyncRootsInner@CSyncRootManagerCache@@AEAAJPEBG00@Z.c)
 */

__int64 __fastcall CSyncRootManagerCache::SetPendingRedirectionUserSyncRoot(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int DoesOverlapWithOtherSyncRootsInner; // ebx
  void *v7; // rcx
  __int64 v8; // rsi
  HANDLE v9; // rcx
  unsigned __int16 *v11; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v12; // [rsp+28h] [rbp-D8h]
  __int64 v13; // [rsp+30h] [rbp-D0h]
  unsigned __int16 v14[260]; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE hMutex; // [rsp+248h] [rbp+148h]
  char v16; // [rsp+250h] [rbp+150h]

  hMutex = 0LL;
  v16 = 0;
  v14[0] = 0;
  DoesOverlapWithOtherSyncRootsInner = CGenericMutex::InitializeAndLock(v14);
  if ( DoesOverlapWithOtherSyncRootsInner >= 0 )
  {
    AcquireSRWLockExclusive(this + 1);
    DoesOverlapWithOtherSyncRootsInner = CSyncRootManagerCache::_EnsureCachedValues((CSyncRootManagerCache *)this);
    if ( DoesOverlapWithOtherSyncRootsInner >= 0 )
    {
      v11 = 0LL;
      v12 = 0LL;
      v13 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v11);
      v12 = -1LL;
      v13 = -1LL;
      DoesOverlapWithOtherSyncRootsInner = SHGetUserSid(v7, &v11);
      if ( DoesOverlapWithOtherSyncRootsInner >= 0 )
      {
        DoesOverlapWithOtherSyncRootsInner = CSyncRootManagerCache::_DoesOverlapWithOtherSyncRootsInner(
                                               (CSyncRootManagerCache *)this,
                                               a2,
                                               v11,
                                               a3);
        if ( !DoesOverlapWithOtherSyncRootsInner )
          DoesOverlapWithOtherSyncRootsInner = -2147024891;
        if ( DoesOverlapWithOtherSyncRootsInner >= 0 )
        {
          DoesOverlapWithOtherSyncRootsInner = -2147023728;
          v8 = 0LL;
          if ( this[3].Ptr )
          {
            while ( !CStorageProviderRootsCache::IsSameIdentifier(*((const WCHAR ***)this[2].Ptr + v8), a2) )
            {
              if ( (PVOID)++v8 >= this[3].Ptr )
                goto LABEL_13;
            }
            DoesOverlapWithOtherSyncRootsInner = CStorageProviderRootsCache::SetPendingRedirectionUserSyncRoot(
                                                   *((CStorageProviderRootsCache **)this[2].Ptr + v8),
                                                   v11,
                                                   a3);
            if ( DoesOverlapWithOtherSyncRootsInner >= 0 )
              HIDWORD(this->Ptr) = SHGlobalCounterGetValue(GLOBALCOUNTER_FOLDERDEFINITION_CACHE|GLOBALCOUNTER_OVERLAYMANAGER);
          }
        }
      }
LABEL_13:
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v11);
    }
    ReleaseSRWLockExclusive(this + 1);
  }
  v9 = hMutex;
  if ( hMutex )
  {
    if ( v16 )
    {
      ReleaseMutex(hMutex);
      v9 = hMutex;
      v16 = 0;
    }
    CloseHandle(v9);
  }
  return (unsigned int)DoesOverlapWithOtherSyncRootsInner;
}
