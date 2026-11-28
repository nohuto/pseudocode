/*
 * XREFs of ?DoesOverlapWithOtherSyncRoots@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x180418C08
 * Callers:
 *     ?DoesOverlapWithOtherSyncRoots@CSyncRootManager@@UEAAJPEBG0@Z @ 0x180418BC0 (-DoesOverlapWithOtherSyncRoots@CSyncRootManager@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18008DD6C (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     SHGetUserSid @ 0x1800AB184 (SHGetUserSid.c)
 *     ?_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ @ 0x1801A0B10 (-_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_DoesOverlapWithOtherSyncRootsInner@CSyncRootManagerCache@@AEAAJPEBG00@Z @ 0x18041B99C (-_DoesOverlapWithOtherSyncRootsInner@CSyncRootManagerCache@@AEAAJPEBG00@Z.c)
 */

__int64 __fastcall CSyncRootManagerCache::DoesOverlapWithOtherSyncRoots(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int DoesOverlapWithOtherSyncRootsInner; // ebx
  const unsigned __int16 *v7; // r8
  void *v8; // rcx
  int v9; // eax
  const unsigned __int16 *v11; // [rsp+20h] [rbp-48h] BYREF
  __int64 v12; // [rsp+28h] [rbp-40h]
  __int64 v13; // [rsp+30h] [rbp-38h]

  DoesOverlapWithOtherSyncRootsInner = CSyncRootManagerCache::_EnsureCachedValuesReaderModeWrapper(this);
  if ( DoesOverlapWithOtherSyncRootsInner >= 0 )
  {
    AcquireSRWLockShared(this + 1);
    v7 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    v11 = 0LL;
    if ( a2 )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v11);
      v12 = -1LL;
      v13 = -1LL;
      v9 = SHGetUserSid(v8, (LPWSTR *)&v11);
      v7 = v11;
      DoesOverlapWithOtherSyncRootsInner = v9;
    }
    else
    {
      DoesOverlapWithOtherSyncRootsInner = 0;
    }
    if ( DoesOverlapWithOtherSyncRootsInner >= 0 )
      DoesOverlapWithOtherSyncRootsInner = CSyncRootManagerCache::_DoesOverlapWithOtherSyncRootsInner(
                                             (CSyncRootManagerCache *)this,
                                             a2,
                                             v7,
                                             a3);
    ReleaseSRWLockShared(this + 1);
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v11);
  }
  return (unsigned int)DoesOverlapWithOtherSyncRootsInner;
}
