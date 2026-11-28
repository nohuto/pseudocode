/*
 * XREFs of ?IsSearchOnlyLocation@@YAHPEAUILocationDescription@@@Z @ 0x1802D0D34
 * Callers:
 *     GetSearchOnlyPropFromLibrary @ 0x180465C40 (GetSearchOnlyPropFromLibrary.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$GetBoolean@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEA_N@Z @ 0x1802D05A4 (--$GetBoolean@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropert.c)
 */

_BOOL8 __fastcall IsSearchOnlyLocation(struct ILocationDescription *a1)
{
  bool v2; // di
  bool v4; // [rsp+20h] [rbp-40h] BYREF
  PROPERTYKEY v5; // [rsp+30h] [rbp-30h] BYREF
  __int64 v6; // [rsp+50h] [rbp-10h] BYREF

  v2 = 0;
  v4 = 0;
  v6 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v6);
  if ( (*(int (__fastcall **)(struct ILocationDescription *, GUID *, __int64 *))(*(_QWORD *)a1 + 176LL))(
         a1,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v6) >= 0 )
  {
    v5 = PKEY_IsSearchOnlyItem;
    CPropertyStoreHelperBase<IPropertyStore>::GetBoolean<_tagpropertykey>(&v6, (__int128 *)&v5, &v4);
    v2 = v4;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v6);
  return v2;
}
