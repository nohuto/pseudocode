/*
 * XREFs of ?IsExplorerSharedPCMode@@YA_NXZ @ 0x18003ED78
 * Callers:
 *     ?_AppendHomeRoot@CProperTreeHost@@AEAAJXZ @ 0x180111A14 (-_AppendHomeRoot@CProperTreeHost@@AEAAJXZ.c)
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801788A0 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804B16A0 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z @ 0x18003C3A4 (-ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18003F064 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?GetSharedModeType@@YA?AW4SharedModeType@@XZ @ 0x18003F128 (-GetSharedModeType@@YA-AW4SharedModeType@@XZ.c)
 */

char __fastcall IsExplorerSharedPCMode(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // bl
  int BOOLWithREGSAM; // eax
  int v5; // ecx
  int v7; // [rsp+40h] [rbp+8h] BYREF

  LOBYTE(a3) = 1;
  wil::details::ReportUsageToService(
    6390483LL,
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_ExplorerEdu>::GetFeaturePropertyCache'::`2'::data,
    a3,
    3);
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
