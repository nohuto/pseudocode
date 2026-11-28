/*
 * XREFs of ?GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180030E20
 * Callers:
 *     ?GetValue@CSyncStatusHandler@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180030200 (-GetValue@CSyncStatusHandler@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ @ 0x1800261EC (-_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ.c)
 *     ??_GCIdListPtr@SyncStatus@Shell@Windows@@QEAAPEAXI@Z @ 0x18002673C (--_GCIdListPtr@SyncStatus@Shell@Windows@@QEAAPEAXI@Z.c)
 *     ?_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x1800310D8 (-_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagprop.c)
 *     ?_IsAnyProviderEnabled@CSyncIntegrationManager@@AEBA_NPEBU_GUID@@PEAW4SYNCSTATUS_PROVIDER_STATE@@@Z @ 0x180031898 (-_IsAnyProviderEnabled@CSyncIntegrationManager@@AEBA_NPEBU_GUID@@PEAW4SYNCSTATUS_PROVIDER_STATE@.c)
 *     ?InternalRelease@?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ @ 0x1800321A0 (-InternalRelease@-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x180032308 (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     ?GetUnaliasedIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@@Z @ 0x180032538 (-GetUnaliasedIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PEAVElement@DirectUI@@@@@@QEAAJ_K0@Z @ 0x1800364DC (-_EnsureCapacity@-$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVEleme.c)
 *     ?Lock@Mutex@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@K@Z @ 0x18009087C (-Lock@Mutex@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrapp.c)
 *     SHCreateItemFromIDList @ 0x1800FD460 (SHCreateItemFromIDList.c)
 *     ILClone @ 0x180101EB0 (ILClone.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     Template_jq @ 0x1804A4EF4 (Template_jq.c)
 *     Template_jz @ 0x18055B79C (Template_jz.c)
 */

__int64 __fastcall CSyncIntegrationManager::GetSyncStatusByIdList(
        CSyncIntegrationManager *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        char a3,
        const struct _tagpropertykey *a4,
        struct tagPROPVARIANT *a5)
{
  int UnaliasedIDList; // edi
  char *v9; // r15
  unsigned int v10; // ebx
  bool IsAnyProviderEnabled; // al
  __int64 v12; // rcx
  _QWORD *v14; // rax
  _QWORD *v15; // rbx
  ITEMIDLIST *v16; // r14
  _QWORD *v17; // rbx
  __int64 v18; // rdx
  LPITEMIDLIST *v19; // rbx
  unsigned __int64 v20; // rax
  __int64 v21; // rbx
  __int64 v22; // rdx
  void *v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // rcx
  const WCHAR *v26; // r9
  int LastError; // eax
  void *ppv; // [rsp+30h] [rbp-41h] BYREF
  struct ISyncStatusCacheEntry *v29; // [rsp+38h] [rbp-39h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-31h] BYREF
  const WCHAR *v31; // [rsp+48h] [rbp-29h] BYREF
  __int64 v32; // [rsp+50h] [rbp-21h]
  __int64 v33; // [rsp+58h] [rbp-19h]
  struct _GUID v34; // [rsp+60h] [rbp-11h] BYREF
  int v35; // [rsp+70h] [rbp-1h] BYREF
  HANDLE hMutex; // [rsp+78h] [rbp+7h]

