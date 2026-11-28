/*
 * XREFs of ?OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x18000F660
 * Callers:
 *     <none>
 * Callees:
 *     IPropertyStore_GetString @ 0x1800042F0 (IPropertyStore_GetString.c)
 *     ?_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x1800101DC (-_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUISyncStatusCacheE.c)
 *     ?InternalRelease@?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ @ 0x180010C8C (-InternalRelease@-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _GetIdListForShellItem @ 0x1800113C4 (_GetIdListForShellItem.c)
 *     _AddEntryToArray @ 0x180011EFC (_AddEntryToArray.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x180018090 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPol.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     IPropertyStore_GetUInt32 @ 0x18047D738 (IPropertyStore_GetUInt32.c)
 *     _DoesChangeAffectItem @ 0x1804C4F00 (_DoesChangeAffectItem.c)
 *     McTemplateU0jzqqzzz @ 0x1804C5068 (McTemplateU0jzqqzzz.c)
 */

__int64 __fastcall CSyncIntegrationManager::OnSyncStatusChange(
        _QWORD *a1,
        __int64 a2,
        struct IShellItem *a3,
        char a4,
        __int64 a5)
{
  unsigned __int64 v5; // rdi
  unsigned int v10; // r12d
  int CacheEntry; // eax
  struct ISyncStatusCacheEntry *v12; // rbx
  struct IShellItem v14; // rax
  struct IShellItemVtbl *lpVtbl; // rax
  const WCHAR *v16; // rdx
  const WCHAR *v17; // rcx
  const WCHAR *v18; // rax
  void *v19; // r12
  unsigned __int64 v20; // r14
  DWORD v21; // eax
  _QWORD *v22; // rsi
  __int64 v23; // rcx
  _QWORD *v24; // rbx
  void *v25; // rax
  _QWORD *v26; // rbx
  _QWORD *v27; // rsi
  int LastError; // eax
  char v29; // [rsp+58h] [rbp-71h]
  DWORD v30; // [rsp+5Ch] [rbp-6Dh] BYREF
  LPVOID pv; // [rsp+60h] [rbp-69h] BYREF
  struct ISyncStatusCacheEntry *v32; // [rsp+68h] [rbp-61h] BYREF
  const WCHAR *v33; // [rsp+70h] [rbp-59h] BYREF
  __int64 v34; // [rsp+78h] [rbp-51h]
  __int64 v35; // [rsp+80h] [rbp-49h]
  __int64 v36; // [rsp+88h] [rbp-41h]
  PROPVARIANT pvar; // [rsp+90h] [rbp-39h] BYREF
  __int64 v38; // [rsp+A8h] [rbp-21h] BYREF
  __int64 v39; // [rsp+B0h] [rbp-19h]
  __int64 v40; // [rsp+B8h] [rbp-11h]
  int IdListForShellItem; // [rsp+C0h] [rbp-9h]
  const WCHAR *v42; // [rsp+C8h] [rbp-1h] BYREF
  __int64 v43; // [rsp+D0h] [rbp+7h]
  __int64 v44; // [rsp+D8h] [rbp+Fh]
  void *v45; // [rsp+E8h] [rbp+1Fh]

  v5 = 0LL;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    v38 = 0LL;
    v39 = 0LL;
    v40 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v38);
    v14.lpVtbl = a3->lpVtbl;
    v39 = -1LL;
    v40 = -1LL;
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, __int64 *))v14.lpVtbl->GetDisplayName)(
           a3,
           2147844096LL,
           &v38) >= 0
      || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v38),
          lpVtbl = a3->lpVtbl,
          v39 = -1LL,
          v40 = -1LL,
          ((int (__fastcall *)(struct IShellItem *, __int64, __int64 *))lpVtbl->GetDisplayName)(a3, 2147647488LL, &v38) >= 0) )
    {
      memset(&pvar, 0, sizeof(pvar));
      v33 = 0LL;
      v34 = 0LL;
      v35 = 0LL;
      v42 = 0LL;
      v43 = 0LL;
      v44 = 0LL;
      IPropertyStore_GetUInt32(a5, &PKEY_Sync_ItemState, &v30);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pvar);
      pvar.hVal.QuadPart = -1LL;
      pvar.bstrblobVal.pData = (BYTE *)-1LL;
      IPropertyStore_GetString(a5, (__int64)&PKEY_Sync_ItemStatusText, (PWSTR *)&pvar);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v33);
      v34 = -1LL;
      v35 = -1LL;
      IPropertyStore_GetString(a5, (__int64)&PKEY_Sync_ItemStatusDescription, (PWSTR *)&v33);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v42);
      v43 = -1LL;
      v44 = -1LL;
      IPropertyStore_GetString(a5, (__int64)&PKEY_Sync_ItemStatusAction, (PWSTR *)&v42);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        v16 = &pszStart;
        v17 = &pszStart;
        if ( v42 )
          v17 = v42;
        v18 = &pszStart;
        if ( v33 )
          v18 = v33;
        if ( *(_QWORD *)&pvar.vt )
          v16 = *(const WCHAR **)&pvar.vt;
        McTemplateU0jzqqzzz((_DWORD)v17, (_DWORD)v16, a2, v38, a4, v30, (__int64)v16, (__int64)v18, (__int64)v17);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v42);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v33);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pvar);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v38);
  }
  IdListForShellItem = GetIdListForShellItem(a3, (LPITEMIDLIST *)&pv);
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
    if ( v29 && (a4 & 3) != 0 )
    {
      v19 = (void *)a1[22];
      v33 = 0LL;
      v34 = 0LL;
      v20 = 0LL;
      v35 = 0LL;
      v36 = 0LL;
      v45 = v19;
      v21 = WaitForSingleObjectEx(v19, 0x1F4u, 0);
      v30 = v21;
      if ( v19 )
      {
        if ( (v21 & 0xFFFFFF7F) == 0 )
        {
          v22 = (_QWORD *)a1[12];
          v23 = a1[13];
          if ( v22 != &v22[v23] )
          {
            v24 = &v22[v23];
            do
            {
              v25 = (void *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v22 + 152LL))(*v22);
              if ( (unsigned __int8)DoesChangeAffectItem(pv, v25) )
              {
                if ( (a4 & 4) != 0 )
                  (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v22 + 96LL))(*v22, a2, a5);
                else
                  AddEntryToArray(&v33, v22);
              }
              ++v22;
            }
            while ( v22 != v24 );
            v20 = v34;
            v12 = v32;
            v19 = v45;
          }
          pvar.vt = 0;
          if ( v12 )
          {
            if ( (*(int (__fastcall **)(struct ISyncStatusCacheEntry *, void *, PROPVARIANT *))(*(_QWORD *)v12 + 40LL))(
                   v12,
                   &PKEY_Sync_ItemState,
                   &pvar) >= 0
              && pvar.vt == 19
              && pvar.lVal == 3 )
            {
              v26 = (_QWORD *)a1[12];
              v27 = &v26[a1[13]];
              if ( v26 != v27 )
              {
                do
                {
                  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, LPVOID))(*(_QWORD *)*v26 + 136LL))(*v26, pv)
                    && (*(unsigned __int8 (__fastcall **)(_QWORD, LPVOID))(*(_QWORD *)*v26 + 160LL))(*v26, pv) )
                  {
                    AddEntryToArray(&v33, v26);
                  }
                  ++v26;
                }
                while ( v26 != v27 );
                v20 = v34;
              }
            }
          }
          PropVariantClear(&pvar);
          v21 = v30;
        }
        if ( v19 && (v21 & 0xFFFFFF7F) == 0 && !ReleaseMutex(v19) )
        {
          LastError = GetLastError();
          if ( LastError > 0 )
            LastError = (unsigned __int16)LastError | 0x80070000;
          RaiseException(LastError, 1u, 0, 0LL);
          JUMPOUT(0x1801467B7LL);
        }
      }
      if ( v20 )
      {
        do
        {
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v33[4 * v5] + 104LL))(*(_QWORD *)&v33[4 * v5]);
          ++v5;
        }
        while ( v5 < v20 );
      }
      CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::RemoveAll(&v33);
      v10 = IdListForShellItem;
    }
    CoTaskMemFree(pv);
    Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v32);
  }
  return v10;
}
