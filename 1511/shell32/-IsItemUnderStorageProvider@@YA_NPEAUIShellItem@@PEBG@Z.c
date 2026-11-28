/*
 * XREFs of ?IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z @ 0x18051EA54
 * Callers:
 *     ?_GetSQMIDForFolderTypeContainerFromItem@SQM@@YAIPEAUIShellItem@@@Z @ 0x18050EAD0 (-_GetSQMIDForFolderTypeContainerFromItem@SQM@@YAIPEAUIShellItem@@@Z.c)
 *     ?ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Internal@Windows@@YAXPEAUIShellItemArray@@W4FileUsageType@123@W4FileUsageFlags@123@PEBG3@Z @ 0x1805B5AB0 (-ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Internal@Windows@@YAXPEAUIShellItemAr.c)
 * Callees:
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x1800B8E60 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_1800B8E60.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800B8F64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x180154B08 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1802A7FEC (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 */

bool __fastcall IsItemUnderStorageProvider(struct IShellItem *a1, const unsigned __int16 *a2)
{
  bool v2; // bl
  PROPERTYKEY v4; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int16 *v5; // [rsp+40h] [rbp-20h] BYREF
  __int64 v6; // [rsp+48h] [rbp-18h]
  __int64 v7; // [rsp+50h] [rbp-10h]
  __int64 v8; // [rsp+78h] [rbp+18h] BYREF

  v2 = 0;
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v8, a1, 8u) >= 0 )
  {
    v4 = PKEY_StorageProviderId;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v5);
    v6 = -1LL;
    v7 = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v8, (__int128 *)&v4, &v5) >= 0 )
      v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             (const WCHAR **)&v5,
             L"SkyDrive",
             -1) == 2;
  }
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v8);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v5);
  return v2;
}
