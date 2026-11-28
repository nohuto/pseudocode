/*
 * XREFs of ?IShellItem_IsAvailableOnlineOnly@@YA_NPEAUIShellItem@@@Z @ 0x180408020
 * Callers:
 *     ?DestinationCreate@CFSTransfer@@AEAAJPEBG_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x18017C008 (-DestinationCreate@CFSTransfer@@AEAAJPEBG_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 *     ?v_EnableCommand@CAvailabilityVerbBase@@MEAA_NPEAUIShellItemArray@@_N@Z @ 0x180408EE0 (-v_EnableCommand@CAvailabilityVerbBase@@MEAA_NPEAUIShellItemArray@@_N@Z.c)
 *     ?_PerformCopyItemPostProcessing@CFSTransfer@@AEAAJKW4COPY_ITEM_FLAGS@@W4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@AEBU_GUID@@PEAPEAX@Z @ 0x180459B58 (-_PerformCopyItemPostProcessing@CFSTransfer@@AEAAJKW4COPY_ITEM_FLAGS@@W4SYNC_ROOT_OPERATION_FLAG.c)
 *     ?_PerformPlaceholderCopyWithRetry@CFSTransfer@@AEAAJPEAUIShellItem@@W4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@K@Z @ 0x180459F20 (-_PerformPlaceholderCopyWithRetry@CFSTransfer@@AEAAJPEAUIShellItem@@W4SYNC_ROOT_OPERATION_FLAGS@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800FF4A8 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x180193148 (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QE.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

bool __fastcall IShellItem_IsAvailableOnlineOnly(struct IShellItem *a1)
{
  bool v1; // bl
  __int64 v2; // r8
  PROPERTYKEY v4; // [rsp+30h] [rbp-48h] BYREF
  int v5; // [rsp+50h] [rbp-28h] BYREF
  __int64 v6; // [rsp+58h] [rbp-20h] BYREF

  v1 = 0;
  v6 = 0LL;
  if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(
              &v6,
              a1,
              8u,
              (__int64)&PKEY_FilePlaceholderStatus,
              1u) >= 0 )
  {
    v4 = PKEY_FilePlaceholderStatus;
    if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
                (__int64)&v6,
                (__int128 *)&v4,
                v2,
                &v5) >= 0 )
      v1 = (v5 & 1) == 0;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v6);
  return v1;
}
