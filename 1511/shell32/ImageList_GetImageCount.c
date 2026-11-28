/*
 * XREFs of ImageList_GetImageCount @ 0x1800401FC
 * Callers:
 *     ?HasVisibleContent@CIconListControl@@UEAAJXZ @ 0x18003E2F0 (-HasVisibleContent@CIconListControl@@UEAAJXZ.c)
 *     ?_GetIconResourceString@CIconListControl@@AEAAJPEAUIPropertyDescription@@AEBUtagPROPVARIANT@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAPEAG@Z @ 0x18003E314 (-_GetIconResourceString@CIconListControl@@AEAAJPEAUIPropertyDescription@@AEBUtagPROPVARIANT@@AEA.c)
 *     ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x18032C940 (-v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1804BFAFC (-_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800BBFA0 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

int __stdcall ImageList_GetImageCount(HIMAGELIST himl)
{
  LPWSTR v1; // rbx

  v1 = qword_180706050;
  if ( qword_180706050 == (LPWSTR)-1LL )
  {
    GetProcFromComCtl32(&qword_180706050, "ImageList_GetImageCount");
    v1 = qword_180706050;
  }
  if ( v1 )
    return ((__int64 (__fastcall *)(HIMAGELIST))v1)(himl);
  else
    return 0;
}
