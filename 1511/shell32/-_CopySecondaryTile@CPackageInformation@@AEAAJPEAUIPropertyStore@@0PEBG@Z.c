/*
 * XREFs of ?_CopySecondaryTile@CPackageInformation@@AEAAJPEAUIPropertyStore@@0PEBG@Z @ 0x1803FDE2C
 * Callers:
 *     ?_RoamingTilesEnumCallback@CPackageInformation@@AEAAXPEBG_NPEAUSHOW_SECONDARY_TILES_CONTEXT@1@@Z @ 0x180400A60 (-_RoamingTilesEnumCallback@CPackageInformation@@AEAAXPEBG_NPEAUSHOW_SECONDARY_TILES_CONTEXT@1@@Z.c)
 * Callees:
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x1800ADB60 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800B8F64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1802A7FEC (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?RegisterSecondaryTileForPushNotificationsHelper@CPackageInformation@@QEAAXPEBG00_N@Z @ 0x1803FBA20 (-RegisterSecondaryTileForPushNotificationsHelper@CPackageInformation@@QEAAXPEBG00_N@Z.c)
 *     ?_GetShortcutPath@@YAJPEAUIPropertyStore@@PEBGPEAPEAUICachedFolderPath@@W4GET_SHORTCUT_PATH_FLAGS@@PEAPEAG@Z @ 0x1803FECE4 (-_GetShortcutPath@@YAJPEAUIPropertyStore@@PEBGPEAPEAUICachedFolderPath@@W4GET_SHORTCUT_PATH_FLAG.c)
 *     ?_UpdateSecondaryTile@CPackageInformation@@AEAAJPEBGPEAUIPropertyStore@@1@Z @ 0x180401ADC (-_UpdateSecondaryTile@CPackageInformation@@AEAAJPEBGPEAUIPropertyStore@@1@Z.c)
 */

__int64 __fastcall CPackageInformation::_CopySecondaryTile(
        struct IWpnSettingsEndpoint **this,
        struct IPropertyStore *a2,
        struct IPropertyStore *a3,
        const unsigned __int16 *a4)
{
  int ShortcutPath; // esi
  CPackageInformation *v9; // rcx
  _QWORD v11[2]; // [rsp+30h] [rbp-89h] BYREF
  struct _tagpropertykey v12; // [rsp+40h] [rbp-79h] BYREF
  unsigned __int16 *v13; // [rsp+60h] [rbp-59h] BYREF
  __int64 v14; // [rsp+68h] [rbp-51h]
  __int64 v15; // [rsp+70h] [rbp-49h]
  BOOL v16[2]; // [rsp+78h] [rbp-41h] BYREF
  __int64 v17; // [rsp+80h] [rbp-39h]
  __int64 v18; // [rsp+88h] [rbp-31h]
  unsigned __int16 *v19; // [rsp+90h] [rbp-29h] BYREF
  __int64 v20; // [rsp+98h] [rbp-21h]
  __int64 v21; // [rsp+A0h] [rbp-19h]
  unsigned __int16 *v22; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v23; // [rsp+B0h] [rbp-9h]
  __int64 v24; // [rsp+B8h] [rbp-1h]

  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
  v23 = -1LL;
  v24 = -1LL;
  ShortcutPath = ParseAppUserModelId(a4, 0LL, (char **)&v22);
  if ( ShortcutPath >= 0 )
  {
    *(_QWORD *)v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
    v17 = -1LL;
    v18 = -1LL;
    ShortcutPath = _GetShortcutPath(0LL, v22, this + 19, 1LL, v16);
    if ( ShortcutPath >= 0 )
    {
      ShortcutPath = CPackageInformation::_UpdateSecondaryTile(v9, *(const unsigned __int16 **)v16, a2, a3);
      if ( ShortcutPath >= 0 )
      {
        v11[0] = a3;
        if ( a3 )
          ((void (__fastcall *)(struct IPropertyStore *))a3->lpVtbl->AddRef)(a3);
        v19 = 0LL;
        v12 = PKEY_AppUserModel_PackageFullName;
        v20 = 0LL;
        v21 = 0LL;
        v13 = 0LL;
        v14 = 0LL;
        v15 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
        v20 = -1LL;
        v21 = -1LL;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(v11, (__int128 *)&v12, &v19) >= 0 )
        {
          v12.pid = 19;
          v12.fmtid = (GUID)PKEY_AppUserModel_ParentID;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
          v14 = -1LL;
          v15 = -1LL;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(v11, (__int128 *)&v12, &v13) >= 0 )
            CPackageInformation::RegisterSecondaryTileForPushNotificationsHelper(this, v19, a4, v13, 0);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
        CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(v11);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
  return (unsigned int)ShortcutPath;
}
