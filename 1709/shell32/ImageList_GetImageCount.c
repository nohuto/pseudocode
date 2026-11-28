/*
 * XREFs of ImageList_GetImageCount @ 0x180093AF8
 * Callers:
 *     ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x18000C170 (-v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ?_GetIconResourceString@CIconListControl@@AEAAJPEAUIPropertyDescription@@AEBUtagPROPVARIANT@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAPEAG@Z @ 0x18000C504 (-_GetIconResourceString@CIconListControl@@AEAAJPEAUIPropertyDescription@@AEBUtagPROPVARIANT@@AEA.c)
 *     ?HasVisibleContent@CIconListControl@@UEAAJXZ @ 0x180094190 (-HasVisibleContent@CIconListControl@@UEAAJXZ.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x18017FBA8 (-_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180062F98 (_GetProcFromComCtl32.c)
 */

int __stdcall ImageList_GetImageCount(HIMAGELIST himl)
{
  __int64 (__fastcall *v1)(HIMAGELIST); // rax

  v1 = (__int64 (__fastcall *)(HIMAGELIST))qword_1805EF890;
  if ( qword_1805EF890 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1805EF890, "ImageList_GetImageCount");
    v1 = (__int64 (__fastcall *)(HIMAGELIST))qword_1805EF890;
  }
  if ( v1 )
    LODWORD(v1) = v1(himl);
  return (int)v1;
}
