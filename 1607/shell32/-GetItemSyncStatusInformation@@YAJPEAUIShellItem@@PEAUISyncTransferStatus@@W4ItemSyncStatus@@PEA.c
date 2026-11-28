/*
 * XREFs of ?GetItemSyncStatusInformation@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEAW43@PEAPEAG@Z @ 0x1800AC264
 * Callers:
 *     ?_UpdateNetworkStates@CSkyDriveNetworkStatesSSO@@AEAAX_N@Z @ 0x1800657A8 (-_UpdateNetworkStates@CSkyDriveNetworkStatesSSO@@AEAAX_N@Z.c)
 *     ?_GetItemStatus@CBaseOverlayHandler@@AEAAJPEAUIShellItem@@PEAW4ItemSyncStatus@@@Z @ 0x1800FB440 (-_GetItemStatus@CBaseOverlayHandler@@AEAAJPEAUIShellItem@@PEAW4ItemSyncStatus@@@Z.c)
 *     ?VerifyItemSyncStatusInformation@@YA_NPEAUIShellItem@@W4ItemSyncStatus@@PEAPEAG@Z @ 0x18019366C (-VerifyItemSyncStatusInformation@@YA_NPEAUIShellItem@@W4ItemSyncStatus@@PEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIStorageProviderInfo@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007C030 (-Release@-$RuntimeClass@U-$InterfaceList@UIStorageProviderInfo@@VNil@Details@WRL@Microsoft@@@Det.c)
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z @ 0x1800812D0 (-IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x1800AC570 (-GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGP.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISyncRootManager@@U?$InterfaceList@UISyncRootManagerPriv@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800F3220 (-Release@-$RuntimeClass@U-$InterfaceList@UISyncRootManager@@U-$InterfaceList@UISyncRootManagerPr.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     _anonymous_namespace_::GetGlobalItemStatusFromPropertyStore @ 0x180409548 (_anonymous_namespace_--GetGlobalItemStatusFromPropertyStore.c)
 *     ?GetSyncTransferStatusFromIndexer@@YAJPEBGPEAUISyncTransferStatus@@PEAW4SYNC_TRANSFER_STATUS@@PEAJ@Z @ 0x1804096E0 (-GetSyncTransferStatusFromIndexer@@YAJPEBGPEAUISyncTransferStatus@@PEAW4SYNC_TRANSFER_STATUS@@PE.c)
 */

