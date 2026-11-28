/*
 * XREFs of ?_IsDualMode@@YA_NAEAVCPropertyStoreHelper@@@Z @ 0x18038E888
 * Callers:
 *     ?_EnsureValidDefaultProperties@CApplicationTileInformation@@AEAAJAEAVCPropertyStoreHelper@@@Z @ 0x18038E120 (-_EnsureValidDefaultProperties@CApplicationTileInformation@@AEAAJAEAVCPropertyStoreHelper@@@Z.c)
 *     ?_GetPathToCommit@CApplicationTileInformation@@AEAAJW4GET_SHORTCUT_PATH_FLAGS@@PEAPEAG@Z @ 0x18038E388 (-_GetPathToCommit@CApplicationTileInformation@@AEAAJW4GET_SHORTCUT_PATH_FLAGS@@PEAPEAG@Z.c)
 *     ?_GetShortcutPath@@YAJPEAUIPropertyStore@@PEBGPEAPEAUICachedFolderPath@@W4GET_SHORTCUT_PATH_FLAGS@@PEAPEAG@Z @ 0x18038E464 (-_GetShortcutPath@@YAJPEAUIPropertyStore@@PEBGPEAPEAUICachedFolderPath@@W4GET_SHORTCUT_PATH_FLAG.c)
 *     ?_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z @ 0x18038E98C (-_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z.c)
 * Callees:
 *     ??$GetBoolean@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEA_N@Z @ 0x18038B388 (--$GetBoolean@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropert.c)
 */

char __fastcall _IsDualMode(struct CPropertyStoreHelper *a1)
{
  int v1; // eax
  char v2; // cl
  PROPERTYKEY v4; // [rsp+20h] [rbp-28h] BYREF
  bool v5; // [rsp+58h] [rbp+10h] BYREF

  v4 = PKEY_AppUserModel_IsDualMode;
  v1 = CPropertyStoreHelperBase<IPropertyStore>::GetBoolean<_tagpropertykey>(a1, (__int128 *)&v4, &v5);
  v2 = 0;
  if ( v1 >= 0 )
    return v5;
  return v2;
}
