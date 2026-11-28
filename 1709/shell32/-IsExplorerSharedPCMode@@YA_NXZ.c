/*
 * XREFs of ?IsExplorerSharedPCMode@@YA_NXZ @ 0x180064C10
 * Callers:
 *     ?_AppendHomeRoot@CProperTreeHost@@AEAAJXZ @ 0x18006CEB4 (-_AppendHomeRoot@CProperTreeHost@@AEAAJXZ.c)
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803B91B0 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804282A0 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ExplorerEdu@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180064B98 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ExplorerEdu@@@wil@@CAX_NW4ReportingK.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180064C70 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?GetSharedModeType@@YA?AW4SharedModeType@@XZ @ 0x180064D28 (-GetSharedModeType@@YA-AW4SharedModeType@@XZ.c)
 */

char __fastcall IsExplorerSharedPCMode(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // bl
  int BOOLWithREGSAM; // eax
  int v5; // ecx
  int v7; // [rsp+40h] [rbp+8h] BYREF

  wil::Feature<__WilFeatureTraits_Feature_ExplorerEdu>::ReportUsageToService(a1, a2, a3);
  if ( (unsigned int)GetSharedModeType() == 1 )
    return 1;
  v3 = 0;
  v7 = 0;
  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                     HKEY_LOCAL_MACHINE,
                     L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                     L"HubMode",
                     0x100u,
                     &v7);
  v5 = v7;
  if ( BOOLWithREGSAM < 0 )
    v5 = 0;
  if ( v5 )
    return 1;
  return v3;
}
