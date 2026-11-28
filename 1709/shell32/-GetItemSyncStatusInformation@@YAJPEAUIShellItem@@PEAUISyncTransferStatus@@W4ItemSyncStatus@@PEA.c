/*
 * XREFs of ?GetItemSyncStatusInformation@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEAW43@PEAPEAG@Z @ 0x1800876EC
 * Callers:
 *     ?_GetItemStatus@CBaseOverlayHandler@@AEAAJPEAUIShellItem@@PEAW4ItemSyncStatus@@@Z @ 0x180031D0C (-_GetItemStatus@CBaseOverlayHandler@@AEAAJPEAUIShellItem@@PEAW4ItemSyncStatus@@@Z.c)
 *     ?VerifyItemSyncStatusInformation@@YA_NPEAUIShellItem@@W4ItemSyncStatus@@PEAPEAG@Z @ 0x1803795F8 (-VerifyItemSyncStatusInformation@@YA_NPEAUIShellItem@@W4ItemSyncStatus@@PEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z @ 0x180084AF8 (-IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BE460 (-InternalRelease@-$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     _anonymous_namespace_::GetGlobalItemStatusFromPropertyStore @ 0x180379390 (_anonymous_namespace_--GetGlobalItemStatusFromPropertyStore.c)
 *     ?GetSyncTransferStatusFromIndexer@@YAJPEBGPEAUISyncTransferStatus@@PEAW4SYNC_TRANSFER_STATUS@@PEAJ@Z @ 0x180379524 (-GetSyncTransferStatusFromIndexer@@YAJPEBGPEAUISyncTransferStatus@@PEAW4SYNC_TRANSFER_STATUS@@PE.c)
 */

