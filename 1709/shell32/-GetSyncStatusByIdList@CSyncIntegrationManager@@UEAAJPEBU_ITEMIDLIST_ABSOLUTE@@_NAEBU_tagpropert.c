/*
 * XREFs of ?GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18000EE60
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x18000E3D8 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     ?_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ @ 0x18000F490 (-_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ.c)
 *     ?_IsAnyProviderEnabled@CSyncIntegrationManager@@AEBA_NPEBU_GUID@@PEAW4SYNCSTATUS_PROVIDER_STATE@@@Z @ 0x18000F960 (-_IsAnyProviderEnabled@CSyncIntegrationManager@@AEBA_NPEBU_GUID@@PEAW4SYNCSTATUS_PROVIDER_STATE@.c)
 *     ?_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x18001003C (-_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagprop.c)
 *     ?InternalRelease@?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ @ 0x180010C8C (-InternalRelease@-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_GCIdListPtr@SyncStatus@Shell@Windows@@QEAAPEAXI@Z @ 0x180011308 (--_GCIdListPtr@SyncStatus@Shell@Windows@@QEAAPEAXI@Z.c)
 *     ?GetUnaliasedIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@@Z @ 0x180011328 (-GetUnaliasedIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@@Z.c)
 *     SHCreateItemFromIDList @ 0x180033F60 (SHCreateItemFromIDList.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ILClone @ 0x1800A6DB0 (ILClone.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0jq @ 0x1804C4F7C (McTemplateU0jq.c)
 *     McTemplateU0jz @ 0x1804C4FE0 (McTemplateU0jz.c)
 */