__int64 __fastcall GetItemSyncStatusInformation(
        struct IShellItem *a1,
        struct ISyncTransferStatus *a2,
        int a3,
        _DWORD *a4,
        _QWORD *a5)
{
  int v8; // r12d
  HRESULT Instance; // ebx
  struct IShellItem v10; // rax
  __int64 (__fastcall *v11)(CSyncRootManager *__hidden, const unsigned __int16 *, struct IStorageProviderInfo **, unsigned __int16 **, enum STORAGE_PROVIDER_PATH_COMPARE_FLAGS *); // rax
  int StorageProviderInfoFromPath; // eax
  struct IStorageProviderInfo *v13; // rcx
  CSyncRootManager *v14; // rcx
  void (*v15)(void); // rax
  void (*v17)(void); // rax
  __int64 v18; // r14
  HRESULT GlobalItemStatusFromPropertyStore; // eax
  struct IStorageProviderInfo *v20; // rbx
  __int64 v21; // rdx
  SYNC_TRANSFER_STATUS v22; // [rsp+30h] [rbp-61h] BYREF
  struct ISyncTransferStatus *v23; // [rsp+38h] [rbp-59h]
  int v24[2]; // [rsp+40h] [rbp-51h] BYREF
  int v25; // [rsp+48h] [rbp-49h] BYREF
  struct IStorageProviderInfo *v26; // [rsp+50h] [rbp-41h] BYREF
  _BYTE v27[8]; // [rsp+58h] [rbp-39h] BYREF
  CSyncRootManager *ppv; // [rsp+60h] [rbp-31h] BYREF
  _BYTE v29[8]; // [rsp+68h] [rbp-29h] BYREF
  unsigned __int16 *v30; // [rsp+70h] [rbp-21h] BYREF
  __int64 v31; // [rsp+78h] [rbp-19h]
  __int64 v32; // [rsp+80h] [rbp-11h]
  LPVOID pv[3]; // [rsp+88h] [rbp-9h] BYREF

  *a4 = 0;
  v23 = a2;
  if ( a5 )
    *a5 = 0LL;
  ppv = 0LL;
  v8 = 1;
  Instance = CoCreateInstance(
               &CLSID_SyncRootManager,
               0LL,
               1u,
               &GUID_ba98e8e0_d30f_45d4_b96b_595d33f22226,
               (LPVOID *)&ppv);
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
    v26 = 0LL;
    v30 = 0LL;
    v31 = -1LL;
    v32 = -1LL;
    v11 = *(__int64 (__fastcall **)(CSyncRootManager *__hidden, const unsigned __int16 *, struct IStorageProviderInfo **, unsigned __int16 **, enum STORAGE_PROVIDER_PATH_COMPARE_FLAGS *))(*(_QWORD *)ppv + 32LL);
    if ( v11 == CSyncRootManager::GetStorageProviderInfoFromPath )
      StorageProviderInfoFromPath = CSyncRootManager::GetStorageProviderInfoFromPath(
                                      ppv,
                                      (const unsigned __int16 *)pv[0],
                                      &v26,
                                      &v30,
                                      (enum STORAGE_PROVIDER_PATH_COMPARE_FLAGS *)v27);
    else
      StorageProviderInfoFromPath = v11(
                                      ppv,
                                      (const unsigned __int16 *)pv[0],
                                      &v26,
                                      &v30,
                                      (enum STORAGE_PROVIDER_PATH_COMPARE_FLAGS *)v27);
    Instance = StorageProviderInfoFromPath;
    if ( StorageProviderInfoFromPath >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, _BYTE *))(*(_QWORD *)v26 + 152LL))(v26, v29);
      if ( Instance >= 0 )
      {
        if ( (v29[0] & 4) == 0 )
          Instance = -2147024846;
        if ( Instance >= 0 )
        {
          v18 = 0LL;
          v25 = 0;
          *(_QWORD *)v24 = 0LL;
          if ( (v27[0] & 2) != 0 )
          {
            if ( !a3 || (unsigned int)(a3 - 4) <= 2 )
            {
              GlobalItemStatusFromPropertyStore = anonymous_namespace_::GetGlobalItemStatusFromPropertyStore(
                                                    (_DWORD)a1,
                                                    a3,
                                                    (_DWORD)a4,
                                                    (unsigned int)v24,
                                                    (__int64)&v25);
              v18 = *(_QWORD *)v24;
              Instance = GlobalItemStatusFromPropertyStore;
            }
            if ( (a3 & 0xFFFFFFFC) != 0 || a3 == 1 || *a4 )
              goto LABEL_41;
            Instance = GetSyncTransferStatusFromIndexer((const unsigned __int16 *)pv[0], v23, &v22, v24);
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
            Instance = GetSyncTransferStatusFromIndexer((const unsigned __int16 *)pv[0], v23, &v22, &v25);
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
                *(_QWORD *)v24 = 0LL;
                v20 = v26;
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v24);
                Instance = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, GUID *, int *))(*(_QWORD *)v20 + 120LL))(
                             v20,
                             &GUID_1b317651_e01a_4d23_bcf5_ec4db0fe6c84,
                             v24);
                if ( Instance >= 0 )
                {
                  v21 = 0LL;
                  if ( !v8 )
                    v21 = (unsigned int)(IsFolderNotStreamItem(a1) != 0) + 1;
                  Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64, _QWORD *))(**(_QWORD **)v24 + 64LL))(
                               *(_QWORD *)v24,
                               v21,
                               (unsigned int)v25,
                               v18,
                               a5);
                }
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v24);
              }
            }
          }
        }
      }
    }
    if ( v30 )
    {
      CoTaskMemFree(v30);
      v30 = 0LL;
    }
    v31 = 0LL;
    v32 = 0LL;
    v13 = v26;
    if ( v26 )
    {
      v26 = 0LL;
      v17 = *(void (**)(void))(*(_QWORD *)v13 + 16LL);
      if ( (char *)v17 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IStorageProviderInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IStorageProviderInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          (__int64)v13,
          (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IStorageProviderInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
      else
        v17();
    }
    goto LABEL_11;
  }
LABEL_13:
  v14 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    v15 = *(void (**)(void))(*(_QWORD *)v14 + 16LL);
    if ( (char *)v15 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISyncRootManager,Microsoft::WRL::Details::InterfaceList<ISyncRootManagerPriv,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISyncRootManager,Microsoft::WRL::Details::InterfaceList<ISyncRootManagerPriv,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v14);
    else
      v15();
  }
  return (unsigned int)Instance;
}