  UnaliasedIDList = GetUnaliasedIDList(a2, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
  if ( UnaliasedIDList >= 0 )
  {
    v29 = 0LL;
    LODWORD(ppv) = 2;
    Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v29);
    v9 = (char *)this - 8;
    UnaliasedIDList = CSyncIntegrationManager::_GetValueAndStateFromCache(
                        (CSyncIntegrationManager *)((char *)this - 8),
                        (const struct _ITEMIDLIST_ABSOLUTE *)pv,
                        a4,
                        a5,
                        (enum PSC_STATE *)&ppv,
                        &v29);
    if ( UnaliasedIDList >= 0 && a3 )
    {
      if ( (_DWORD)ppv )
        goto LABEL_5;
      v22 = *((_QWORD *)v9 + 15);
      if ( !v22 )
        v22 = 300000LL;
      if ( (*(unsigned __int8 (__fastcall **)(struct ISyncStatusCacheEntry *, __int64))(*(_QWORD *)v29 + 144LL))(
             v29,
             v22) )
      {
LABEL_5:
        *(_QWORD *)&v34.Data1 = 0LL;
        *(_QWORD *)v34.Data4 = 0LL;
        v10 = 3;
        LODWORD(ppv) = 3;
        if ( v29 )
        {
          v34 = *(struct _GUID *)(*(__int64 (__fastcall **)(struct ISyncStatusCacheEntry *, int *))(*(_QWORD *)v29
                                                                                                  + 120LL))(
                                   v29,
                                   &v35);
          IsAnyProviderEnabled = CSyncIntegrationManager::_IsAnyProviderEnabled(
                                   (CSyncIntegrationManager *)((char *)this - 8),
                                   &v34,
                                   (enum SYNCSTATUS_PROVIDER_STATE *)&ppv);
          v10 = (unsigned int)ppv;
        }
        else
        {
          IsAnyProviderEnabled = CSyncIntegrationManager::_IsAnyProviderEnabled(
                                   (CSyncIntegrationManager *)((char *)this - 8),
                                   0LL,
                                   0LL);
        }
        if ( IsAnyProviderEnabled )
        {
          UnaliasedIDList = -2147023436;
          Microsoft::WRL::Wrappers::Mutex::Lock((char *)this + 152, &v35, 500LL);
          if ( (unsigned __int8)Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(&v35) )
          {
            if ( *((_QWORD *)this + 16) )
              goto LABEL_18;
            v14 = operator new(0x20uLL, (const struct std::nothrow_t *)&TLV::nothrow);
            v15 = v14;
            if ( v14 )
            {
              memset_0(v14, 0, 0x20uLL);
              *v15 = 0LL;
              v15[1] = 0LL;
              v15[2] = 0LL;
              v15[3] = 0LL;
            }
            else
            {
              v15 = 0LL;
            }
            *((_QWORD *)this + 16) = v15;
            if ( v15 )
            {
LABEL_18:
              if ( pv )
                v16 = ILClone((LPCITEMIDLIST)pv);
              else
                v16 = 0LL;
              if ( v16 )
              {
                v17 = (_QWORD *)*((_QWORD *)this + 16);
                UnaliasedIDList = 0;
                v18 = v17[1];
                if ( v18 != v17[3]
                  || (UnaliasedIDList = CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::_EnsureCapacity(
                                          *((_QWORD *)this + 16),
                                          v18 + 1),
                      UnaliasedIDList >= 0) )
                {
                  v19 = (LPITEMIDLIST *)(*v17 + 8 * v17[1]++);
                  if ( v19 )
                  {
                    *v19 = 0LL;
                    *v19 = ILClone(v16);
                  }
                }
                v20 = *((_QWORD *)v9 + 16);
                v21 = *((_QWORD *)this + 16);
                if ( !v20 )
                  v20 = 128LL;
                if ( *(_QWORD *)(v21 + 8) > v20 )
                {
                  if ( *(_QWORD *)(v21 + 8) )
                  {
                    Windows::Shell::SyncStatus::CIdListPtr::`scalar deleting destructor'(*(void ***)v21);
                    if ( *(_QWORD *)(v21 + 8) != 1LL )
                      memmove(*(void **)v21, (const void *)(*(_QWORD *)v21 + 8LL), 8 * (*(_QWORD *)(v21 + 8) - 1LL));
                    --*(_QWORD *)(v21 + 8);
                    UnaliasedIDList = 0;
                  }
                  else
                  {
                    UnaliasedIDList = -2147316575;
                  }
                }
              }
              else
              {
                UnaliasedIDList = -2147024882;
              }
              CoTaskMemFree(v16);
              if ( UnaliasedIDList >= 0 )
              {
                UnaliasedIDList = CSyncIntegrationManager::_QueueBackgroundWork((CSyncIntegrationManager *)((char *)this - 8));
                if ( UnaliasedIDList >= 0 && (Microsoft_Windows_Shell_CoreEnableBits & 0x20000000) != 0 )
                {
                  ppv = 0LL;
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
                  if ( SHCreateItemFromIDList((LPCITEMIDLIST)pv, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
                  {
                    v23 = ppv;
                    v31 = 0LL;
                    v32 = 0LL;
                    v33 = 0LL;
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v31);
                    v32 = -1LL;
                    v33 = -1LL;
                    (*(void (__fastcall **)(void *, __int64, const WCHAR **))(*(_QWORD *)v23 + 40LL))(
                      v23,
                      2147844096LL,
                      &v31);
                    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000000) != 0 )
                    {
                      v26 = &pszPath;
                      if ( v31 )
                        v26 = v31;
                      Template_jz(v25, v24, &v34, v26);
                    }
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v31);
                  }
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
                }
              }
            }
            else
            {
              UnaliasedIDList = -2147024882;
            }
          }
          if ( hMutex && (v35 & 0xFFFFFF7F) == 0 && !ReleaseMutex(hMutex) )
          {
            LastError = GetLastError();
            if ( LastError > 0 )
              LastError = (unsigned __int16)LastError | 0x80070000;
            RaiseException(LastError, 1u, 0, 0LL);
            JUMPOUT(0x1801CAC6CLL);
          }
        }
        else if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000000) != 0 )
        {
          Template_jq(v12, &Shell32_SyncIntegration_SyncStatus_TaskNotScheduled, &v34, v10);
        }
      }
    }
    CoTaskMemFree(pv);
    Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v29);
  }
  return (unsigned int)UnaliasedIDList;
}
