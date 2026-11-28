/*
 * XREFs of ?GetItemSyncStatusInformation@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEAW43@PEAPEAG@Z @ 0x180050090
 * Callers:
 *     ?_UpdateNetworkStates@CSkyDriveNetworkStatesSSO@@AEAAX_N@Z @ 0x180021B74 (-_UpdateNetworkStates@CSkyDriveNetworkStatesSSO@@AEAAX_N@Z.c)
 *     ?_GetItemStatus@CBaseOverlayHandler@@AEAAJPEAUIShellItem@@PEAW4ItemSyncStatus@@@Z @ 0x18004FEAC (-_GetItemStatus@CBaseOverlayHandler@@AEAAJPEAUIShellItem@@PEAW4ItemSyncStatus@@@Z.c)
 *     ?VerifyItemSyncStatusInformation@@YA_NPEAUIShellItem@@W4ItemSyncStatus@@PEAPEAG@Z @ 0x180379D1C (-VerifyItemSyncStatusInformation@@YA_NPEAUIShellItem@@W4ItemSyncStatus@@PEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISyncRootManager@@U?$InterfaceList@UISyncRootManagerPriv@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180050720 (-Release@-$RuntimeClass@U-$InterfaceList@UISyncRootManager@@U-$InterfaceList@UISyncRootManagerPr.c)
 *     ?GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x1800509C0 (-GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGP.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIStorageProviderInfo@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180096620 (-Release@-$RuntimeClass@U-$InterfaceList@UIStorageProviderInfo@@VNil@Details@WRL@Microsoft@@@Det.c)
 *     ?GetFlags@CStorageProviderInfo@@UEAAJPEAW4STORAGE_PROVIDER_INFO_FLAGS@@@Z @ 0x180096790 (-GetFlags@CStorageProviderInfo@@UEAAJPEAW4STORAGE_PROVIDER_INFO_FLAGS@@@Z.c)
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z @ 0x1800B8C38 (-IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     _anonymous_namespace_::GetGlobalItemStatusFromPropertyStore @ 0x180379AA8 (_anonymous_namespace_--GetGlobalItemStatusFromPropertyStore.c)
 *     ?GetSyncTransferStatusFromIndexer@@YAJPEBGPEAUISyncTransferStatus@@PEAW4SYNC_TRANSFER_STATUS@@PEAJ@Z @ 0x180379C3C (-GetSyncTransferStatusFromIndexer@@YAJPEBGPEAUISyncTransferStatus@@PEAW4SYNC_TRANSFER_STATUS@@PE.c)
 */

