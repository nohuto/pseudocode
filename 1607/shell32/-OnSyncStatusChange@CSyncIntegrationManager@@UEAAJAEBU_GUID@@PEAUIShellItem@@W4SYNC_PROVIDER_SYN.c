/*
 * XREFs of ?OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x180026100
 * Callers:
 *     <none>
 * Callees:
 *     _GetIdListForShellItem @ 0x180026764 (_GetIdListForShellItem.c)
 *     ?_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x1800314B8 (-_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUISyncStatusCacheE.c)
 *     ?InternalRelease@?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ @ 0x1800321A0 (-InternalRelease@-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x180032308 (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     IPropertyStore_GetString @ 0x1800418F0 (IPropertyStore_GetString.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1800883D8 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPol.c)
 *     IPropertyStore_GetUInt32 @ 0x180088CB4 (IPropertyStore_GetUInt32.c)
 *     ?Lock@Mutex@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@K@Z @ 0x18009087C (-Lock@Mutex@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrapp.c)
 *     _AddEntryToArray @ 0x180090FF8 (_AddEntryToArray.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     _DoesChangeAffectItem @ 0x18055B71C (_DoesChangeAffectItem.c)
 *     Template_jzqqzzz @ 0x18055B834 (Template_jzqqzzz.c)
 */

