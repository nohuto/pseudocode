/*
 * XREFs of ?GetStorageProviderHandlerFromPath@CSyncRootManagerCache@@QEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803F587C
 * Callers:
 *     ?GetStorageProviderHandlerFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803F5820 (-GetStorageProviderHandlerFromPath@CSyncRootManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?IsPathUnderUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBGPEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x1800B2EC8 (-IsPathUnderUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBGPEAPEAGPEAW4STORAGE_PROVIDER_PATH_.c)
 *     ?_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ @ 0x1802218E8 (-_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ?_CreateInstanceStorageProviderHandler@?A0x52d670aa@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x1803F7E50 (-_CreateInstanceStorageProviderHandler@-A0x52d670aa@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 */

__int64 __fastcall CSyncRootManagerCache::GetStorageProviderHandlerFromPath(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        const struct _GUID *a4)
{
  int InstanceStorageProviderHandler; // esi
  __int64 v9; // rdi
  void **v10; // r9

  *(_QWORD *)&a4->Data1 = 0LL;
  InstanceStorageProviderHandler = CSyncRootManagerCache::_EnsureCachedValuesReaderModeWrapper(this);
  if ( InstanceStorageProviderHandler >= 0 )
  {
    AcquireSRWLockShared(this + 1);
    v9 = 0LL;
    InstanceStorageProviderHandler = -2147023728;
    if ( this[3].Ptr )
    {
      while ( (unsigned int)CStorageProviderRootsCache::IsPathUnderUserSyncRoot(
                              *((CStorageProviderRootsCache **)this[2].Ptr + v9),
                              a2,
                              0LL,
                              0LL) )
      {
        if ( (PVOID)++v9 >= this[3].Ptr )
          goto LABEL_7;
      }
      InstanceStorageProviderHandler = `anonymous namespace'::_CreateInstanceStorageProviderHandler(
                                         (_anonymous_namespace_ *)(*((_QWORD *)this[2].Ptr + v9) + 72LL),
                                         a3,
                                         a4,
                                         v10);
    }
LABEL_7:
    ReleaseSRWLockShared(this + 1);
  }
  return (unsigned int)InstanceStorageProviderHandler;
}
