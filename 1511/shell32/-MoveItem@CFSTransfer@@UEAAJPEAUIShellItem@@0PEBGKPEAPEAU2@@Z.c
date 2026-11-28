/*
 * XREFs of ?MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x180438050
 * Callers:
 *     ?RenameItem@CFSTransfer@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z @ 0x180438FE0 (-RenameItem@CFSTransfer@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z.c)
 * Callees:
 *     ?IsFileSystemItem@@YA_NPEAUIShellItem@@@Z @ 0x180023FDC (-IsFileSystemItem@@YA_NPEAUIShellItem@@@Z.c)
 *     GetParentAndChildIDListFromItem @ 0x1800CA058 (GetParentAndChildIDListFromItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_ClearTransferInfo@CFSTransfer@@AEAAXXZ @ 0x18043A510 (-_ClearTransferInfo@CFSTransfer@@AEAAXXZ.c)
 *     ?_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z @ 0x18043D07C (-_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z.c)
 *     ?_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@PEA_N@Z @ 0x18043D1D8 (-_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelp.c)
 *     ?_IsOperationPermissibleForSharedFolders@CFSTransfer@@AEAAJPEAUIShellItem@@0W4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@@Z @ 0x18043D5E0 (-_IsOperationPermissibleForSharedFolders@CFSTransfer@@AEAAJPEAUIShellItem@@0W4SYNC_ROOT_OPERATIO.c)
 *     ?_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@@Z @ 0x18043D734 (-_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderH.c)
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z @ 0x18043ED14 (-_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z.c)
 *     ?_SetNameDst@CFSTransfer@@AEAAJPEBG@Z @ 0x18043F2BC (-_SetNameDst@CFSTransfer@@AEAAJPEBG@Z.c)
 *     ?_ShouldExcludeItem@CFSTransfer@@AEAAHPEAUIShellItem@@@Z @ 0x18043F468 (-_ShouldExcludeItem@CFSTransfer@@AEAAHPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CFSTransfer::MoveItem(
        CFSTransfer *this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        const unsigned __int16 *a4,
        BOOL a5,
        struct IShellItem **a6)
{
  CFSTransfer *v6; // r12
  struct IShellItem *v10; // rdi
  CFSTransfer *v11; // rcx
  int IsOperationUnderSameSyncRoot; // esi
  __int64 v13; // rcx
  unsigned int v14; // r14d
  bool v15; // r15
  int ParentAndChildIDListFromItem; // ebx
  BOOL v17; // esi
  unsigned int v18; // eax
  struct IShellItem **v19; // rdi
  bool v21[8]; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  struct IShellItem *v23; // [rsp+40h] [rbp-C0h] BYREF
  struct IShellItem **v24; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B0h] BYREF
  BOOL v26; // [rsp+58h] [rbp-A8h] BYREF
  int v27; // [rsp+5Ch] [rbp-A4h] BYREF
  _BYTE v28[528]; // [rsp+60h] [rbp-A0h] BYREF

  v6 = (CFSTransfer *)((char *)this - 8);
  v24 = a6;
  pv = a2;
  v23 = a3;
  *a6 = 0LL;
  v10 = a2;
  if ( CFSTransfer::_InitTransferInfoSrc(
         (CFSTransfer *)((char *)this - 8),
         a2,
         a3,
         *((_DWORD *)this + 35) != 0 ? 4 : 1,
         a5) < 0 )
    goto LABEL_36;
  IsOperationUnderSameSyncRoot = CFSTransfer::_SetNameDst(v6, a4);
  if ( IsOperationUnderSameSyncRoot < 0 )
    goto LABEL_37;
  if ( CFSTransfer::_ShouldExcludeItem(v11, v10) )
  {
    IsOperationUnderSameSyncRoot = 2555912;
    goto LABEL_37;
  }
  v14 = 0;
  v15 = 0;
  v26 = 0;
  v21[0] = 0;
  if ( !*((_DWORD *)this + 35) )
  {
    IsOperationUnderSameSyncRoot = CFSTransfer::_IsOperationUnderSameSyncRoot(
                                     v6,
                                     (enum Windows::Internal::FilePlaceholderHelper::SYNC_ROOT_OPERATION_FLAGS *)&v26);
    if ( IsOperationUnderSameSyncRoot < 0 )
      goto LABEL_37;
    v14 = v26;
  }
  IsOperationUnderSameSyncRoot = CFSTransfer::_IsOperationPermissibleForSharedFolders(v13, v10, a3, v14);
  if ( IsOperationUnderSameSyncRoot < 0 )
    goto LABEL_37;
  if ( !*((_DWORD *)this + 35) )
  {
    IsOperationUnderSameSyncRoot = CFSTransfer::_IsAllowedRecycleBinOperation(v6, v14, v21);
    if ( IsOperationUnderSameSyncRoot < 0 )
      goto LABEL_37;
    v15 = v21[0];
  }
  ParentAndChildIDListFromItem = -2147467259;
  v26 = 0;
  if ( !IsFileSystemItem(v23) || *((_DWORD *)this + 33) != 1 )
    goto LABEL_24;
  v17 = 0;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64 *))v10->lpVtbl->GetParent)(v10, &v25) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, struct IShellItem *, __int64, int *))(*(_QWORD *)v25 + 56LL))(
           v25,
           v23,
           0x10000000LL,
           &v27) >= 0 )
      v17 = v27 == 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
    if ( v17 )
    {
      ParentAndChildIDListFromItem = -2147467259;
LABEL_24:
      v18 = a5;
      goto LABEL_25;
    }
    v10 = (struct IShellItem *)pv;
  }
  v18 = a5;
  if ( (a5 & 0x200) != 0 )
  {
    ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                     v10,
                                     (__int64)&GUID_201daccd_a5eb_46bf_8400_b376a77e0b7b,
                                     &v23,
                                     &pv);
    if ( ParentAndChildIDListFromItem >= 0 )
    {
      v27 = ((__int64 (__fastcall *)(struct IShellItem *, LPVOID, _BYTE *, __int64, BOOL *))v23->lpVtbl->BindToHandler)(
              v23,
              pv,
              v28,
              260LL,
              &v26);
      ((void (__fastcall *)(struct IShellItem *))v23->lpVtbl->Release)(v23);
      CoTaskMemFree(pv);
      ParentAndChildIDListFromItem = v27;
    }
    goto LABEL_24;
  }
  ParentAndChildIDListFromItem = -2147467259;
LABEL_25:
  if ( !v14 || (v14 & 4) != 0 )
  {
    v19 = v24;
    IsOperationUnderSameSyncRoot = CFSTransfer::_SameVolumeMoveOrRename(v6, v18, v15, v24);
    if ( IsOperationUnderSameSyncRoot == -2144927710 )
    {
      if ( !*((_DWORD *)this + 35) )
        goto LABEL_37;
      IsOperationUnderSameSyncRoot = -2144927711;
    }
    goto LABEL_32;
  }
  if ( !v15 )
  {
LABEL_36:
    IsOperationUnderSameSyncRoot = -2147024879;
    goto LABEL_37;
  }
  v19 = v24;
  IsOperationUnderSameSyncRoot = CFSTransfer::_SameVolumeMoveOrRename(v6, v18, v15, v24);
LABEL_32:
  if ( IsOperationUnderSameSyncRoot >= 0
    && ParentAndChildIDListFromItem >= 0
    && (int)GetParentAndChildIDListFromItem(*v19, (__int64)&GUID_201daccd_a5eb_46bf_8400_b376a77e0b7b, &v24, &pv) >= 0 )
  {
    ((void (__fastcall *)(struct IShellItem **, LPVOID, _BYTE *, BOOL))(*v24)[4].lpVtbl)(v24, pv, v28, v26);
    ((void (__fastcall *)(struct IShellItem **))(*v24)[2].lpVtbl)(v24);
    CoTaskMemFree(pv);
  }
LABEL_37:
  CFSTransfer::_ClearTransferInfo(v6);
  return (unsigned int)IsOperationUnderSameSyncRoot;
}
