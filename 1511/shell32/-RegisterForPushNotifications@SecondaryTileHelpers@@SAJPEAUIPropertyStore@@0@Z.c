/*
 * XREFs of ?RegisterForPushNotifications@SecondaryTileHelpers@@SAJPEAUIPropertyStore@@0@Z @ 0x18058DEDC
 * Callers:
 *     ?_UpdateSecondaryTile@CPackageInformation@@AEAAJPEBGPEAUIPropertyStore@@1@Z @ 0x180401ADC (-_UpdateSecondaryTile@CPackageInformation@@AEAAJPEBGPEAUIPropertyStore@@1@Z.c)
 *     ?CopyRoamedSecondaryTile@@YAJPEAUIPropertyStore@@PEBGPEAUIShellItem2@@@Z @ 0x18058CFFC (-CopyRoamedSecondaryTile@@YAJPEAUIPropertyStore@@PEBGPEAUIShellItem2@@@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800B8F64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     IPropertyStore_GetString @ 0x1800CFEA4 (IPropertyStore_GetString.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1802A7FEC (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     RegisterSecondaryTileForPushNotifications @ 0x180579AD0 (RegisterSecondaryTileForPushNotifications.c)
 *     ?_GetPackageFullNameFromParentPropertyStore@@YAJAEAVCPropertyStoreHelper@@PEAPEAG@Z @ 0x18058E3C8 (-_GetPackageFullNameFromParentPropertyStore@@YAJAEAVCPropertyStoreHelper@@PEAPEAG@Z.c)
 */

__int64 __fastcall SecondaryTileHelpers::RegisterForPushNotifications(
        struct IPropertyStore *a1,
        struct IPropertyStore *a2)
{
  int String; // ebx
  unsigned __int16 *v5[2]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v6; // [rsp+30h] [rbp-40h]
  __int64 v7; // [rsp+40h] [rbp-30h] BYREF
  __int64 v8; // [rsp+48h] [rbp-28h]
  __int64 v9; // [rsp+50h] [rbp-20h]
  unsigned __int16 *v10; // [rsp+58h] [rbp-18h] BYREF
  __int64 v11; // [rsp+60h] [rbp-10h]
  __int64 v12; // [rsp+68h] [rbp-8h]
  struct IPropertyStore *v13; // [rsp+80h] [rbp+10h] BYREF

  v13 = a1;
  if ( a1 )
    ((void (__fastcall *)(struct IPropertyStore *))a1->lpVtbl->AddRef)(a1);
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  *(GUID *)v5 = PKEY_AppUserModel_ID.fmtid;
  LODWORD(v6) = PKEY_AppUserModel_ID.pid;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  v11 = -1LL;
  v12 = -1LL;
  String = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v13, (__int128 *)v5, &v10);
  if ( String >= 0 )
  {
    v7 = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
    v8 = -1LL;
    v9 = -1LL;
    String = IPropertyStore_GetString((__int64)a2, (__int64)&PKEY_AppUserModel_ID, (PWSTR *)&v7);
    if ( String >= 0 )
    {
      v5[0] = 0LL;
      v5[1] = 0LL;
      v6 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v5);
      v5[1] = (unsigned __int16 *)-1LL;
      v6 = -1LL;
      String = _GetPackageFullNameFromParentPropertyStore((struct CPropertyStoreHelper *)&v13, v5);
      if ( String >= 0 )
        String = RegisterSecondaryTileForPushNotifications((__int64)v5[0], v7, v10);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v5);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v13);
  return (unsigned int)String;
}
