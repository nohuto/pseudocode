/*
 * XREFs of ?GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEFBU_ITEMIDLIST@@_NAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180029650
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180008994 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_GCIdListPtr@SyncStatus@Shell@Windows@@QEAAPEAXI@Z @ 0x1800138BC (--_GCIdListPtr@SyncStatus@Shell@Windows@@QEAAPEAXI@Z.c)
 *     GetUnaliasedIDList @ 0x1800194B8 (GetUnaliasedIDList.c)
 *     ?_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ @ 0x180029B78 (-_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ.c)
 *     ?_IsAnyProviderEnabled@CSyncIntegrationManager@@AEBA_NPEBU_GUID@@PEAW4SYNCSTATUS_PROVIDER_STATE@@@Z @ 0x18002A0E8 (-_IsAnyProviderEnabled@CSyncIntegrationManager@@AEBA_NPEBU_GUID@@PEAW4SYNCSTATUS_PROVIDER_STATE@.c)
 *     ?_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEFBU_ITEMIDLIST@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x18002A668 (-_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEFBU_ITEMIDLIST@@AEBU_tagpropertykey@.c)
 *     ?InternalRelease@?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ @ 0x18002AE24 (-InternalRelease@-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x18002AF78 (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     ?Lock@Mutex@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@K@Z @ 0x18002AF94 (-Lock@Mutex@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrapp.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 *     ILClone @ 0x180111E10 (ILClone.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Template_jd @ 0x18049D8B4 (Template_jd.c)
 *     Template_jz @ 0x180583CB8 (Template_jz.c)
 */

__int64 __fastcall CSyncIntegrationManager::GetSyncStatusByIdList(
        CSyncIntegrationManager *this,
        const struct _ITEMIDLIST *a2,
        char a3,
        const struct _tagpropertykey *a4,
        struct tagPROPVARIANT *a5)
{
  int UnaliasedIDList; // r14d
  char *v9; // r13
  unsigned int v10; // edi
  bool IsAnyProviderEnabled; // al
  __int64 v12; // rcx
  char IsLocked; // r12
  _QWORD *v14; // rax
  ITEMIDLIST *v15; // rdi
  _QWORD *v16; // rbx
  __int64 v17; // rdx
  LPITEMIDLIST *v18; // rbx
  unsigned __int64 v19; // rax
  __int64 v20; // rbx
  __int64 v22; // rsi
  void *v23; // rdi
  __int64 v24; // rdx
  __int64 v25; // rcx
  const WCHAR *v26; // r9
  int LastError; // eax
  void *ppv; // [rsp+30h] [rbp-41h] BYREF
  struct ISyncStatusCacheEntry *v29; // [rsp+38h] [rbp-39h] BYREF
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-31h] BYREF
  const WCHAR *v31; // [rsp+48h] [rbp-29h] BYREF
  __int64 v32; // [rsp+50h] [rbp-21h]
  __int64 v33; // [rsp+58h] [rbp-19h]
  struct _GUID v34; // [rsp+60h] [rbp-11h] BYREF
  _BYTE v35[8]; // [rsp+70h] [rbp-1h] BYREF
  HANDLE hMutex; // [rsp+78h] [rbp+7h]

  UnaliasedIDList = GetUnaliasedIDList(a2, (LPITEMIDLIST *)&pidl);
  if ( UnaliasedIDList >= 0 )
  {
    v29 = 0LL;
    LODWORD(ppv) = 2;
    Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v29);
    v9 = (char *)this - 8;
    UnaliasedIDList = CSyncIntegrationManager::_GetValueAndStateFromCache(
                        (CSyncIntegrationManager *)((char *)this - 8),
                        pidl,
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
          v34 = *(struct _GUID *)(*(__int64 (__fastcall **)(struct ISyncStatusCacheEntry *, _BYTE *))(*(_QWORD *)v29 + 120LL))(
                                   v29,
                                   v35);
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
          Microsoft::WRL::Wrappers::Mutex::Lock((char *)this + 152, v35, 500LL);
          IsLocked = Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(v35);
          if ( IsLocked )
          {
            if ( *((_QWORD *)this + 16) )
              goto LABEL_13;
            v14 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
            if ( v14 )
            {
              *v14 = 0LL;
              v14[1] = 0LL;
              v14[2] = 0LL;
              v14[3] = 0LL;
            }
            *((_QWORD *)this + 16) = v14;
            if ( v14 )
            {
LABEL_13:
              if ( pidl )
                v15 = ILClone(pidl);
              else
                v15 = 0LL;
              if ( v15 )
              {
                v16 = (_QWORD *)*((_QWORD *)this + 16);
                UnaliasedIDList = 0;
                v17 = v16[1];
                if ( v17 != v16[3]
                  || (UnaliasedIDList = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                                          *((_QWORD *)this + 16),
                                          v17 + 1),
                      UnaliasedIDList >= 0) )
                {
                  v18 = (LPITEMIDLIST *)(*v16 + 8 * v16[1]++);
                  if ( v18 )
                  {
                    *v18 = 0LL;
                    *v18 = ILClone(v15);
                  }
                }
                v19 = *((_QWORD *)v9 + 16);
                v20 = *((_QWORD *)this + 16);
                if ( !v19 )
                  v19 = 128LL;
                if ( *(_QWORD *)(v20 + 8) > v19 )
                {
                  if ( *(_QWORD *)(v20 + 8) )
                  {
                    Windows::Shell::SyncStatus::CIdListPtr::`scalar deleting destructor'(*(void ***)v20);
                    if ( *(_QWORD *)(v20 + 8) != 1LL )
                      memmove(*(void **)v20, (const void *)(*(_QWORD *)v20 + 8LL), 8 * (*(_QWORD *)(v20 + 8) - 1LL));
                    --*(_QWORD *)(v20 + 8);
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
              CoTaskMemFree(v15);
              if ( UnaliasedIDList >= 0 )
              {
                UnaliasedIDList = CSyncIntegrationManager::_QueueBackgroundWork((CSyncIntegrationManager *)((char *)this - 8));
                if ( UnaliasedIDList >= 0 && (Microsoft_Windows_Shell_CoreEnableBits & 0x20000000) != 0 )
                {
                  ppv = 0LL;
                  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
                  if ( SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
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
                      v26 = &pvParam;
                      if ( v31 )
                        v26 = v31;
                      Template_jz(v25, v24, &v34, v26);
                    }
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v31);
                  }
                  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
                }
              }
            }
            else
            {
              UnaliasedIDList = -2147024882;
            }
          }
          if ( IsLocked && !ReleaseMutex(hMutex) )
          {
            LastError = GetLastError();
            if ( LastError > 0 )
              LastError = (unsigned __int16)LastError | 0x80070000;
            RaiseException(LastError, 1u, 0, 0LL);
            JUMPOUT(0x1801DB5EELL);
          }
        }
        else if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000000) != 0 )
        {
          Template_jd(v12, &Shell32_SyncIntegration_SyncStatus_TaskNotScheduled, &v34, v10);
        }
      }
    }
    CoTaskMemFree((LPVOID)pidl);
    Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v29);
  }
  return (unsigned int)UnaliasedIDList;
}
