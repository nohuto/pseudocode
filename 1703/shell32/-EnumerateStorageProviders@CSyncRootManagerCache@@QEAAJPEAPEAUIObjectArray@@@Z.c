/*
 * XREFs of ?EnumerateStorageProviders@CSyncRootManagerCache@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x1803878E8
 * Callers:
 *     ?EnumerateStorageProviders@CSyncRootManager@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x1803878B0 (-EnumerateStorageProviders@CSyncRootManager@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ @ 0x1800944F0 (-_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ?GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z @ 0x180095AF0 (-GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800965DC (-InternalRelease@-$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1801A3048 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CSyncRootManagerCache::EnumerateStorageProviders(RTL_SRWLOCK *this, struct IObjectArray **a2)
{
  int StorageProviderInfo; // ebx
  const struct _GUID *v5; // rdx
  __int64 v6; // rcx
  char *v7; // rdi
  void *v9; // [rsp+20h] [rbp-38h] BYREF
  struct IStorageProviderInfo *v10; // [rsp+28h] [rbp-30h] BYREF

  StorageProviderInfo = CSyncRootManagerCache::_EnsureCachedValuesReaderModeWrapper(this);
  if ( StorageProviderInfo >= 0 )
  {
    AcquireSRWLockShared(this + 1);
    v9 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v9);
    StorageProviderInfo = CEnumerableObjectCollection::CreateInstance(v6, v5, &v9);
    if ( StorageProviderInfo >= 0 )
    {
      v7 = 0LL;
      do
      {
        if ( v7 >= this[3].Ptr )
          break;
        v10 = 0LL;
        Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease((__int64 *)&v10);
        StorageProviderInfo = CStorageProviderRootsCache::GetStorageProviderInfo(
                                *((const unsigned __int16 ***)this[2].Ptr + (_QWORD)v7),
                                &v10);
        if ( StorageProviderInfo >= 0 )
          StorageProviderInfo = (*(__int64 (__fastcall **)(void *, struct IStorageProviderInfo *))(*(_QWORD *)v9 + 40LL))(
                                  v9,
                                  v10);
        Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease((__int64 *)&v10);
        ++v7;
      }
      while ( StorageProviderInfo >= 0 );
      if ( StorageProviderInfo >= 0 )
        StorageProviderInfo = (**(__int64 (__fastcall ***)(void *, GUID *, struct IObjectArray **))v9)(
                                v9,
                                &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                                a2);
    }
    ReleaseSRWLockShared(this + 1);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v9);
  }
  return (unsigned int)StorageProviderInfo;
}