__int64 __fastcall GetItemSyncStatusInformation(
        struct IShellItem *a1,
        struct ISyncTransferStatus *a2,
        int a3,
        _DWORD *a4,
        _QWORD *a5)
{
  HRESULT SyncTransferStatusFromIndexer; // ebx
  struct IShellItem v10; // rax
  __int64 (__fastcall *v11)(CSyncRootManager *__hidden, const unsigned __int16 *, struct IStorageProviderInfo **, unsigned __int16 **, enum STORAGE_PROVIDER_PATH_COMPARE_FLAGS *); // rax
  int StorageProviderInfoFromPath; // eax
  CStorageProviderInfo *v13; // rcx
  void *v14; // rcx
  void (*v15)(void); // rax
  __int64 (__fastcall *v17)(CStorageProviderInfo *__hidden, enum STORAGE_PROVIDER_INFO_FLAGS *); // rax
  int v18; // eax
  void (*v19)(void); // rax
  __int64 v20; // r14
  int v21; // r15d
  HRESULT GlobalItemStatusFromPropertyStore; // eax
  CStorageProviderInfo *v23; // rbx
  __int64 v24; // rdx
  SYNC_TRANSFER_STATUS v25; // [rsp+30h] [rbp-51h] BYREF
  struct IShellItem *v26; // [rsp+38h] [rbp-49h]
  int v27[2]; // [rsp+40h] [rbp-41h] BYREF
  int v28; // [rsp+48h] [rbp-39h] BYREF
  CStorageProviderInfo *v29; // [rsp+50h] [rbp-31h] BYREF
  _BYTE v30[4]; // [rsp+58h] [rbp-29h] BYREF
  int v31; // [rsp+5Ch] [rbp-25h] BYREF
  LPVOID lpMem; // [rsp+60h] [rbp-21h] BYREF
  unsigned __int16 *v33; // [rsp+68h] [rbp-19h] BYREF
  __int64 v34; // [rsp+70h] [rbp-11h]
  __int64 v35; // [rsp+78h] [rbp-9h]
  LPVOID pv[3]; // [rsp+80h] [rbp-1h] BYREF

  *a4 = 0;
  v26 = a1;
  if ( a5 )
    *a5 = 0LL;
  lpMem = 0LL;
  SyncTransferStatusFromIndexer = CoCreateInstance(
                                    &CLSID_SyncRootManager,
                                    0LL,
                                    1u,
                                    &GUID_97c1506b_fad0_4873_8c43_8631f1f71aef,
                                    &lpMem);
  if ( SyncTransferStatusFromIndexer >= 0 )
  {
    v10.lpVtbl = a1->lpVtbl;
    pv[0] = 0LL;
    pv[1] = (LPVOID)-1LL;
    pv[2] = (LPVOID)-1LL;
    SyncTransferStatusFromIndexer = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPVOID *))v10.lpVtbl->GetDisplayName)(
                                      a1,
                                      2148171776LL,
                                      pv);
    if ( SyncTransferStatusFromIndexer < 0 )
    {
LABEL_11:
      if ( pv[0] )
        CoTaskMemFree(pv[0]);
      goto LABEL_13;
    }
    v29 = 0LL;
    v33 = 0LL;
    v34 = -1LL;
    v35 = -1LL;
    v11 = *(__int64 (__fastcall **)(CSyncRootManager *__hidden, const unsigned __int16 *, struct IStorageProviderInfo **, unsigned __int16 **, enum STORAGE_PROVIDER_PATH_COMPARE_FLAGS *))(*(_QWORD *)lpMem + 32LL);
    if ( v11 == CSyncRootManager::GetStorageProviderInfoFromPath )
      StorageProviderInfoFromPath = CSyncRootManager::GetStorageProviderInfoFromPath(
                                      (CSyncRootManager *)lpMem,
                                      (const unsigned __int16 *)pv[0],
                                      &v29,
                                      &v33,
                                      (enum STORAGE_PROVIDER_PATH_COMPARE_FLAGS *)&v31);
    else
      StorageProviderInfoFromPath = v11(
                                      (CSyncRootManager *)lpMem,
                                      (const unsigned __int16 *)pv[0],
                                      &v29,
                                      &v33,
                                      (enum STORAGE_PROVIDER_PATH_COMPARE_FLAGS *)&v31);
    SyncTransferStatusFromIndexer = StorageProviderInfoFromPath;
    if ( StorageProviderInfoFromPath >= 0 )
    {
      v17 = *(__int64 (__fastcall **)(CStorageProviderInfo *__hidden, enum STORAGE_PROVIDER_INFO_FLAGS *))(*(_QWORD *)v29 + 200LL);
      v18 = v17 == CStorageProviderInfo::GetFlags
          ? CStorageProviderInfo::GetFlags(v29, (enum STORAGE_PROVIDER_INFO_FLAGS *)v30)
          : v17(v29, (enum STORAGE_PROVIDER_INFO_FLAGS *)v30);
      SyncTransferStatusFromIndexer = v18;
      if ( v18 >= 0 )
      {
        if ( (v30[0] & 4) == 0 )
          SyncTransferStatusFromIndexer = -2147024846;
        if ( SyncTransferStatusFromIndexer >= 0 )
        {
          v20 = 0LL;
          v28 = 0;
          *(_QWORD *)v27 = 0LL;
          v21 = v31 & 2;
          if ( (v31 & 2) != 0 )
          {
            if ( !a3 || (unsigned int)(a3 - 4) <= 2 )
            {
              GlobalItemStatusFromPropertyStore = anonymous_namespace_::GetGlobalItemStatusFromPropertyStore(
                                                    (_DWORD)v26,
                                                    a3,
                                                    (_DWORD)a4,
                                                    (unsigned int)v27,
                                                    (__int64)&v28);
              v20 = *(_QWORD *)v27;
              SyncTransferStatusFromIndexer = GlobalItemStatusFromPropertyStore;
            }
            if ( (a3 & 0xFFFFFFFC) != 0 || a3 == 1 || *a4 )
              goto LABEL_44;
            SyncTransferStatusFromIndexer = GetSyncTransferStatusFromIndexer(
                                              (const unsigned __int16 *)pv[0],
                                              a2,
                                              &v25,
                                              v27);
            if ( SyncTransferStatusFromIndexer >= 0 )
            {
              if ( (v25 & 0x20) != 0 )
              {
                *a4 = 2;
              }
              else if ( (v25 & 0x40) != 0 )
              {
                *a4 = 3;
              }
              goto LABEL_44;
            }
          }
          else
          {
            SyncTransferStatusFromIndexer = GetSyncTransferStatusFromIndexer(
                                              (const unsigned __int16 *)pv[0],
                                              a2,
                                              &v25,
                                              &v28);
            if ( SyncTransferStatusFromIndexer >= 0 )
            {
              v20 = v25;
              if ( (v25 & 0x10) != 0 )
                *a4 = 5;
              else
                *a4 = ((v25 & 0xF) != 0) + 1;
LABEL_44:
              if ( SyncTransferStatusFromIndexer >= 0 && (unsigned int)(*a4 - 4) <= 2 && a5 )
              {
                *(_QWORD *)v27 = 0LL;
                v23 = v29;
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v27);
                SyncTransferStatusFromIndexer = (*(__int64 (__fastcall **)(CStorageProviderInfo *, GUID *, int *))(*(_QWORD *)v23 + 120LL))(
                                                  v23,
                                                  &GUID_1b317651_e01a_4d23_bcf5_ec4db0fe6c84,
                                                  v27);
                if ( SyncTransferStatusFromIndexer >= 0 )
                {
                  v24 = 0LL;
                  if ( !v21 )
                    v24 = (unsigned int)IsFolderNotStreamItem(v26) + 1;
                  SyncTransferStatusFromIndexer = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64, _QWORD *))(**(_QWORD **)v27 + 64LL))(
                                                    *(_QWORD *)v27,
                                                    v24,
                                                    (unsigned int)v28,
                                                    v20,
                                                    a5);
                }
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v27);
              }
            }
          }
        }
      }
    }
    if ( v33 )
    {
      CoTaskMemFree(v33);
      v33 = 0LL;
    }
    v34 = 0LL;
    v35 = 0LL;
    v13 = v29;
    if ( v29 )
    {
      v29 = 0LL;
      v19 = *(void (**)(void))(*(_QWORD *)v13 + 16LL);
      if ( (char *)v19 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IStorageProviderInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IStorageProviderInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
      else
        v19();
    }
    goto LABEL_11;
  }
LABEL_13:
  v14 = lpMem;
  if ( lpMem )
  {
    lpMem = 0LL;
    v15 = *(void (**)(void))(*(_QWORD *)v14 + 16LL);
    if ( (char *)v15 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISyncRootManager,Microsoft::WRL::Details::InterfaceList<ISyncRootManagerPriv,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISyncRootManager,Microsoft::WRL::Details::InterfaceList<ISyncRootManagerPriv,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v14);
    else
      v15();
  }
  return (unsigned int)SyncTransferStatusFromIndexer;
}
