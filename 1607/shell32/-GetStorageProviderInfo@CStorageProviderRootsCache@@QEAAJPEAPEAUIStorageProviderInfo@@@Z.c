/*
 * XREFs of ?GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z @ 0x1800A2198
 * Callers:
 *     ?GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x1800AC570 (-GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGP.c)
 *     ?EnumerateStorageProviders@CSyncRootManagerCache@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180418E10 (-EnumerateStorageProviders@CSyncRootManagerCache@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?GetHandlerFromPathHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180419118 (-GetHandlerFromPathHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetHandlerHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180419248 (-GetHandlerHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEBGPEAPEAUIStorageProviderInfo@@@Z @ 0x18041975C (-GetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEBGPEAPEAUIStorageProviderInfo@@@Z.c)
 * Callees:
 *     ?CStorageProviderInfo_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18007BEEC (-CStorageProviderInfo_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BFC8 (-InternalRelease@-$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetFlags@CStorageProviderInfo@@UEAAJW4STORAGE_PROVIDER_INFO_FLAGS@@0@Z @ 0x18007C170 (-SetFlags@CStorageProviderInfo@@UEAAJW4STORAGE_PROVIDER_INFO_FLAGS@@0@Z.c)
 *     ?SetBannerHandlerClsid@CStorageProviderInfo@@UEAAJAEBU_GUID@@@Z @ 0x18007C190 (-SetBannerHandlerClsid@CStorageProviderInfo@@UEAAJAEBU_GUID@@@Z.c)
 *     ?SetIconResource@CStorageProviderInfo@@UEAAJPEBG@Z @ 0x18007C1B0 (-SetIconResource@CStorageProviderInfo@@UEAAJPEBG@Z.c)
 *     ?SetHandlerClsid@CStorageProviderInfo@@UEAAJAEBU_GUID@@@Z @ 0x18007C1D0 (-SetHandlerClsid@CStorageProviderInfo@@UEAAJAEBU_GUID@@@Z.c)
 *     ?SetDisplayNameResource@CStorageProviderInfo@@UEAAJPEBG@Z @ 0x18007C1F0 (-SetDisplayNameResource@CStorageProviderInfo@@UEAAJPEBG@Z.c)
 *     ?SetFullProviderAndUserAndAccountIdentifier@CStorageProviderInfo@@UEAAJPEBG@Z @ 0x18007C210 (-SetFullProviderAndUserAndAccountIdentifier@CStorageProviderInfo@@UEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CStorageProviderRootsCache::GetStorageProviderInfo(
        const unsigned __int16 **this,
        struct IStorageProviderInfo **a2)
{
  const struct _GUID *v4; // rcx
  int Instance; // ebx
  __int64 (__fastcall *v6)(CStorageProviderInfo *, const unsigned __int16 *); // rax
  const unsigned __int16 *v7; // rdx
  int v8; // eax
  const unsigned __int16 *v9; // rdx
  __int64 (__fastcall *v10)(CStorageProviderInfo *, const unsigned __int16 *); // rax
  int v11; // eax
  const unsigned __int16 *v12; // rdx
  __int64 (__fastcall *v13)(CStorageProviderInfo *, const unsigned __int16 *); // rax
  int v14; // eax
  __int64 v15; // r8
  __int64 (__fastcall *v16)(__int64, int, int); // rax
  int v17; // eax
  const struct _GUID *v18; // rdx
  __int64 (__fastcall *v19)(CStorageProviderInfo *, const struct _GUID *); // rax
  int v20; // eax
  const struct _GUID *v21; // rdx
  __int64 (__fastcall *v22)(CStorageProviderInfo *, const struct _GUID *); // rax
  int v23; // eax
  CStorageProviderInfo *v24; // rcx
  CStorageProviderInfo *v26; // [rsp+20h] [rbp-10h] BYREF

  v26 = 0LL;
  Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease((__int64 *)&v26);
  Instance = CStorageProviderInfo_CreateInstance(v4, (void **)&v26);
  if ( Instance >= 0 )
  {
    v6 = *(__int64 (__fastcall **)(CStorageProviderInfo *, const unsigned __int16 *))(*(_QWORD *)v26 + 32LL);
    v7 = *this;
    v8 = v6 == CStorageProviderInfo::SetFullProviderAndUserAndAccountIdentifier
       ? CStorageProviderInfo::SetFullProviderAndUserAndAccountIdentifier(v26, v7)
       : v6(v26, v7);
    Instance = v8;
    if ( v8 >= 0 )
    {
      v9 = this[3];
      v10 = *(__int64 (__fastcall **)(CStorageProviderInfo *, const unsigned __int16 *))(*(_QWORD *)v26 + 72LL);
      v11 = v10 == CStorageProviderInfo::SetDisplayNameResource
          ? CStorageProviderInfo::SetDisplayNameResource(v26, v9)
          : v10(v26, v9);
      Instance = v11;
      if ( v11 >= 0 )
      {
        v12 = this[6];
        v13 = *(__int64 (__fastcall **)(CStorageProviderInfo *, const unsigned __int16 *))(*(_QWORD *)v26 + 96LL);
        v14 = v13 == CStorageProviderInfo::SetIconResource
            ? CStorageProviderInfo::SetIconResource(v26, v12)
            : v13(v26, v12);
        Instance = v14;
        if ( v14 >= 0 )
        {
          v15 = *((unsigned int *)this + 26);
          v16 = *(__int64 (__fastcall **)(__int64, int, int))(*(_QWORD *)v26 + 160LL);
          v17 = v16 == CStorageProviderInfo::SetFlags
              ? CStorageProviderInfo::SetFlags((__int64)v26, 31, v15)
              : v16((__int64)v26, 31, v15);
          Instance = v17;
          if ( v17 >= 0 )
          {
            v18 = (const struct _GUID *)(this + 9);
            v19 = *(__int64 (__fastcall **)(CStorageProviderInfo *, const struct _GUID *))(*(_QWORD *)v26 + 112LL);
            v20 = v19 == CStorageProviderInfo::SetHandlerClsid
                ? CStorageProviderInfo::SetHandlerClsid(v26, v18)
                : v19(v26, v18);
            Instance = v20;
            if ( v20 >= 0 )
            {
              v21 = (const struct _GUID *)(this + 11);
              v22 = *(__int64 (__fastcall **)(CStorageProviderInfo *, const struct _GUID *))(*(_QWORD *)v26 + 136LL);
              v23 = v22 == CStorageProviderInfo::SetBannerHandlerClsid
                  ? CStorageProviderInfo::SetBannerHandlerClsid(v26, v21)
                  : v22(v26, v21);
              Instance = v23;
              if ( v23 >= 0 )
              {
                v24 = v26;
                if ( v26 )
                {
                  (*(void (__fastcall **)(CStorageProviderInfo *))(*(_QWORD *)v26 + 8LL))(v26);
                  v24 = v26;
                }
                *a2 = v24;
                Instance = 0;
              }
            }
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease((__int64 *)&v26);
  return (unsigned int)Instance;
}