__int64 __fastcall CSyncIntegrationManager::OnSyncStatusChange(
        __int64 a1,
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
  unsigned __int64 v19; // r14
  _QWORD *v20; // rsi
  _QWORD *v21; // r13
  const ITEMIDLIST *v22; // rax
  _QWORD *v23; // rbx
  _QWORD *v24; // rsi
  int LastError; // eax
  char v26; // [rsp+58h] [rbp-51h]
  int IdListForShellItem; // [rsp+5Ch] [rbp-4Dh] BYREF
  LPVOID pv; // [rsp+60h] [rbp-49h] BYREF
  __int64 v29; // [rsp+68h] [rbp-41h] BYREF
  HANDLE hMutex; // [rsp+70h] [rbp-39h]
  __int64 v31; // [rsp+78h] [rbp-31h]
  struct ISyncStatusCacheEntry *v32; // [rsp+80h] [rbp-29h] BYREF
  const WCHAR *v33; // [rsp+88h] [rbp-21h] BYREF
  __int64 v34; // [rsp+90h] [rbp-19h]
  __int64 v35; // [rsp+98h] [rbp-11h]
  __int64 v36; // [rsp+A0h] [rbp-9h]
  PROPVARIANT pvar; // [rsp+A8h] [rbp-1h] BYREF
  const WCHAR *v38; // [rsp+C0h] [rbp+17h] BYREF
  __int64 v39; // [rsp+C8h] [rbp+1Fh]
  __int64 v40; // [rsp+D0h] [rbp+27h]

  v5 = 0LL;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    v29 = 0LL;
    hMutex = 0LL;
    v31 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v29);
    v14.lpVtbl = a3->lpVtbl;
    hMutex = (HANDLE)-1LL;
    v31 = -1LL;
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, __int64 *))v14.lpVtbl->GetDisplayName)(
           a3,
           2147844096LL,
           &v29) >= 0
      || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v29),
          lpVtbl = a3->lpVtbl,
          hMutex = (HANDLE)-1LL,
          v31 = -1LL,
          ((int (__fastcall *)(struct IShellItem *, __int64, __int64 *))lpVtbl->GetDisplayName)(a3, 2147647488LL, &v29) >= 0) )
    {
      memset(&pvar, 0, sizeof(pvar));
      v33 = 0LL;
      v34 = 0LL;
      v35 = 0LL;
      v38 = 0LL;
      v39 = 0LL;
      v40 = 0LL;
      IPropertyStore_GetUInt32(a5, &PKEY_Sync_ItemState, &IdListForShellItem);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pvar);
      pvar.hVal.QuadPart = -1LL;
      pvar.bstrblobVal.pData = (BYTE *)-1LL;
      IPropertyStore_GetString(a5, &PKEY_Sync_ItemStatusText, &pvar);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v33);
      v34 = -1LL;
      v35 = -1LL;
      IPropertyStore_GetString(a5, &PKEY_Sync_ItemStatusDescription, &v33);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v38);
      v39 = -1LL;
      v40 = -1LL;
      IPropertyStore_GetString(a5, &PKEY_Sync_ItemStatusAction, &v38);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        v16 = &pszPath;
        v17 = &pszPath;
        if ( v38 )
          v17 = v38;
        v18 = &pszPath;
        if ( v33 )
          v18 = v33;
        if ( *(_QWORD *)&pvar.vt )
          v16 = *(const WCHAR **)&pvar.vt;
        Template_jzqqzzz(
          (_DWORD)v17,
          (_DWORD)v16,
          a2,
          v29,
          a4,
          IdListForShellItem,
          (__int64)v16,
          (__int64)v18,
          (__int64)v17);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v38);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v33);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pvar);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v29);
  }
  IdListForShellItem = GetIdListForShellItem(a3, (LPITEMIDLIST *)&pv);
  v10 = IdListForShellItem;
  if ( IdListForShellItem >= 0 )
  {
    v32 = 0LL;
    Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v32);
    CacheEntry = CSyncIntegrationManager::_GetCacheEntry(
                   (CSyncIntegrationManager *)(a1 - 8),
                   (const struct _ITEMIDLIST_ABSOLUTE *)pv,
                   &v32);
    v12 = v32;
    if ( !CacheEntry )
      (*(void (__fastcall **)(struct ISyncStatusCacheEntry *, __int64, __int64))(*(_QWORD *)v32 + 96LL))(v32, a2, a5);
    if ( v26 && (a4 & 3) != 0 )
    {
      v33 = 0LL;
      v34 = 0LL;
      v35 = 0LL;
      v19 = 0LL;
      v36 = 0LL;
      Microsoft::WRL::Wrappers::Mutex::Lock(a1 + 152, &v29, 500LL);
      if ( (unsigned __int8)Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(&v29) )
      {
        v20 = *(_QWORD **)(a1 + 80);
        v21 = &v20[*(_QWORD *)(a1 + 88)];
        if ( v20 != v21 )
        {
          do
          {
            v22 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v20 + 152LL))(*v20);
            if ( (unsigned __int8)DoesChangeAffectItem((LPCITEMIDLIST)pv, v22) )
            {
              if ( (a4 & 4) != 0 )
                (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v20 + 96LL))(*v20, a2, a5);
              else
                AddEntryToArray(&v33, v20);
            }
            ++v20;
          }
          while ( v20 != v21 );
          v19 = v34;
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
            v23 = *(_QWORD **)(a1 + 80);
            v24 = &v23[*(_QWORD *)(a1 + 88)];
            if ( v23 != v24 )
            {
              do
              {
                if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, LPVOID))(*(_QWORD *)*v23 + 136LL))(*v23, pv)
                  && (*(unsigned __int8 (__fastcall **)(_QWORD, LPVOID))(*(_QWORD *)*v23 + 160LL))(*v23, pv) )
                {
                  AddEntryToArray(&v33, v23);
                }
                ++v23;
              }
              while ( v23 != v24 );
              v19 = v34;
            }
          }
        }
        PropVariantClear(&pvar);
      }
      if ( hMutex && (v29 & 0xFFFFFF7F) == 0 && !ReleaseMutex(hMutex) )
      {
        LastError = GetLastError();
        if ( LastError > 0 )
          LastError = (unsigned __int16)LastError | 0x80070000;
        RaiseException(LastError, 1u, 0, 0LL);
        JUMPOUT(0x18024373FLL);
      }
      if ( v19 )
      {
        do
        {
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v33[4 * v5] + 104LL))(*(_QWORD *)&v33[4 * v5]);
          ++v5;
        }
        while ( v5 < v19 );
      }
      CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::RemoveAll(&v33);
      v10 = IdListForShellItem;
    }
    CoTaskMemFree(pv);
    Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v32);
  }
  return v10;
}
