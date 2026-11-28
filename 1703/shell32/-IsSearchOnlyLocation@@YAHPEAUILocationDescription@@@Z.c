/*
 * XREFs of ?IsSearchOnlyLocation@@YAHPEAUILocationDescription@@@Z @ 0x1802D3180
 * Callers:
 *     GetSearchOnlyPropFromLibrary @ 0x180463460 (GetSearchOnlyPropFromLibrary.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??$GetBoolean@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEA_N@Z @ 0x18038B388 (--$GetBoolean@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropert.c)
 */

__int64 __fastcall IsSearchOnlyLocation(struct ILocationDescription *a1)
{
  unsigned __int8 v2; // di
  _BYTE v4[16]; // [rsp+20h] [rbp-40h] BYREF
  PROPERTYKEY v5; // [rsp+30h] [rbp-30h] BYREF
  __int64 v6; // [rsp+50h] [rbp-10h] BYREF

  v2 = 0;
  v4[0] = 0;
  v6 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v6);
  if ( (*(int (__fastcall **)(struct ILocationDescription *, GUID *, __int64 *))(*(_QWORD *)a1 + 176LL))(
         a1,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v6) >= 0 )
  {
    v5 = PKEY_IsSearchOnlyItem;
    CPropertyStoreHelperBase<IPropertyStore>::GetBoolean<_tagpropertykey>(&v6, &v5, v4);
    v2 = v4[0];
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v6);
  return v2;
}
