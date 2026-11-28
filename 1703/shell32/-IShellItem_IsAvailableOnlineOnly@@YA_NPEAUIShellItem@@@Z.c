/*
 * XREFs of ?IShellItem_IsAvailableOnlineOnly@@YA_NPEAUIShellItem@@@Z @ 0x180378008
 * Callers:
 *     ?v_EnableCommand@CAvailabilityVerbBase@@MEAA_NPEAUIShellItemArray@@_N@Z @ 0x180379480 (-v_EnableCommand@CAvailabilityVerbBase@@MEAA_NPEAUIShellItemArray@@_N@Z.c)
 *     ?_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z @ 0x1803C93A4 (-_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18008E268 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x1801E0218 (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QE.c)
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
      v1 = (v5 & 5) == 0;
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v6);
  return v1;
}
