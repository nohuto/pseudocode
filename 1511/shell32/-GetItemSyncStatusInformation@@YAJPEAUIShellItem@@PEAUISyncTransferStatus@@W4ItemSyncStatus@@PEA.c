/*
 * XREFs of ?GetItemSyncStatusInformation@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEAW43@PEAPEAG@Z @ 0x1800B1C94
 * Callers:
 *     ?_GetItemStatus@CBaseOverlayHandler@@AEAAJPEAUIShellItem@@PEAW4ItemSyncStatus@@@Z @ 0x1800B1A90 (-_GetItemStatus@CBaseOverlayHandler@@AEAAJPEAUIShellItem@@PEAW4ItemSyncStatus@@@Z.c)
 *     ?_UpdateNetworkStates@CSkyDriveNetworkStatesSSO@@AEAAX_N@Z @ 0x180127320 (-_UpdateNetworkStates@CSkyDriveNetworkStatesSSO@@AEAAX_N@Z.c)
 *     ?VerifyItemSyncStatusInformation@@YA_NPEAUIShellItem@@W4ItemSyncStatus@@PEAPEAG@Z @ 0x1803E3DE0 (-VerifyItemSyncStatusInformation@@YA_NPEAUIShellItem@@W4ItemSyncStatus@@PEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x1800B2200 (-GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGP.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISyncRootManager@@U?$InterfaceList@UISyncRootManagerPriv@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B2C90 (-Release@-$RuntimeClass@U-$InterfaceList@UISyncRootManager@@U-$InterfaceList@UISyncRootManagerPr.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIStorageProviderInfo@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800CE970 (-Release@-$RuntimeClass@U-$InterfaceList@UIStorageProviderInfo@@VNil@Details@WRL@Microsoft@@@Det.c)
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z @ 0x1800D1298 (-IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetGlobalItemStatusFromPropertyStore@?A0xd6d1534d@@YAJPEAUIShellItem@@W4ItemSyncStatus@@PEAW43@PEA_KPEAJ@Z @ 0x1803E3B78 (-GetGlobalItemStatusFromPropertyStore@-A0xd6d1534d@@YAJPEAUIShellItem@@W4ItemSyncStatus@@PEAW43@.c)
 *     ?GetSyncTransferStatusFromIndexer@@YAJPEBGPEAUISyncTransferStatus@@PEAW4SYNC_TRANSFER_STATUS@@PEAJ@Z @ 0x1803E3D10 (-GetSyncTransferStatusFromIndexer@@YAJPEBGPEAUISyncTransferStatus@@PEAW4SYNC_TRANSFER_STATUS@@PE.c)
 */