__int64 __fastcall CSyncIntegrationManager::GetSyncStatusByIdList(
        CSyncIntegrationManager *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        char a3,
        const struct _tagpropertykey *a4,
        struct tagPROPVARIANT *a5)
{
  int UnaliasedIDList; // edi
  int ValueAndStateFromCache; // eax
  ITEMIDLIST *v10; // r14
  unsigned int v11; // ebx
  bool IsAnyProviderEnabled; // al
  __int64 v13; // rcx
  void *v14; // r15
  DWORD v15; // eax
  DWORD v16; // r13d
  _QWORD *v17; // rax
  _QWORD *v18; // rbx
  _QWORD *v19; // rbx
  __int64 v20; // rdx
  LPITEMIDLIST *v21; // rbx
  unsigned __int64 v22; // rax
  __int64 v23; // rbx
  __int64 v25; // rdx
  void *v26; // rbx
  __int64 v27; // rdx
  __int64 v28; // rcx
  const WCHAR *v29; // r9
  int LastError; // eax
  void *ppv; // [rsp+30h] [rbp-50h] BYREF
  struct ISyncStatusCacheEntry *v32; // [rsp+38h] [rbp-48h] BYREF
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-40h] BYREF
  const WCHAR *v34; // [rsp+48h] [rbp-38h] BYREF
  __int64 v35; // [rsp+50h] [rbp-30h]
  __int64 v36; // [rsp+58h] [rbp-28h]
  struct _GUID v37; // [rsp+60h] [rbp-20h] BYREF

  UnaliasedIDList = GetUnaliasedIDList(a2, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
  if ( UnaliasedIDList >= 0 )
  {
    v32 = 0LL;
    LODWORD(ppv) = 2;
    Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v32);
    ValueAndStateFromCache = CSyncIntegrationManager::_GetValueAndStateFromCache(
                               (CSyncIntegrationManager *)((char *)this - 8),
                               (const struct _ITEMIDLIST_ABSOLUTE *)pidl,
                               a4,
                               a5,
                               (enum PSC_STATE *)&ppv,
                               &v32);
    v10 = 0LL;
    UnaliasedIDList = ValueAndStateFromCache;
    if ( ValueAndStateFromCache >= 0 && a3 )
    {
      if ( (_DWORD)ppv )
        goto LABEL_5;
      v25 = *((_QWORD *)this + 16);
      if ( !v25 )
        v25 = 300000LL;
      if ( (*(unsigned __int8 (__fastcall **)(struct ISyncStatusCacheEntry *, __int64))(*(_QWORD *)v32 + 144LL))(
             v32,
             v25) )
      {
LABEL_5:
        *(_QWORD *)&v37.Data1 = 0LL;
        *(_QWORD *)v37.Data4 = 0LL;
        v11 = 3;
        LODWORD(ppv) = 3;
        if ( v32 )
        {
          v37 = *(struct _GUID *)(*(__int64 (__fastcall **)(struct ISyncStatusCacheEntry *, const WCHAR **))(*(_QWORD *)v32 + 120LL))(
                                   v32,
                                   &v34);
          IsAnyProviderEnabled = CSyncIntegrationManager::_IsAnyProviderEnabled(
                                   (CSyncIntegrationManager *)((char *)this - 8),
                                   &v37,
                                   (enum SYNCSTATUS_PROVIDER_STATE *)&ppv);
          v11 = (unsigned int)ppv;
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
          v14 = (void *)*((_QWORD *)this + 22);
          UnaliasedIDList = -2147023436;
          v15 = WaitForSingleObjectEx(v14, 0x1F4u, 0);
          v16 = v15;
          if ( v14 )
          {
            if ( (v15 & 0xFFFFFF7F) == 0 )
            {
              if ( *((_QWORD *)this + 18) )
                goto LABEL_14;
              v17 = operator new(0x20uLL, (const struct std::nothrow_t *)&TLV::nothrow);
              v18 = v17;
              if ( v17 )
              {
                memset_0(v17, 0, 0x20uLL);
                *v18 = 0LL;
                v18[1] = 0LL;
                v18[2] = 0LL;
                v18[3] = 0LL;
              }
              else
              {
                v18 = 0LL;
              }
              *((_QWORD *)this + 18) = v18;
              if ( v18 )
              {
LABEL_14:
                if ( pidl )
                  v10 = ILClone(pidl);
                if ( v10 )
                {
                  v19 = (_QWORD *)*((_QWORD *)this + 18);
                  UnaliasedIDList = 0;
                  v20 = v19[1];
                  if ( v20 != v19[3]
                    || (UnaliasedIDList = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                                            *((_QWORD *)this + 18),
                                            v20 + 1),
                        UnaliasedIDList >= 0) )
                  {
                    v21 = (LPITEMIDLIST *)(*v19 + 8 * v19[1]++);
                    if ( v21 )
                    {
                      *v21 = 0LL;
                      *v21 = ILClone(v10);
                    }
                  }
                  v22 = *((_QWORD *)this + 17);
                  v23 = *((_QWORD *)this + 18);
                  if ( !v22 )
                    v22 = 128LL;
                  if ( *(_QWORD *)(v23 + 8) > v22 )
                  {
                    if ( *(_QWORD *)(v23 + 8) )
                    {
                      Windows::Shell::SyncStatus::CIdListPtr::`scalar deleting destructor'(
                        *(Windows::Shell::SyncStatus::CIdListPtr **)v23,
                        v20);
                      if ( *(_QWORD *)(v23 + 8) != 1LL )
                        memmove(*(void **)v23, (const void *)(*(_QWORD *)v23 + 8LL), 8 * (*(_QWORD *)(v23 + 8) - 1LL));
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
                CoTaskMemFree(v10);
                if ( UnaliasedIDList >= 0 )
                {
                  UnaliasedIDList = CSyncIntegrationManager::_QueueBackgroundWork((CSyncIntegrationManager *)((char *)this - 8));
                  if ( UnaliasedIDList >= 0 && (int)Microsoft_Windows_Shell_CoreEnableBits < 0 )
                  {
                    ppv = 0LL;
                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppv);
                    if ( SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
                    {
                      v26 = ppv;
                      v34 = 0LL;
                      v35 = 0LL;
                      v36 = 0LL;
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v34);
                      v35 = -1LL;
                      v36 = -1LL;
                      (*(void (__fastcall **)(void *, __int64, const WCHAR **))(*(_QWORD *)v26 + 40LL))(
                        v26,
                        2147844096LL,
                        &v34);
                      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000000) != 0 )
                      {
                        v29 = &pszStart;
                        if ( v34 )
                          v29 = v34;
                        McTemplateU0jz(v28, v27, &v37, v29);
                      }
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v34);
                    }
                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppv);
                  }
                }
              }
              else
              {
                UnaliasedIDList = -2147024882;
              }
            }
            if ( (v16 & 0xFFFFFF7F) == 0 && !ReleaseMutex(v14) )
            {
              LastError = GetLastError();
              if ( LastError > 0 )
                LastError = (unsigned __int16)LastError | 0x80070000;
              RaiseException(LastError, 1u, 0, 0LL);
              JUMPOUT(0x1801462FALL);
            }
          }
        }
        else if ( (int)Microsoft_Windows_Shell_CoreEnableBits < 0 )
        {
          McTemplateU0jq(v13, &Shell32_SyncIntegration_SyncStatus_TaskNotScheduled, &v37, v11);
        }
      }
    }
    CoTaskMemFree((LPVOID)pidl);
    Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v32);
  }
  return (unsigned int)UnaliasedIDList;
}
