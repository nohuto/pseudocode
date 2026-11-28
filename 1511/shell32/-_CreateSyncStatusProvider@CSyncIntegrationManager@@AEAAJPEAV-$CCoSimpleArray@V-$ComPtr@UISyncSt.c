/*
 * XREFs of ?_CreateSyncStatusProvider@CSyncIntegrationManager@@AEAAJPEAV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@AEBU_GUID@@PEAUISyncStatusProvider@@@Z @ 0x180029F68
 * Callers:
 *     ?_LoadProvidersFromRegistry@CSyncIntegrationManager@@AEAAJXZ @ 0x18002A240 (-_LoadProvidersFromRegistry@CSyncIntegrationManager@@AEAAJXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180008994 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     ?CSyncStatusProviderInfo_CreateInstance@@YAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProvider@@0PEAPEAX@Z @ 0x180013B04 (-CSyncStatusProviderInfo_CreateInstance@@YAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProvider@@0PEA.c)
 *     ?InternalRelease@?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18002B054 (-InternalRelease@-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CSyncIntegrationManager::_CreateSyncStatusProvider(
        __int64 a1,
        _QWORD *a2,
        const GUID *a3,
        struct ISyncStatusProvider *a4)
{
  int Instance; // esi
  LSTATUS v8; // eax
  const struct _GUID *v9; // r9
  __int64 v10; // rdx
  _QWORD *v11; // rdx
  HKEY v12; // rcx
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  OLECHAR sz[40]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR SubKey[264]; // [rsp+90h] [rbp-70h] BYREF

  if ( (unsigned int)(StringFromGUID2(a3, sz, 39) - 1) > 0x26 )
  {
    return (unsigned int)-2147024774;
  }
  else
  {
    hKey = 0LL;
    Instance = StringCchPrintfW(
                 SubKey,
                 0x104uLL,
                 L"%s\\%s",
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OSSyncStatusProviders",
                 sz);
    if ( Instance >= 0 )
    {
      v8 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 1u, &hKey);
      Instance = v8;
      if ( v8 > 0 )
        Instance = (unsigned __int16)v8 | 0x80070000;
      if ( Instance >= 0 )
      {
        *(_QWORD *)SecuritySet = 0LL;
        Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>::InternalRelease(SecuritySet);
        Instance = CSyncStatusProviderInfo_CreateInstance(a3, hKey, a4, v9, (void **)SecuritySet);
        if ( Instance >= 0 )
        {
          v10 = a2[1];
          Instance = 0;
          if ( v10 != a2[3]
            || (Instance = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                             (__int64)a2,
                             v10 + 1),
                Instance >= 0) )
          {
            v11 = (_QWORD *)(*a2 + 8 * a2[1]++);
            if ( v11 )
            {
              *v11 = *(_QWORD *)SecuritySet;
              if ( *(_QWORD *)SecuritySet )
                (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 8LL))(*(_QWORD *)SecuritySet);
            }
          }
        }
        Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>::InternalRelease(SecuritySet);
      }
    }
    v12 = hKey;
    hKey = 0LL;
    if ( v12 )
      RegCloseKey(v12);
  }
  return (unsigned int)Instance;
}