__int64 __fastcall GetItemSyncStatusInformation(
        struct IShellItem *a1,
        struct ISyncTransferStatus *a2,
        int a3,
        _DWORD *a4,
        _QWORD *a5)
{
  unsigned int v5; // edi
  HRESULT SyncTransferStatusFromIndexer; // ebx
  struct IShellItem v10; // rax
  LPVOID v11; // rbx
  __int64 v13; // r12
  int v14; // r13d
  HRESULT GlobalItemStatusFromPropertyStore; // eax
  __int64 v16; // rbx
  SYNC_TRANSFER_STATUS v17; // [rsp+30h] [rbp-61h] BYREF
  struct ISyncTransferStatus *v18; // [rsp+38h] [rbp-59h]
  struct IShellItem *v19; // [rsp+40h] [rbp-51h]
  int v20[2]; // [rsp+48h] [rbp-49h] BYREF
  int v21; // [rsp+50h] [rbp-41h] BYREF
  __int64 v22; // [rsp+58h] [rbp-39h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp-31h] BYREF
  _BYTE v24[4]; // [rsp+68h] [rbp-29h] BYREF
  int v25; // [rsp+6Ch] [rbp-25h] BYREF
  unsigned __int16 *v26; // [rsp+70h] [rbp-21h] BYREF
  __int64 v27; // [rsp+78h] [rbp-19h]
  __int64 v28; // [rsp+80h] [rbp-11h]
  __int64 v29; // [rsp+88h] [rbp-9h] BYREF
  __int64 v30; // [rsp+90h] [rbp-1h]
  __int64 v31; // [rsp+98h] [rbp+7h]

  v5 = 0;
  v18 = a2;
  v19 = a1;
  *a4 = 0;
  if ( a5 )
    *a5 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  SyncTransferStatusFromIndexer = CoCreateInstance(
                                    &CLSID_SyncRootManager,
                                    0LL,
                                    1u,
                                    &GUID_387fdb83_dd33_4995_9d2d_1f647e846705,
                                    &ppv);
  if ( SyncTransferStatusFromIndexer >= 0 )
  {
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v26);
    v10.lpVtbl = a1->lpVtbl;
    v27 = -1LL;
    v28 = -1LL;
    SyncTransferStatusFromIndexer = ((__int64 (__fastcall *)(struct IShellItem *, __int64, unsigned __int16 **))v10.lpVtbl->GetDisplayName)(
                                      a1,
                                      2147844096LL,
                                      &v26);
    if ( SyncTransferStatusFromIndexer < 0 )
    {
LABEL_11:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v26);
      goto LABEL_12;
    }
    v11 = ppv;
    v22 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v29);
    v30 = -1LL;
    v31 = -1LL;
    Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v22);
    SyncTransferStatusFromIndexer = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, __int64 *, __int64 *, int *))(*(_QWORD *)v11 + 32LL))(
                                      v11,
                                      v26,
                                      &v22,
                                      &v29,
                                      &v25);
    if ( SyncTransferStatusFromIndexer < 0 )
      goto LABEL_10;
    SyncTransferStatusFromIndexer = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v22 + 200LL))(v22, v24);
    if ( SyncTransferStatusFromIndexer < 0 )
      goto LABEL_10;
    if ( (v24[0] & 4) == 0 )
      SyncTransferStatusFromIndexer = -2147024846;
    if ( SyncTransferStatusFromIndexer < 0 )
    {
LABEL_10:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v29);
      Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease(&v22);
      goto LABEL_11;
    }
    v13 = 0LL;
    *(_QWORD *)v20 = 0LL;
    v21 = 0;
    v14 = v25 & 2;
    if ( (v25 & 2) != 0 )
    {
      if ( !a3 || (unsigned int)(a3 - 4) <= 2 )
      {
        GlobalItemStatusFromPropertyStore = anonymous_namespace_::GetGlobalItemStatusFromPropertyStore(
                                              (_DWORD)v19,
                                              a3,
                                              (_DWORD)a4,
                                              (unsigned int)v20,
                                              (__int64)&v21);
        v13 = *(_QWORD *)v20;
        SyncTransferStatusFromIndexer = GlobalItemStatusFromPropertyStore;
      }
      if ( (a3 & 0xFFFFFFFC) == 0 && a3 != 1 && !*a4 )
      {
        SyncTransferStatusFromIndexer = GetSyncTransferStatusFromIndexer(v26, v18, &v17, v20);
        if ( SyncTransferStatusFromIndexer < 0 )
          goto LABEL_10;
        if ( (v17 & 0x20) != 0 )
        {
          *a4 = 2;
        }
        else if ( (v17 & 0x40) != 0 )
        {
          *a4 = 3;
        }
      }
    }
    else
    {
      SyncTransferStatusFromIndexer = GetSyncTransferStatusFromIndexer(v26, v18, &v17, &v21);
      if ( SyncTransferStatusFromIndexer < 0 )
        goto LABEL_10;
      v13 = v17;
      if ( (v17 & 0x10) != 0 )
        *a4 = 5;
      else
        *a4 = ((v17 & 0xF) != 0) + 1;
    }
    if ( SyncTransferStatusFromIndexer >= 0 && (unsigned int)(*a4 - 4) <= 2 && a5 )
    {
      v16 = v22;
      *(_QWORD *)v20 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v20);
      SyncTransferStatusFromIndexer = (*(__int64 (__fastcall **)(__int64, GUID *, int *))(*(_QWORD *)v16 + 120LL))(
                                        v16,
                                        &GUID_1b317651_e01a_4d23_bcf5_ec4db0fe6c84,
                                        v20);
      if ( SyncTransferStatusFromIndexer >= 0 )
      {
        if ( !v14 )
          v5 = (IsFolderNotStreamItem(v19) != 0) + 1;
        SyncTransferStatusFromIndexer = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _QWORD *))(**(_QWORD **)v20 + 64LL))(
                                          *(_QWORD *)v20,
                                          v5,
                                          (unsigned int)v21,
                                          v13,
                                          a5);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v20);
    }
    goto LABEL_10;
  }
LABEL_12:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)SyncTransferStatusFromIndexer;
}
