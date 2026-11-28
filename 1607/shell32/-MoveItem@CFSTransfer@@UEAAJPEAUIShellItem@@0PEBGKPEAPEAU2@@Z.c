/*
 * XREFs of ?MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x18017B060
 * Callers:
 *     ?RenameItem@CFSTransfer@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z @ 0x18017AFA0 (-RenameItem@CFSTransfer@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     GetParentAndChildIDListFromItem @ 0x180079DA8 (GetParentAndChildIDListFromItem.c)
 *     ?_ClearTransferInfo@CFSTransfer@@AEAAXXZ @ 0x18017A7B8 (-_ClearTransferInfo@CFSTransfer@@AEAAXXZ.c)
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z @ 0x18017A870 (-_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z.c)
 *     ?_SetNameDst@CFSTransfer@@AEAAJPEBG@Z @ 0x18017AC50 (-_SetNameDst@CFSTransfer@@AEAAJPEBG@Z.c)
 *     ?_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z @ 0x18017AD5C (-_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z.c)
 *     ?_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@@Z @ 0x18017B270 (-_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderH.c)
 *     ?_ShouldExcludeItem@CFSTransfer@@AEAAHPEAUIShellItem@@@Z @ 0x18017B9AC (-_ShouldExcludeItem@CFSTransfer@@AEAAHPEAUIShellItem@@@Z.c)
 *     ?IsFileSystemItem@@YA_NPEAUIShellItem@@@Z @ 0x18017C528 (-IsFileSystemItem@@YA_NPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@PEA_N@Z @ 0x180458F9C (-_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelp.c)
 */

