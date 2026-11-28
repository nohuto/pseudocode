/*
 * XREFs of ?GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180002C20
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1800023F0 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ @ 0x18000313C (-_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ.c)
 *     ?_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x18000389C (-_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagprop.c)
 *     ?_IsAnyProviderEnabled@CSyncIntegrationManager@@AEBA_NPEBU_GUID@@PEAW4SYNCSTATUS_PROVIDER_STATE@@@Z @ 0x180003F38 (-_IsAnyProviderEnabled@CSyncIntegrationManager@@AEBA_NPEBU_GUID@@PEAW4SYNCSTATUS_PROVIDER_STATE@.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x180004340 (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     ?InternalRelease@?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ @ 0x180004A64 (-InternalRelease@-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_GCIdListPtr@SyncStatus@Shell@Windows@@QEAAPEAXI@Z @ 0x180005148 (--_GCIdListPtr@SyncStatus@Shell@Windows@@QEAAPEAXI@Z.c)
 *     ?GetUnaliasedIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@@Z @ 0x180005168 (-GetUnaliasedIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@@Z.c)
 *     SHCreateItemFromIDList @ 0x180045840 (SHCreateItemFromIDList.c)
 *     ILClone @ 0x18004F5C0 (ILClone.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     Template_jq @ 0x1804C2CEC (Template_jq.c)
 *     Template_jz @ 0x1804C2D58 (Template_jz.c)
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
  void *v13; // r12
  DWORD v14; // eax
  char IsLocked; // r13
  _QWORD *v16; // rax
  _QWORD *v17; // rbx
  ITEMIDLIST *v18; // rsi
  _QWORD *v19; // rbx
  __int64 v20; // rdx
  LPITEMIDLIST *v21; // rbx
  unsigned __int64 v22; // rax
  __int64 v23; // rbx
  __int64 v25; // rdx
  __int64 v26; // r8
  void *v27; // rbx
  __int64 v28; // rdx
  __int64 v29; // rcx
  const WCHAR *v30; // r9
  int LastError; // eax
  void *ppv[2]; // [rsp+30h] [rbp-50h] BYREF
  struct ISyncStatusCacheEntry *v33; // [rsp+40h] [rbp-40h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-38h] BYREF
  const WCHAR *v35; // [rsp+50h] [rbp-30h] BYREF
  __int64 v36; // [rsp+58h] [rbp-28h]
  __int64 v37; // [rsp+60h] [rbp-20h]
  struct _GUID v38; // [rsp+68h] [rbp-18h] BYREF

  UnaliasedIDList = GetUnaliasedIDList(a2, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
  if ( UnaliasedIDList >= 0 )
  {
    v33 = 0LL;
    LODWORD(ppv[0]) = 2;
    Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v33);
    v9 = (char *)this - 8;
    UnaliasedIDList = CSyncIntegrationManager::_GetValueAndStateFromCache(
                        (CSyncIntegrationManager *)((char *)this - 8),
                        (const struct _ITEMIDLIST_ABSOLUTE *)pidl,
                        a4,
                        a5,
                        (enum PSC_STATE *)ppv,
                        &v33);
    if ( UnaliasedIDList >= 0 && a3 )
    {
      if ( LODWORD(ppv[0]) )
        goto LABEL_5;
      v25 = *((_QWORD *)v9 + 15);
      if ( !v25 )
        v25 = 300000LL;
      if ( (*(unsigned __int8 (__fastcall **)(struct ISyncStatusCacheEntry *, __int64))(*(_QWORD *)v33 + 144LL))(
             v33,
             v25) )
      {
LABEL_5:
        *(_QWORD *)&v38.Data1 = 0LL;
        *(_QWORD *)v38.Data4 = 0LL;
        v10 = 3;
        LODWORD(ppv[0]) = 3;
        if ( v33 )
        {
          v38 = *(struct _GUID *)(*(__int64 (__fastcall **)(struct ISyncStatusCacheEntry *, const WCHAR **))(*(_QWORD *)v33 + 120LL))(
                                   v33,
                                   &v35);
          IsAnyProviderEnabled = CSyncIntegrationManager::_IsAnyProviderEnabled(
                                   (CSyncIntegrationManager *)((char *)this - 8),
                                   &v38,
                                   (enum SYNCSTATUS_PROVIDER_STATE *)ppv);
          v10 = (unsigned int)ppv[0];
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
          v13 = (void *)*((_QWORD *)this + 20);
          UnaliasedIDList = -2147023436;
          v14 = WaitForSingleObjectEx(v13, 0x1F4u, 0);
          ppv[1] = v13;
          LODWORD(ppv[0]) = v14;
          IsLocked = Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(ppv);
          if ( IsLocked )
          {
            if ( *((_QWORD *)this + 16) )
              goto LABEL_13;
            v16 = operator new(0x20uLL, (const struct std::nothrow_t *)&TLV::nothrow);
            v17 = v16;
            if ( v16 )
            {
              memset_0(v16, 0, 0x20uLL);
              *v17 = 0LL;
              v17[1] = 0LL;
              v17[2] = 0LL;
              v17[3] = 0LL;
            }
            else
            {
              v17 = 0LL;
            }
            *((_QWORD *)this + 16) = v17;
            if ( v17 )
            {
LABEL_13:
              if ( pidl )
                v18 = ILClone(pidl);
              else
                v18 = 0LL;
              if ( v18 )
              {
                v19 = (_QWORD *)*((_QWORD *)this + 16);
                UnaliasedIDList = 0;
                v20 = v19[1];
                if ( v20 != v19[3]
                  || (UnaliasedIDList = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                                          *((_QWORD *)this + 16),
                                          v20 + 1),
                      UnaliasedIDList >= 0) )
                {
                  v21 = (LPITEMIDLIST *)(*v19 + 8 * v19[1]++);
                  if ( v21 )
                  {
                    *v21 = 0LL;
                    *v21 = ILClone(v18);
                  }
                }
                v22 = *((_QWORD *)v9 + 16);
                v23 = *((_QWORD *)this + 16);
                if ( !v22 )
                  v22 = 128LL;
                if ( *(_QWORD *)(v23 + 8) > v22 )
                {
                  if ( *(_QWORD *)(v23 + 8) )
                  {
                    Windows::Shell::SyncStatus::CIdListPtr::`scalar deleting destructor'(
                      *(Windows::Shell::SyncStatus::CIdListPtr **)v23,
                      v20);
                    v26 = *(_QWORD *)(v23 + 8);
                    if ( v26 != 1 )
                      memmove(*(void **)v23, (const void *)(*(_QWORD *)v23 + 8LL), 8 * v26 - 8);
                    --*(_QWORD *)(v23 + 8);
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
              CoTaskMemFree(v18);
              if ( UnaliasedIDList >= 0 )
              {
                UnaliasedIDList = CSyncIntegrationManager::_QueueBackgroundWork((CSyncIntegrationManager *)((char *)this - 8));
                if ( UnaliasedIDList >= 0 && (int)Microsoft_Windows_Shell_CoreEnableBits < 0 )
                {
                  ppv[0] = 0LL;
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)ppv);
                  if ( SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv) >= 0 )
                  {
                    v27 = ppv[0];
                    v35 = 0LL;
                    v36 = 0LL;
                    v37 = 0LL;
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v35);
                    v36 = -1LL;
                    v37 = -1LL;
                    (*(void (__fastcall **)(void *, __int64, const WCHAR **))(*(_QWORD *)v27 + 40LL))(
                      v27,
                      2147844096LL,
                      &v35);
                    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000000) != 0 )
                    {
                      v30 = &pszPath;
                      if ( v35 )
                        v30 = v35;
                      Template_jz(v29, v28, &v38, v30);
                    }
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v35);
                  }
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)ppv);
                }
              }
            }
            else
            {
              UnaliasedIDList = -2147024882;
            }
          }
          if ( IsLocked && !ReleaseMutex(v13) )
          {
            LastError = GetLastError();
            if ( LastError > 0 )
              LastError = (unsigned __int16)LastError | 0x80070000;
            RaiseException(LastError, 1u, 0, 0LL);
            JUMPOUT(0x1801205E1LL);
          }
        }
        else if ( (int)Microsoft_Windows_Shell_CoreEnableBits < 0 )
        {
          Template_jq(v12, &Shell32_SyncIntegration_SyncStatus_TaskNotScheduled, &v38, v10);
        }
      }
    }
    CoTaskMemFree((LPVOID)pidl);
    Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v33);
  }
  return (unsigned int)UnaliasedIDList;
}
