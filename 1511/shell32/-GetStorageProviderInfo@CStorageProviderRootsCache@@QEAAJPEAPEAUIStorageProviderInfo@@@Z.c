/*
 * XREFs of ?GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z @ 0x1800B2D1C
 * Callers:
 *     ?GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x1800B2200 (-GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGP.c)
 *     ?EnumerateStorageProviders@CSyncRootManagerCache@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x1803F52A0 (-EnumerateStorageProviders@CSyncRootManagerCache@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?GetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEBGPEAPEAUIStorageProviderInfo@@@Z @ 0x1803F598C (-GetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEBGPEAPEAUIStorageProviderInfo@@@Z.c)
 * Callees:
 *     ?CStorageProviderInfo_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CE848 (-CStorageProviderInfo_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CE928 (-InternalRelease@-$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetFlags@CStorageProviderInfo@@UEAAJW4STORAGE_PROVIDER_INFO_FLAGS@@0@Z @ 0x1800CEAE0 (-SetFlags@CStorageProviderInfo@@UEAAJW4STORAGE_PROVIDER_INFO_FLAGS@@0@Z.c)
 *     ?SetIconResource@CStorageProviderInfo@@UEAAJPEBG@Z @ 0x1800CEB00 (-SetIconResource@CStorageProviderInfo@@UEAAJPEBG@Z.c)
 *     ?SetHandlerClsid@CStorageProviderInfo@@UEAAJAEBU_GUID@@@Z @ 0x1800CEB20 (-SetHandlerClsid@CStorageProviderInfo@@UEAAJAEBU_GUID@@@Z.c)
 *     ?SetDisplayNameResource@CStorageProviderInfo@@UEAAJPEBG@Z @ 0x1800CEB40 (-SetDisplayNameResource@CStorageProviderInfo@@UEAAJPEBG@Z.c)
 *     ?SetFullProviderAndUserAndAccountIdentifier@CStorageProviderInfo@@UEAAJPEBG@Z @ 0x1800CEB60 (-SetFullProviderAndUserAndAccountIdentifier@CStorageProviderInfo@@UEAAJPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CStorageProviderRootsCache::GetStorageProviderInfo(
        const unsigned __int16 **this,
        struct IStorageProviderInfo **a2)
{
  const struct _GUID *v4; // rcx
  int Instance; // ebx
  __int64 (__fastcall *v6)(CStorageProviderInfo *__hidden, const unsigned __int16 *); // rsi
  int v7; // eax
  __int64 (__fastcall *v8)(CStorageProviderInfo *__hidden, const unsigned __int16 *); // rsi
  int v9; // eax
  __int64 (__fastcall *v10)(CStorageProviderInfo *__hidden, const unsigned __int16 *); // rsi
  int v11; // eax
  unsigned int v12; // ebp
  __int64 (__fastcall *v13)(CStorageProviderInfo *, __int64, _QWORD); // rsi
  int v14; // eax
  const struct _GUID *v15; // rsi
  __int64 (__fastcall *v16)(CStorageProviderInfo *__hidden, const struct _GUID *); // rdi
  int v17; // eax
  CStorageProviderInfo *v18; // rbx
  CStorageProviderInfo *v20; // [rsp+20h] [rbp-28h] BYREF

  v20 = 0LL;
  Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v20);
  Instance = CStorageProviderInfo_CreateInstance(v4, (void **)&v20);
  if ( Instance >= 0 )
  {
    v6 = *(__int64 (__fastcall **)(CStorageProviderInfo *__hidden, const unsigned __int16 *))(*(_QWORD *)v20 + 32LL);
    v7 = v6 == CStorageProviderInfo::SetFullProviderAndUserAndAccountIdentifier
       ? CStorageProviderInfo::SetFullProviderAndUserAndAccountIdentifier(v20, *this)
       : v6(v20, *this);
    Instance = v7;
    if ( v7 >= 0 )
    {
      v8 = *(__int64 (__fastcall **)(CStorageProviderInfo *__hidden, const unsigned __int16 *))(*(_QWORD *)v20 + 72LL);
      v9 = v8 == CStorageProviderInfo::SetDisplayNameResource
         ? CStorageProviderInfo::SetDisplayNameResource(v20, this[3])
         : v8(v20, this[3]);
      Instance = v9;
      if ( v9 >= 0 )
      {
        v10 = *(__int64 (__fastcall **)(CStorageProviderInfo *__hidden, const unsigned __int16 *))(*(_QWORD *)v20 + 96LL);
        v11 = v10 == CStorageProviderInfo::SetIconResource
            ? CStorageProviderInfo::SetIconResource(v20, this[6])
            : v10(v20, this[6]);
        Instance = v11;
        if ( v11 >= 0 )
        {
          v12 = *((_DWORD *)this + 22);
          v13 = *(__int64 (__fastcall **)(CStorageProviderInfo *, __int64, _QWORD))(*(_QWORD *)v20 + 136LL);
          v14 = (char *)v13 == (char *)CStorageProviderInfo::SetFlags
              ? CStorageProviderInfo::SetFlags(v20, 31LL, v12)
              : v13(v20, 31LL, v12);
          Instance = v14;
          if ( v14 >= 0 )
          {
            v15 = (const struct _GUID *)(this + 9);
            v16 = *(__int64 (__fastcall **)(CStorageProviderInfo *__hidden, const struct _GUID *))(*(_QWORD *)v20 + 112LL);
            v17 = v16 == CStorageProviderInfo::SetHandlerClsid
                ? CStorageProviderInfo::SetHandlerClsid(v20, v15)
                : v16(v20, v15);
            Instance = v17;
            if ( v17 >= 0 )
            {
              v18 = v20;
              if ( v20 )
              {
                (*(void (__fastcall **)(CStorageProviderInfo *))(*(_QWORD *)v20 + 8LL))(v20);
                v18 = v20;
              }
              *a2 = v18;
              Instance = 0;
            }
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v20);
  return (unsigned int)Instance;
}
