/*
 * XREFs of ?GetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0_NPEAPEAG@Z @ 0x1800BD074
 * Callers:
 *     ?GetUserSyncRoot@CSyncRootManager@@UEAAJPEBG0PEAPEAG@Z @ 0x18003F930 (-GetUserSyncRoot@CSyncRootManager@@UEAAJPEBG0PEAPEAG@Z.c)
 *     ?GetPendingRedirectionUserSyncRoot@CSyncRootManager@@UEAAJPEBG0PEAPEAG@Z @ 0x180389880 (-GetPendingRedirectionUserSyncRoot@CSyncRootManager@@UEAAJPEBG0PEAPEAG@Z.c)
 * Callees:
 *     ?GetUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG_NPEAPEAG@Z @ 0x18004123C (-GetUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG_NPEAPEAG@Z.c)
 *     ?IsSameIdentifier@CStorageProviderRootsCache@@QEAA_NPEBG@Z @ 0x1800417D8 (-IsSameIdentifier@CStorageProviderRootsCache@@QEAA_NPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18008C5CC (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     SHGetUserSid @ 0x1800A915C (SHGetUserSid.c)
 *     ?_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ @ 0x1800BD154 (-_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CSyncRootManagerCache::GetUserSyncRoot(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        char a4,
        unsigned __int16 **a5)
{
  __int64 v9; // rdi
  int UserSyncRoot; // ebx
  void *v12; // rcx
  int v13; // eax
  const unsigned __int16 *v14; // [rsp+20h] [rbp-58h] BYREF
  __int64 v15; // [rsp+28h] [rbp-50h]
  __int64 v16; // [rsp+30h] [rbp-48h]

  v9 = 0LL;
  UserSyncRoot = CSyncRootManagerCache::_EnsureCachedValuesReaderModeWrapper((CSyncRootManagerCache *)this);
  if ( UserSyncRoot >= 0 )
  {
    AcquireSRWLockShared(this + 1);
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    if ( !a3 )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v14);
      v15 = -1LL;
      v16 = -1LL;
      v13 = SHGetUserSid(v12, (LPWSTR *)&v14);
      a3 = v14;
      UserSyncRoot = v13;
    }
    if ( UserSyncRoot >= 0 )
    {
      UserSyncRoot = -2147023728;
      if ( this[3].Ptr )
      {
        while ( !CStorageProviderRootsCache::IsSameIdentifier(*((CStorageProviderRootsCache **)this[2].Ptr + v9), a2) )
        {
          if ( (PVOID)++v9 >= this[3].Ptr )
            goto LABEL_8;
        }
        UserSyncRoot = CStorageProviderRootsCache::GetUserSyncRoot(
                         *((CStorageProviderRootsCache **)this[2].Ptr + v9),
                         a3,
                         a4,
                         a5);
      }
    }
LABEL_8:
    ReleaseSRWLockShared(this + 1);
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v14);
  }
  return (unsigned int)UserSyncRoot;
}