__int64 __fastcall CFSTransfer::MoveItem(
        CFSTransfer *this,
        IUnknown *a2,
        struct IShellItem *a3,
        char *a4,
        unsigned int a5,
        struct IShellItem **a6)
{
  CFSTransfer *v6; // r14
  CFSTransfer *v11; // rcx
  int IsOperationUnderSameSyncRoot; // ebx
  unsigned int v13; // esi
  char v14; // di
  int ParentAndChildIDListFromItem; // r15d
  unsigned int v16; // eax
  struct IShellItem **v17; // rsi
  BOOL v19; // ebx
  char v20[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v21; // [rsp+34h] [rbp-CCh]
  struct IShellItem *v22; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v24; // [rsp+48h] [rbp-B8h] BYREF
  struct IShellItem **v25; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v26; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v27; // [rsp+5Ch] [rbp-A4h] BYREF
  _BYTE v28[528]; // [rsp+60h] [rbp-A0h] BYREF

  v6 = (CFSTransfer *)((char *)this - 8);
  v25 = a6;
  v22 = a3;
  *a6 = 0LL;
  if ( (int)CFSTransfer::_InitTransferInfoSrc(
              (CFSTransfer *)((char *)this - 8),
              a2,
              (IUnknown *)a3,
              *((_DWORD *)this + 42) != 0 ? 4 : 1,
              a5) < 0 )
    goto LABEL_45;
  IsOperationUnderSameSyncRoot = CFSTransfer::_SetNameDst(v6, a4);
  if ( IsOperationUnderSameSyncRoot >= 0 )
  {
    if ( CFSTransfer::_ShouldExcludeItem(v11, (struct IShellItem *)a2) )
    {
      IsOperationUnderSameSyncRoot = 2555912;
      goto LABEL_14;
    }
    v13 = 0;
    v14 = 0;
    v26 = 0;
    v20[0] = 0;
    if ( !*((_DWORD *)this + 42) )
    {
      IsOperationUnderSameSyncRoot = CFSTransfer::_IsOperationUnderSameSyncRoot(
                                       v6,
                                       (enum Windows::Internal::FilePlaceholderHelper::SYNC_ROOT_OPERATION_FLAGS *)&v26);
      if ( IsOperationUnderSameSyncRoot < 0 )
        goto LABEL_14;
      v13 = v26;
    }
    IsOperationUnderSameSyncRoot = 0;
    v21 = v13 & 4;
    if ( (v13 & 4) == 0 )
      goto LABEL_6;
    v24 = 0LL;
    v26 = 0;
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v24);
    if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           &v24) >= 0
      && (*(int (__fastcall **)(__int64, const struct _tagpropertykey *, unsigned int *))(*(_QWORD *)v24 + 144LL))(
           v24,
           &PKEY_StorageProviderDescendantSharingStatus,
           &v26) >= 0
      && v26 - 4 <= 3 )
    {
      pv = 0LL;
      v27 = 0;
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&pv);
      if ( ((__int64 (__fastcall *)(struct IShellItem *, GUID *, LPVOID *))a3->lpVtbl->QueryInterface)(
             a3,
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             &pv) >= 0
        && (*(int (__fastcall **)(LPVOID, const PROPERTYKEY *, unsigned int *))(*(_QWORD *)pv + 144LL))(
             pv,
             &PKEY_StorageProviderSharingStatus,
             &v27) >= 0
        && (v27 == 1 || v27 - 3 <= 4) )
      {
        IsOperationUnderSameSyncRoot = -2144927676;
      }
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&pv);
    }
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v24);
    if ( IsOperationUnderSameSyncRoot >= 0 )
    {
LABEL_6:
      if ( !*((_DWORD *)this + 42) )
      {
        IsOperationUnderSameSyncRoot = CFSTransfer::_IsAllowedRecycleBinOperation(v6, v13, v20);
        if ( IsOperationUnderSameSyncRoot < 0 )
          goto LABEL_14;
        v14 = v20[0];
      }
      ParentAndChildIDListFromItem = -2147467259;
      v27 = 0;
      if ( IsFileSystemItem(v22) && *((_DWORD *)this + 40) == 1 )
      {
        v19 = 0;
        if ( ((int (__fastcall *)(IUnknown *, __int64 *))a2->lpVtbl[1].AddRef)(a2, &v24) < 0 )
          goto LABEL_35;
        if ( (*(int (__fastcall **)(__int64, struct IShellItem *, __int64, unsigned int *))(*(_QWORD *)v24 + 56LL))(
               v24,
               v22,
               0x10000000LL,
               &v26) >= 0 )
          v19 = v26 == 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
        if ( !v19 )
        {
LABEL_35:
          v16 = a5;
          if ( (a5 & 0x200) == 0 )
          {
LABEL_10:
            if ( !v13 || v21 )
            {
              v17 = v25;
              IsOperationUnderSameSyncRoot = CFSTransfer::_SameVolumeMoveOrRename(v6, v16, v14, v25);
              if ( IsOperationUnderSameSyncRoot == -2144927710 )
              {
                if ( !*((_DWORD *)this + 42) )
                  goto LABEL_14;
                IsOperationUnderSameSyncRoot = -2144927711;
              }
              goto LABEL_12;
            }
            if ( v14 )
            {
              v17 = v25;
              IsOperationUnderSameSyncRoot = CFSTransfer::_SameVolumeMoveOrRename(v6, v16, v14, v25);
LABEL_12:
              if ( IsOperationUnderSameSyncRoot >= 0
                && ParentAndChildIDListFromItem >= 0
                && (int)GetParentAndChildIDListFromItem(
                          *v17,
                          (__int64)&GUID_201daccd_a5eb_46bf_8400_b376a77e0b7b,
                          &v25,
                          (LPVOID *)&v22) >= 0 )
              {
                ((void (__fastcall *)(struct IShellItem **, struct IShellItem *, _BYTE *, _QWORD))(*v25)[4].lpVtbl)(
                  v25,
                  v22,
                  v28,
                  v27);
                ((void (__fastcall *)(struct IShellItem **))(*v25)[2].lpVtbl)(v25);
                CoTaskMemFree(v22);
              }
              goto LABEL_14;
            }
LABEL_45:
            IsOperationUnderSameSyncRoot = -2147024879;
            goto LABEL_14;
          }
          ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                           a2,
                                           (__int64)&GUID_201daccd_a5eb_46bf_8400_b376a77e0b7b,
                                           &v22,
                                           &pv);
          if ( ParentAndChildIDListFromItem >= 0 )
          {
            ParentAndChildIDListFromItem = ((__int64 (__fastcall *)(struct IShellItem *, LPVOID, _BYTE *, __int64, unsigned int *))v22->lpVtbl->BindToHandler)(
                                             v22,
                                             pv,
                                             v28,
                                             260LL,
                                             &v27);
            ((void (__fastcall *)(struct IShellItem *))v22->lpVtbl->Release)(v22);
            CoTaskMemFree(pv);
          }
        }
      }
      v16 = a5;
      goto LABEL_10;
    }
  }
LABEL_14:
  CFSTransfer::_ClearTransferInfo(v6);
  return (unsigned int)IsOperationUnderSameSyncRoot;
}
