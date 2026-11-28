/*
 * XREFs of ?IsExplorerSharedPCMode@@YA_NXZ @ 0x1803B1E24
 * Callers:
 *     ?GetAllowedOverrideFolderParsingName@@YAJQEBGPEAPEAG@Z @ 0x1803AE628 (-GetAllowedOverrideFolderParsingName@@YAJQEBGPEAPEAG@Z.c)
 *     ?GetPickerOverrideFolder@CFilePickerController@@AEAAJPEAPEAUIShellItem@@@Z @ 0x1803AFF4C (-GetPickerOverrideFolder@CFilePickerController@@AEAAJPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800B4CA8 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?GetSharedModeType@@YA?AW4SharedModeType@@XZ @ 0x1803B089C (-GetSharedModeType@@YA-AW4SharedModeType@@XZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ExplorerEdu@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1803B886C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ExplorerEdu@@@wil@@CAX_NW4ReportingK.c)
 */

char __fastcall IsExplorerSharedPCMode(bool a1, wil::ReportingKind a2, unsigned __int64 a3)
{
  char v3; // bl
  int BOOLWithREGSAM; // eax
  int v5; // ecx
  int data; // [rsp+40h] [rbp+8h] BYREF

  wil::Feature<__WilFeatureTraits_Feature_ExplorerEdu>::ReportUsageToService(a1, a2, a3);
  if ( (unsigned int)GetSharedModeType() == 1 )
    return 1;
  v3 = 0;
  data = 0;
  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                     HKEY_LOCAL_MACHINE,
                     L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                     L"HubMode",
                     256,
                     &data);
  v5 = data;
  if ( BOOLWithREGSAM < 0 )
    v5 = 0;
  if ( v5 )
    return 1;
  return v3;
}
