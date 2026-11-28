/*
 * XREFs of ?OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x180029990
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1800146A4 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPol.c)
 *     sub_180018DB0 @ 0x180018DB0 (sub_180018DB0.c)
 *     sub_18001AEC8 @ 0x18001AEC8 (sub_18001AEC8.c)
 *     ?_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEFBU_ITEMIDLIST@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x18002A830 (-_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEFBU_ITEMIDLIST@@PEAPEAUISyncStatusCacheEntry@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ @ 0x18002AE24 (-InternalRelease@-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x18002AF78 (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     ?Lock@Mutex@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@K@Z @ 0x18002AF94 (-Lock@Mutex@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrapp.c)
 *     IPropertyStore_GetString @ 0x1800CFEA4 (IPropertyStore_GetString.c)
 *     IPropertyStore_GetUInt32 @ 0x1800D6114 (IPropertyStore_GetUInt32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     sub_180583C38 @ 0x180583C38 (sub_180583C38.c)
 *     Template_jzqqzzz @ 0x180583D50 (Template_jzqqzzz.c)
 */

__int64 __fastcall CSyncIntegrationManager::OnSyncStatusChange(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5)
{
  unsigned __int64 v5; // r14
  int v8; // r12d
  __int64 v9; // r13
  unsigned int v10; // r12d
  int CacheEntry; // eax
  struct ISyncStatusCacheEntry *v12; // rbx
  const WCHAR *v14; // rdx
  const WCHAR *v15; // rcx
  const WCHAR *v16; // rax
  unsigned __int64 v17; // r12
  __int64 *v18; // r15
  __int64 v19; // rcx
  __int64 *v20; // rbx
  const ITEMIDLIST *v21; // rax
  __int64 *v22; // rsi
  __int64 *v23; // r15
  int LastError; // eax
  bool IsLocked; // [rsp+58h] [rbp-71h] BYREF
  int v26; // [rsp+5Ch] [rbp-6Dh] BYREF
  struct ISyncStatusCacheEntry *v27; // [rsp+60h] [rbp-69h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-61h] BYREF
  __int64 v29; // [rsp+70h] [rbp-59h] BYREF
  HANDLE hMutex; // [rsp+78h] [rbp-51h]
  __int64 v31; // [rsp+80h] [rbp-49h]
  const WCHAR *v32; // [rsp+88h] [rbp-41h] BYREF
  __int64 v33; // [rsp+90h] [rbp-39h]
  __int64 v34; // [rsp+98h] [rbp-31h]
  __int64 v35; // [rsp+A0h] [rbp-29h]
  PROPVARIANT pvar; // [rsp+A8h] [rbp-21h] BYREF
  const WCHAR *v37; // [rsp+C0h] [rbp-9h] BYREF
  __int64 v38; // [rsp+C8h] [rbp-1h]
  __int64 v39; // [rsp+D0h] [rbp+7h]

  v5 = 0LL;
  v8 = a2;
  v9 = a1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    v29 = 0LL;
    hMutex = 0LL;
    v31 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v29);
    hMutex = (HANDLE)-1LL;
    v31 = -1LL;
    if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a3 + 40LL))(a3, 2147844096LL, &v29) >= 0
      || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v29),
          hMutex = (HANDLE)-1LL,
          v31 = -1LL,
          (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a3 + 40LL))(a3, 2147647488LL, &v29) >= 0) )
    {
      memset(&pvar, 0, sizeof(pvar));
      v32 = 0LL;
      v33 = 0LL;
      v34 = 0LL;
      v37 = 0LL;
      v38 = 0LL;
      v39 = 0LL;
      IPropertyStore_GetUInt32(a5, &PKEY_Sync_ItemState, &v26);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pvar);
      pvar.hVal.QuadPart = -1LL;
      pvar.bstrblobVal.pData = (BYTE *)-1LL;
      IPropertyStore_GetString(a5, &PKEY_Sync_ItemStatusText, &pvar);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v32);
      v33 = -1LL;
      v34 = -1LL;
      IPropertyStore_GetString(a5, &PKEY_Sync_ItemStatusDescription, &v32);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v37);
      v38 = -1LL;
      v39 = -1LL;
      IPropertyStore_GetString(a5, &PKEY_Sync_ItemStatusAction, &v37);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        v14 = &pvParam;
        v15 = &pvParam;
        if ( v37 )
          v15 = v37;
        v16 = &pvParam;
        if ( v32 )
          v16 = v32;
        if ( *(_QWORD *)&pvar.vt )
          v14 = *(const WCHAR **)&pvar.vt;
        Template_jzqqzzz((_DWORD)v15, (_DWORD)v14, v8, v29, a4, v26, (__int64)v14, (__int64)v16, (__int64)v15);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v37);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v32);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pvar);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v29);
  }
  v26 = sub_180018DB0(a3, (LPITEMIDLIST *)&pv, &IsLocked);
  v10 = v26;
  if ( v26 >= 0 )
  {
    v27 = 0LL;
    Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v27);
    CacheEntry = CSyncIntegrationManager::_GetCacheEntry(
                   (CSyncIntegrationManager *)(v9 - 8),
                   (const struct _ITEMIDLIST *)pv,
                   &v27);
    v12 = v27;
    if ( !CacheEntry )
      (*(void (__fastcall **)(struct ISyncStatusCacheEntry *, __int64, __int64))(*(_QWORD *)v27 + 96LL))(v27, a2, a5);
    if ( IsLocked && (a4 & 3) != 0 )
    {
      v32 = 0LL;
      v33 = 0LL;
      v34 = 0LL;
      v17 = 0LL;
      v35 = 0LL;
      Microsoft::WRL::Wrappers::Mutex::Lock(v9 + 152, &v29, 500LL);
      IsLocked = Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(&v29);
      if ( IsLocked )
      {
        v18 = *(__int64 **)(v9 + 80);
        v19 = *(_QWORD *)(v9 + 88);
        if ( v18 != &v18[v19] )
        {
          v20 = &v18[v19];
          do
          {
            v21 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v18 + 152LL))(*v18);
            if ( (unsigned __int8)sub_180583C38((LPCITEMIDLIST)pv, v21) )
            {
              if ( (a4 & 4) != 0 )
                (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)*v18 + 96LL))(*v18, a2, a5);
              else
                sub_18001AEC8(&v32, v18);
            }
            ++v18;
          }
          while ( v18 != v20 );
          v17 = v33;
          v12 = v27;
          v9 = a1;
        }
        pvar.vt = 0;
        if ( v12 )
        {
          if ( (*(int (__fastcall **)(struct ISyncStatusCacheEntry *, const struct _tagpropertykey *, PROPVARIANT *))(*(_QWORD *)v12 + 40LL))(
                 v12,
                 &PKEY_Sync_ItemState,
                 &pvar) >= 0
            && pvar.vt == 19
            && pvar.lVal == 3 )
          {
            v22 = *(__int64 **)(v9 + 80);
            v23 = &v22[*(_QWORD *)(v9 + 88)];
            if ( v22 != v23 )
            {
              do
              {
                if ( !(*(unsigned __int8 (__fastcall **)(__int64, LPVOID))(*(_QWORD *)*v22 + 136LL))(*v22, pv)
                  && (*(unsigned __int8 (__fastcall **)(__int64, LPVOID))(*(_QWORD *)*v22 + 160LL))(*v22, pv) )
                {
                  sub_18001AEC8(&v32, v22);
                }
                ++v22;
              }
              while ( v22 != v23 );
              v17 = v33;
            }
          }
        }
        PropVariantClear(&pvar);
        if ( IsLocked && !ReleaseMutex(hMutex) )
        {
          LastError = GetLastError();
          if ( LastError > 0 )
            LastError = (unsigned __int16)LastError | 0x80070000;
          RaiseException(LastError, 1u, 0, 0LL);
          JUMPOUT(0x1801DB9ABLL);
        }
      }
      if ( v17 )
      {
        do
        {
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v32[4 * v5] + 104LL))(*(_QWORD *)&v32[4 * v5]);
          ++v5;
        }
        while ( v5 < v17 );
      }
      CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::RemoveAll((__int64)&v32);
      v10 = v26;
    }
    CoTaskMemFree(pv);
    Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v27);
  }
  return v10;
}
