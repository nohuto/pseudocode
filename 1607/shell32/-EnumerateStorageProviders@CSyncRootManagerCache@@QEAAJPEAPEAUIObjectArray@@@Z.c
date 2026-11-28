/*
 * XREFs of ?EnumerateStorageProviders@CSyncRootManagerCache@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180418E10
 * Callers:
 *     ?EnumerateStorageProviders@CSyncRootManager@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x180418DD0 (-EnumerateStorageProviders@CSyncRootManager@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BFC8 (-InternalRelease@-$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z @ 0x1800A2198 (-GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z.c)
 *     ?_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ @ 0x1801A0B10 (-_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18026575C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CSyncRootManagerCache::EnumerateStorageProviders(RTL_SRWLOCK *this, struct IObjectArray **a2)
{
  int StorageProviderInfo; // ebx
  const struct _GUID *v5; // rdx
  char *v6; // rdi
  void *v8; // [rsp+20h] [rbp-38h] BYREF
  struct IStorageProviderInfo *v9; // [rsp+28h] [rbp-30h] BYREF

  StorageProviderInfo = CSyncRootManagerCache::_EnsureCachedValuesReaderModeWrapper(this);
  if ( StorageProviderInfo >= 0 )
  {
    AcquireSRWLockShared(this + 1);
    v8 = 0LL;
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v8);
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
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v8);
  }
  return (unsigned int)StorageProviderInfo;
}
