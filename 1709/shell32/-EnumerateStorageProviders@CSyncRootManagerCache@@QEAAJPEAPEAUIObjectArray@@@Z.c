/*
 * XREFs of ?EnumerateStorageProviders@CSyncRootManagerCache@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x1800BCF48
 * Callers:
 *     ?EnumerateStorageProviders@CSyncRootManager@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x18003F8F0 (-EnumerateStorageProviders@CSyncRootManager@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z @ 0x180041454 (-GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z.c)
 *     ?_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ @ 0x1800BD154 (-_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800BE00C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BE134 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@CEnumerableObjectCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BE1A0 (-QueryInterface@CEnumerableObjectCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z @ 0x1800BE280 (-AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BE460 (-InternalRelease@-$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSyncRootManagerCache::EnumerateStorageProviders(RTL_SRWLOCK *this, struct IObjectArray **a2)
{
  int Instance; // ebx
  const struct _GUID *v5; // rdx
  int v6; // ecx
  char *v7; // rdi
  __int64 (__fastcall *v8)(CEnumerableObjectCollection *__hidden, struct IUnknown *); // rax
  int v9; // eax
  __int64 (__fastcall *v10)(CEnumerableObjectCollection *__hidden, const struct _GUID *, void **); // rax
  int Interface; // eax
  struct IUnknown *v13; // [rsp+20h] [rbp-20h] BYREF
  CEnumerableObjectCollection *v14; // [rsp+28h] [rbp-18h] BYREF

  Instance = CSyncRootManagerCache::_EnsureCachedValuesReaderModeWrapper((CSyncRootManagerCache *)this);
  if ( Instance >= 0 )
  {
    AcquireSRWLockShared(this + 1);
    v14 = 0LL;
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v14);
    Instance = CEnumerableObjectCollection::CreateInstance(v6, v5, (void **)&v14);
    if ( Instance >= 0 )
    {
      v7 = 0LL;
      do
      {
        if ( v7 >= this[3].Ptr )
          break;
        v13 = 0LL;
        Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v13);
        Instance = CStorageProviderRootsCache::GetStorageProviderInfo(
                     *((const unsigned __int16 ***)this[2].Ptr + (_QWORD)v7),
                     (struct IStorageProviderInfo **)&v13);
        if ( Instance >= 0 )
        {
          v8 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *__hidden, struct IUnknown *))(*(_QWORD *)v14 + 40LL);
          if ( v8 == CEnumerableObjectCollection::AddObject )
            v9 = CEnumerableObjectCollection::AddObject(v14, v13);
          else
            v9 = v8(v14, v13);
          Instance = v9;
        }
        Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v13);
        ++v7;
      }
      while ( Instance >= 0 );
      if ( Instance >= 0 )
      {
        v10 = **(__int64 (__fastcall ***)(CEnumerableObjectCollection *__hidden, const struct _GUID *, void **))v14;
        if ( v10 == CEnumerableObjectCollection::QueryInterface )
          Interface = CEnumerableObjectCollection::QueryInterface(
                        v14,
                        &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                        (void **)a2);
        else
          Interface = v10(v14, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, (void **)a2);
        Instance = Interface;
      }
    }
    ReleaseSRWLockShared(this + 1);
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v14);
  }
  return (unsigned int)Instance;
}
