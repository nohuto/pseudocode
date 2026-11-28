/*
 * XREFs of ?IShellItem_GetItemOfflineStatus@@YAKPEAUIShellItem@@@Z @ 0x180039BD0
 * Callers:
 *     ?GetUnavailableDueToNetworkConnectivityShellItems@@YAJPEAUIShellItemArray@@_NPEAW4ItemsOfflineAvailability@@PEAPEAU1@@Z @ 0x180039C6C (-GetUnavailableDueToNetworkConnectivityShellItems@@YAJPEAUIShellItemArray@@_NPEAW4ItemsOfflineAv.c)
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x1803C2CB0 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18008E268 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18008E3AC (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall IShellItem_GetItemOfflineStatus(struct IShellItem *a1)
{
  unsigned int v1; // ebx
  unsigned int v3[4]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v4; // [rsp+40h] [rbp-38h] BYREF
  int v5; // [rsp+50h] [rbp-28h]
  __int64 v6; // [rsp+60h] [rbp-18h] BYREF

  v6 = 0LL;
  if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(
              (unsigned int)&v6,
              (_DWORD)a1,
              8,
              (unsigned int)&PKEY_Shell_ItemOfflineStatus,
              1) < 0
    || (v5 = 3,
        v4 = PKEY_Shell_ItemOfflineStatus,
        (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v6, &v4, v3) < 0)
    || (v1 = v3[0], v3[0] > 4) )
  {
    v1 = 0;
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v6);
  return v1;
}
