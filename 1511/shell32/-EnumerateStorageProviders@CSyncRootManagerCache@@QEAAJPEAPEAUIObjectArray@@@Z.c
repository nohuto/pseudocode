/*
 * XREFs of ?EnumerateStorageProviders@CSyncRootManagerCache@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x1803F52A0
 * Callers:
 *     ?EnumerateStorageProviders@CSyncRootManager@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x1803F5260 (-EnumerateStorageProviders@CSyncRootManager@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z @ 0x1800B2D1C (-GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CE928 (-InternalRelease@-$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ @ 0x1802218E8 (-_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180503840 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CSyncRootManagerCache::EnumerateStorageProviders(RTL_SRWLOCK *this, struct IObjectArray **a2)
{
  int StorageProviderInfo; // ebx
  const struct _GUID *v5; // rdx
  char *v6; // rsi
  void *v8; // [rsp+20h] [rbp-48h] BYREF
  struct IStorageProviderInfo *v9; // [rsp+28h] [rbp-40h] BYREF

  StorageProviderInfo = CSyncRootManagerCache::_EnsureCachedValuesReaderModeWrapper(this);
  if ( StorageProviderInfo >= 0 )
  {
    AcquireSRWLockShared(this + 1);
    v8 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v8);
    StorageProviderInfo = CEnumerableObjectCollection::CreateInstance(4, v5, &v8);
    if ( StorageProviderInfo >= 0 )
    {
      v6 = 0LL;
      do
      {
        if ( v6 >= this[3].Ptr )
          break;
        v9 = 0LL;
        Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease((__int64 *)&v9);
        StorageProviderInfo = CStorageProviderRootsCache::GetStorageProviderInfo(
                                *((const unsigned __int16 ***)this[2].Ptr + (_QWORD)v6),
                                &v9);
        if ( StorageProviderInfo >= 0 )
          StorageProviderInfo = (*(__int64 (__fastcall **)(void *, struct IStorageProviderInfo *))(*(_QWORD *)v8 + 40LL))(
                                  v8,
                                  v9);
        Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease((__int64 *)&v9);
        ++v6;
      }
      while ( StorageProviderInfo >= 0 );
      if ( StorageProviderInfo >= 0 )
        StorageProviderInfo = (**(__int64 (__fastcall ***)(void *, GUID *, struct IObjectArray **))v8)(
                                v8,
                                &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                                a2);
    }
    ReleaseSRWLockShared(this + 1);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v8);
  }
  return (unsigned int)StorageProviderInfo;
}
