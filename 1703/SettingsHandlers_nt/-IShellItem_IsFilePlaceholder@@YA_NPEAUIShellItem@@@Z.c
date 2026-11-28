/*
 * XREFs of ?IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x180223F1C
 * Callers:
 *     ?GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x180223D1C (-GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z.c)
 * Callees:
 *     ??1?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180051D2C (--1-$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0PropertyStoreHelper@wil@@QEAA@PEAUIPropertyStore@@@Z @ 0x18016A078 (--0PropertyStoreHelper@wil@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x180223674 (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QE.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x180223FA8 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 */

bool __fastcall IShellItem_IsFilePlaceholder(struct IShellItem *a1, struct IPropertyStore *a2)
{
  bool v3; // di
  __int64 v4; // r8
  PROPERTYKEY v6; // [rsp+30h] [rbp-28h] BYREF
  ULONG v7; // [rsp+68h] [rbp+10h] BYREF
  __int64 v8; // [rsp+70h] [rbp+18h] BYREF

  v3 = 0;
  wil::PropertyStoreHelper::PropertyStoreHelper((wil::PropertyStoreHelper *)&v8, a2);
  if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v8, a1, 8LL, &PKEY_FilePlaceholderStatus) >= 0 )
  {
    v6 = PKEY_FilePlaceholderStatus;
    if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
                &v8,
                (__int128 *)&v6,
                v4,
                &v7) >= 0 )
      v3 = (v7 & 4) == 0;
  }
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>(&v8);
  return v3;
}
