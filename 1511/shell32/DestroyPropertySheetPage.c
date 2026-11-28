/*
 * XREFs of DestroyPropertySheetPage @ 0x180564764
 * Callers:
 *     ?AddPages@CCDBurn@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x18022A860 (-AddPages@CCDBurn@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ?_AddExtensionToDPA@CCDBurn@@AEAAXPEAUIWizardExtension@@PEAPEAU_PSP@@IPEAI@Z @ 0x18022DE80 (-_AddExtensionToDPA@CCDBurn@@AEAAXPEAUIWizardExtension@@PEAPEAU_PSP@@IPEAI@Z.c)
 *     ?AddPages@CFolderCustomize@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x180284C10 (-AddPages@CFolderCustomize@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ?CDrives_AddPage@@YAHPEBU_PROPSHEETPAGEW@@P6AHPEAU_PSP@@_J@Z2@Z @ 0x1802C6138 (-CDrives_AddPage@@YAHPEBU_PROPSHEETPAGEW@@P6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z @ 0x1802C6198 (-CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?AddPages@CBitBucket@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1802E6D90 (-AddPages@CBitBucket@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     FileSystem_AddPages @ 0x180354B40 (FileSystem_AddPages.c)
 *     ?AddPages@CLicensePage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1803A5180 (-AddPages@CLicensePage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ?AddPages@CSummaryPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1803A5260 (-AddPages@CSummaryPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     AddLinkPage @ 0x18046D2AC (AddLinkPage.c)
 *     ?AddPages@CFolderOptionsPsx@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1804B7C30 (-AddPages@CFolderOptionsPsx@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ?AddPages@CBackPropSheetPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1804CB920 (-AddPages@CBackPropSheetPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ?AddPages@CLibraryPropHandler@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1804D7CD0 (-AddPages@CLibraryPropHandler@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800BBFA0 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

BOOL __stdcall DestroyPropertySheetPage(HPROPSHEETPAGE a1)
{
  LPWSTR v1; // rbx

  v1 = qword_180709DA0;
  if ( qword_180709DA0 == (LPWSTR)-1LL )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180709DA0, "DestroyPropertySheetPage");
    v1 = qword_180709DA0;
  }
  if ( v1 )
    return ((__int64 (__fastcall *)(HPROPSHEETPAGE))v1)(a1);
  else
    return 0;
}