__int64 __fastcall GetItemSyncStatusInformation(
        struct IShellItem *a1,
        struct ISyncTransferStatus *a2,
        unsigned int a3,
        _DWORD *a4,
        _QWORD *a5)
{
  int v8; // r13d
  HRESULT Instance; // ebx
  struct IShellItem v10; // rax
  int (*v11)(CSyncRootManager *__hidden, const unsigned __int16 *, struct IStorageProviderInfo **, unsigned __int16 **, enum STORAGE_PROVIDER_PATH_COMPARE_FLAGS *); // rdi
  int StorageProviderInfoFromPath; // eax
  struct IStorageProviderInfo *v13; // rdi
  CSyncRootManager *v14; // rdi
  void (__fastcall *v15)(CSyncRootManager *); // rsi
  void (__fastcall *v17)(struct IStorageProviderInfo *); // rsi
  __int64 v18; // r15
  HRESULT GlobalItemStatusFromPropertyStore; // eax
  struct IStorageProviderInfo *v20; // rdi
  unsigned int v21; // esi
  SYNC_TRANSFER_STATUS v22; // [rsp+30h] [rbp-61h] BYREF
  struct ISyncTransferStatus *v23; // [rsp+38h] [rbp-59h]
  struct IShellItem *v24; // [rsp+40h] [rbp-51h]
  int v25[2]; // [rsp+48h] [rbp-49h] BYREF
  int v26; // [rsp+50h] [rbp-41h] BYREF
  struct IStorageProviderInfo *v27; // [rsp+58h] [rbp-39h] BYREF
  BOOL v28; // [rsp+60h] [rbp-31h] BYREF
  BOOL SecuritySet[2]; // [rsp+68h] [rbp-29h] BYREF
  _BYTE v30[8]; // [rsp+70h] [rbp-21h] BYREF
  unsigned __int16 *v31; // [rsp+78h] [rbp-19h] BYREF
  __int64 v32; // [rsp+80h] [rbp-11h]
  __int64 v33; // [rsp+88h] [rbp-9h]
  LPVOID pv[3]; // [rsp+90h] [rbp-1h] BYREF

  *a4 = 0;
  v23 = a2;
  v24 = a1;
  if ( a5 )
    *a5 = 0LL;
  *(_QWORD *)SecuritySet = 0LL;
  v8 = 1;
  Instance = CoCreateInstance(
               &CLSID_SyncRootManager,
               0LL,
               1u,
               &GUID_1263ae13_1a76_444f_9203_3bc9ba482e3f,
               (LPVOID *)SecuritySet);
  if ( Instance >= 0 )
  {
    v10.lpVtbl = a1->lpVtbl;
    pv[0] = 0LL;
    pv[1] = (LPVOID)-1LL;
    pv[2] = (LPVOID)-1LL;
    Instance = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPVOID *))v10.lpVtbl->GetDisplayName)(
                 a1,
                 2148171776LL,
                 pv);
    if ( Instance < 0 )
    {
LABEL_11:
      if ( pv[0] )
        CoTaskMemFree(pv[0]);
      goto LABEL_13;
    }
    v27 = 0LL;
    v31 = 0LL;
    v32 = -1LL;
    v33 = -1LL;
    v11 = *(int (**)(CSyncRootManager *__hidden, const unsigned __int16 *, struct IStorageProviderInfo **, unsigned __int16 **, enum STORAGE_PROVIDER_PATH_COMPARE_FLAGS *))(**(_QWORD **)SecuritySet + 32LL);
    if ( v11 == CSyncRootManager::GetStorageProviderInfoFromPath )
      StorageProviderInfoFromPath = CSyncRootManager::GetStorageProviderInfoFromPath(
                                      *(CSyncRootManager **)SecuritySet,
                                      (const unsigned __int16 *)pv[0],
                                      &v27,
                                      &v31,
                                      (enum STORAGE_PROVIDER_PATH_COMPARE_FLAGS *)&v28);
    else
      StorageProviderInfoFromPath = ((__int64 (__fastcall *)(_QWORD, LPVOID, struct IStorageProviderInfo **, unsigned __int16 **, BOOL *))v11)(
                                      *(_QWORD *)SecuritySet,
                                      pv[0],
                                      &v27,
                                      &v31,
                                      &v28);
    Instance = StorageProviderInfoFromPath;
    if ( StorageProviderInfoFromPath >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, _BYTE *))(*(_QWORD *)v27 + 128LL))(v27, v30);
      if ( Instance >= 0 )
      {
        if ( (v30[0] & 4) == 0 )
          Instance = -2147024846;
        if ( Instance >= 0 )
        {
          v18 = 0LL;
          v26 = 0;
          *(_QWORD *)v25 = 0LL;
          if ( (v28 & 2) != 0 )
          {
            if ( !a3 || a3 - 4 <= 2 )
            {
              GlobalItemStatusFromPropertyStore = `anonymous namespace'::GetGlobalItemStatusFromPropertyStore(
                                                    v24,
                                                    a3,
                                                    a4,
                                                    v25,
                                                    &v26);
              v18 = *(_QWORD *)v25;
              Instance = GlobalItemStatusFromPropertyStore;
            }
            if ( (a3 & 0xFFFFFFFC) != 0 || a3 == 1 || *a4 )
              goto LABEL_41;
            Instance = GetSyncTransferStatusFromIndexer((const unsigned __int16 *)pv[0], v23, &v22, v25);
            if ( Instance >= 0 )
            {
              if ( (v22 & 0x20) != 0 )
              {
                *a4 = 2;
              }
              else if ( (v22 & 0x40) != 0 )
              {
                *a4 = 3;
              }
              goto LABEL_41;
            }
          }
          else
          {
            v8 = 0;
            Instance = GetSyncTransferStatusFromIndexer((const unsigned __int16 *)pv[0], v23, &v22, &v26);
            if ( Instance >= 0 )
            {
              v18 = v22;
              if ( (v22 & 0x10) != 0 )
                *a4 = 5;
              else
                *a4 = ((v22 & 0xF) != 0) + 1;
LABEL_41:
              if ( Instance >= 0 && (unsigned int)(*a4 - 4) <= 2 && a5 )
              {
                *(_QWORD *)v25 = 0LL;
                v20 = v27;
                Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v25);
                Instance = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, GUID *, int *))(*(_QWORD *)v20 + 120LL))(
                             v20,
                             &GUID_1b317651_e01a_4d23_bcf5_ec4db0fe6c84,
                             v25);
                if ( Instance >= 0 )
                {
                  v21 = 0;
                  if ( !v8 )
                    v21 = IsFolderNotStreamItem(v24) + 1;
                  Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _QWORD *))(**(_QWORD **)v25
                                                                                                  + 64LL))(
                               *(_QWORD *)v25,
                               v21,
                               (unsigned int)v26,
                               v18,
                               a5);
                }
                Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v25);
              }
            }
          }
        }
      }
    }
    if ( v31 )
    {
      CoTaskMemFree(v31);
      v31 = 0LL;
    }
    v32 = 0LL;
    v33 = 0LL;
    v13 = v27;
    if ( v27 )
    {
      v27 = 0LL;
      v17 = *(void (__fastcall **)(struct IStorageProviderInfo *))(*(_QWORD *)v13 + 16LL);
      if ( (char *)v17 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IStorageProviderInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IStorageProviderInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v13);
      else
        v17(v13);
    }
    goto LABEL_11;
  }
LABEL_13:
  v14 = *(CSyncRootManager **)SecuritySet;
  if ( *(_QWORD *)SecuritySet )
  {
    *(_QWORD *)SecuritySet = 0LL;
    v15 = *(void (__fastcall **)(CSyncRootManager *))(*(_QWORD *)v14 + 16LL);
    if ( (char *)v15 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISyncRootManager,Microsoft::WRL::Details::InterfaceList<ISyncRootManagerPriv,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISyncRootManager,Microsoft::WRL::Details::InterfaceList<ISyncRootManagerPriv,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v14);
    else
      v15(v14);
  }
  return (unsigned int)Instance;
}
