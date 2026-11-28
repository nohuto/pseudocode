/*
 * XREFs of ?OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x180002F70
 * Callers:
 *     <none>
 * Callees:
 *     _AddEntryToArray @ 0x180001760 (_AddEntryToArray.c)
 *     _GetIdListForShellItem @ 0x18000235C (_GetIdListForShellItem.c)
 *     ?_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x180003C50 (-_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUISyncStatusCacheE.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x180004340 (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     ?InternalRelease@?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ @ 0x180004A64 (-InternalRelease@-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18001BB98 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPol.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     IPropertyStore_GetString @ 0x1800BC738 (IPropertyStore_GetString.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     IPropertyStore_GetUInt32 @ 0x18047B19C (IPropertyStore_GetUInt32.c)
 *     _DoesChangeAffectItem @ 0x1804C2C70 (_DoesChangeAffectItem.c)
 *     Template_jzqqzzz @ 0x1804C2DE8 (Template_jzqqzzz.c)
 */

__int64 __fastcall CSyncIntegrationManager::OnSyncStatusChange(
        _QWORD *a1,
        __int64 a2,
        struct IShellItem *a3,
        char a4,
        __int64 a5)
{
  unsigned __int64 v5; // rdi
  unsigned int v10; // r14d
  int CacheEntry; // eax
  struct ISyncStatusCacheEntry *v12; // rbx
  struct IShellItem v14; // rax
  struct IShellItemVtbl *lpVtbl; // rax
  const WCHAR *v16; // rdx
  const WCHAR *v17; // rcx
  const WCHAR *v18; // rax
  void *v19; // rsi
  unsigned __int64 v20; // r14
  DWORD v21; // eax
  __int64 *v22; // rsi
  __int64 v23; // rcx
  __int64 *v24; // r14
  void *v25; // rax
  __int64 *v26; // rbx
  __int64 *v27; // rsi
  int LastError; // eax
  bool IsLocked; // [rsp+58h] [rbp-61h] BYREF
  int IdListForShellItem; // [rsp+5Ch] [rbp-5Dh] BYREF
  LPVOID pv; // [rsp+60h] [rbp-59h] BYREF
  struct ISyncStatusCacheEntry *v32; // [rsp+68h] [rbp-51h] BYREF
  __int64 v33; // [rsp+70h] [rbp-49h] BYREF
  __int64 v34; // [rsp+78h] [rbp-41h]
  __int64 v35; // [rsp+80h] [rbp-39h]
  const WCHAR *v36; // [rsp+88h] [rbp-31h] BYREF
  __int64 v37; // [rsp+90h] [rbp-29h]
  __int64 v38; // [rsp+98h] [rbp-21h]
  __int64 v39; // [rsp+A0h] [rbp-19h]
  PROPVARIANT pvar; // [rsp+A8h] [rbp-11h] BYREF
  const WCHAR *v41; // [rsp+C0h] [rbp+7h] BYREF
  __int64 v42; // [rsp+C8h] [rbp+Fh]
  __int64 v43; // [rsp+D0h] [rbp+17h]
  HANDLE hMutex; // [rsp+D8h] [rbp+1Fh]

  v5 = 0LL;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    v33 = 0LL;
    v34 = 0LL;
    v35 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v33);
    v14.lpVtbl = a3->lpVtbl;
    v34 = -1LL;
    v35 = -1LL;
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, __int64 *))v14.lpVtbl->GetDisplayName)(
           a3,
           2147844096LL,
           &v33) >= 0
      || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v33),
          lpVtbl = a3->lpVtbl,
          v34 = -1LL,
          v35 = -1LL,
          ((int (__fastcall *)(struct IShellItem *, __int64, __int64 *))lpVtbl->GetDisplayName)(a3, 2147647488LL, &v33) >= 0) )
    {
      memset(&pvar, 0, sizeof(pvar));
      v36 = 0LL;
      v37 = 0LL;
      v38 = 0LL;
      v41 = 0LL;
      v42 = 0LL;
      v43 = 0LL;
      IPropertyStore_GetUInt32(a5, &PKEY_Sync_ItemState, &IdListForShellItem);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pvar);
      pvar.hVal.QuadPart = -1LL;
      pvar.bstrblobVal.pData = (BYTE *)-1LL;
      IPropertyStore_GetString(a5, &PKEY_Sync_ItemStatusText, &pvar);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v36);
      v37 = -1LL;
      v38 = -1LL;
      IPropertyStore_GetString(a5, &PKEY_Sync_ItemStatusDescription, &v36);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v41);
      v42 = -1LL;
      v43 = -1LL;
      IPropertyStore_GetString(a5, &PKEY_Sync_ItemStatusAction, &v41);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        v16 = &pszPath;
        v17 = &pszPath;
        if ( v41 )
          v17 = v41;
        v18 = &pszPath;
        if ( v36 )
          v18 = v36;
        if ( *(_QWORD *)&pvar.vt )
          v16 = *(const WCHAR **)&pvar.vt;
        Template_jzqqzzz(
          (_DWORD)v17,
          (_DWORD)v16,
          a2,
          v33,
          a4,
          IdListForShellItem,
          (__int64)v16,
          (__int64)v18,
          (__int64)v17);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v41);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v36);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pvar);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v33);
  }
  IdListForShellItem = GetIdListForShellItem(a3, (LPITEMIDLIST *)&pv, &IsLocked);
  v10 = IdListForShellItem;
  if ( IdListForShellItem >= 0 )
  {
    v32 = 0LL;
    Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v32);
    CacheEntry = CSyncIntegrationManager::_GetCacheEntry(
                   (CSyncIntegrationManager *)(a1 - 1),
                   (const struct _ITEMIDLIST_ABSOLUTE *)pv,
                   &v32);
    v12 = v32;
    if ( !CacheEntry )
      (*(void (__fastcall **)(struct ISyncStatusCacheEntry *, __int64, __int64))(*(_QWORD *)v32 + 96LL))(v32, a2, a5);
    if ( IsLocked && (a4 & 3) != 0 )
    {
      v19 = (void *)a1[20];
      v36 = 0LL;
      v37 = 0LL;
      v20 = 0LL;
      v38 = 0LL;
      v39 = 0LL;
      hMutex = v19;
      v21 = WaitForSingleObjectEx(v19, 0x1F4u, 0);
      v34 = (__int64)v19;
      LODWORD(v33) = v21;
      IsLocked = Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(&v33);
      if ( IsLocked )
      {
        v22 = (__int64 *)a1[10];
        v23 = a1[11];
        if ( v22 != &v22[v23] )
        {
          v24 = &v22[v23];
          do
          {
            v25 = (void *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v22 + 152LL))(*v22);
            if ( (unsigned __int8)DoesChangeAffectItem(pv, v25) )
            {
              if ( (a4 & 4) != 0 )
                (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)*v22 + 96LL))(*v22, a2, a5);
              else
                AddEntryToArray(&v36, v22);
            }
            ++v22;
          }
          while ( v22 != v24 );
          v20 = v37;
          v12 = v32;
        }
        pvar.vt = 0;
        if ( v12 )
        {
          if ( (*(int (__fastcall **)(struct ISyncStatusCacheEntry *, __int128 *, PROPVARIANT *))(*(_QWORD *)v12 + 40LL))(
                 v12,
                 &PKEY_Sync_ItemState,
                 &pvar) >= 0
            && pvar.vt == 19
            && pvar.lVal == 3 )
          {
            v26 = (__int64 *)a1[10];
            v27 = &v26[a1[11]];
            if ( v26 != v27 )
            {
              do
              {
                if ( !(*(unsigned __int8 (__fastcall **)(__int64, LPVOID))(*(_QWORD *)*v26 + 136LL))(*v26, pv)
                  && (*(unsigned __int8 (__fastcall **)(__int64, LPVOID))(*(_QWORD *)*v26 + 160LL))(*v26, pv) )
                {
                  AddEntryToArray(&v36, v26);
                }
                ++v26;
              }
              while ( v26 != v27 );
              v20 = v37;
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
          JUMPOUT(0x18012096ELL);
        }
      }
      if ( v20 )
      {
        do
        {
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v36[4 * v5] + 104LL))(*(_QWORD *)&v36[4 * v5]);
          ++v5;
        }
        while ( v5 < v20 );
      }
      CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::RemoveAll(&v36);
      v10 = IdListForShellItem;
    }
    CoTaskMemFree(pv);
    Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v32);
  }
  return v10;
}
