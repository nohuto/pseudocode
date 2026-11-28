/*
 * XREFs of ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800C5B30
 * Callers:
 *     ?IsServerSKU@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180045C20 (-IsServerSKU@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z @ 0x1800C54A4 (-CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z.c)
 *     sub_1800C5548 @ 0x1800C5548 (sub_1800C5548.c)
 *     ?TaskCondEval_IsServer@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1800C5B10 (-TaskCondEval_IsServer@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryInfo@@PEAK@Z @ 0x180108B00 (-GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryIn.c)
 *     ?IsPersonalizationFeatureAvailable@@YA_NXZ @ 0x180129368 (-IsPersonalizationFeatureAvailable@@YA_NXZ.c)
 *     ?CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z @ 0x18015166C (-CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z.c)
 *     ?_ApplyDefaultVisualEffect@@YAXPEAUHKEY__@@0@Z @ 0x18026C208 (-_ApplyDefaultVisualEffect@@YAXPEAUHKEY__@@0@Z.c)
 *     DllInstall @ 0x18026CED0 (DllInstall.c)
 *     ?QueryContinue@CPCSettingsEnum@@UEAAJXZ @ 0x18027ED40 (-QueryContinue@CPCSettingsEnum@@UEAAJXZ.c)
 *     ?_IsFixedDiskOnServer@CAutoPlayParams@@AEAAHXZ @ 0x1802A47D0 (-_IsFixedDiskOnServer@CAutoPlayParams@@AEAAHXZ.c)
 *     ?BitLockerRequiresAdmin@CMtPtLocal@@UEAAHXZ @ 0x180379BF0 (-BitLockerRequiresAdmin@CMtPtLocal@@UEAAHXZ.c)
 *     ?RealMessage@CResultsFolderViewCB@@UEAAJI_K_J@Z @ 0x180384B90 (-RealMessage@CResultsFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803A2C70 (-CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?IsSystemSettingsEnabled@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18056F250 (-IsSystemSettingsEnabled@Environment@SystemSettings@@YAJPEA_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 IsOS_OS_ANYSERVER(void)
{
  unsigned int Version; // ecx
  _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF
  char v3; // [rsp+13Ah] [rbp-1Eh]

  VersionInformation.dwOSVersionInfoSize = 284;
  Version = GetVersionExW(&VersionInformation);
  if ( Version )
    return (unsigned __int8)(v3 - 2) <= 1u;
  return Version;
}
