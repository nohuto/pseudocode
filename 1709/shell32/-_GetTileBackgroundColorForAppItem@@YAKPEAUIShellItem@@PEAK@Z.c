/*
 * XREFs of ?_GetTileBackgroundColorForAppItem@@YAKPEAUIShellItem@@PEAK@Z @ 0x1803E0A18
 * Callers:
 *     ?GetTileBackgroundColorForItem@@YAKPEAUIShellItem@@@Z @ 0x1803E0910 (-GetTileBackgroundColorForItem@@YAKPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800318F8 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18028B3B4 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 */

__int64 __fastcall _GetTileBackgroundColorForAppItem(struct IShellItem *a1, unsigned int *a2)
{
  int v3; // ebx
  LONG v5[4]; // [rsp+30h] [rbp-48h] BYREF
  struct _tagpropertykey v6; // [rsp+40h] [rbp-38h] BYREF
  __int64 v7; // [rsp+60h] [rbp-18h] BYREF

  *a2 = 0;
  v7 = 0LL;
  v3 = wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(
         (__int64)&v7,
         a1,
         8u,
         (__int64)&PKEY_Tile_Background,
         1u);
  if ( v3 >= 0 )
  {
    v6 = PKEY_Tile_Background;
    v3 = wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v7, (__int128 *)&v6, v5);
    if ( v3 >= 0 )
      *a2 = v5[0] | 0xFF000000;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v7);
  return (unsigned int)v3;
}
