/*
 * XREFs of ImageList_GetImageCount @ 0x180120074
 * Callers:
 *     ?_GetIconResourceString@CIconListControl@@AEAAJPEAUIPropertyDescription@@AEBUtagPROPVARIANT@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAPEAG@Z @ 0x18011F5C8 (-_GetIconResourceString@CIconListControl@@AEAAJPEAUIPropertyDescription@@AEBUtagPROPVARIANT@@AEA.c)
 *     ?v_GetValue@CIconListControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F7B0 (-v_GetValue@CIconListControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x18011F890 (-v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ?HasVisibleContent@CIconListControl@@UEAAJXZ @ 0x180194120 (-HasVisibleContent@CIconListControl@@UEAAJXZ.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x18024F754 (-_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18010C120 (_GetProcFromComCtl32.c)
 */

int __stdcall ImageList_GetImageCount(HIMAGELIST himl)
{
  __int64 (__fastcall *v1)(HIMAGELIST); // rax

  v1 = (__int64 (__fastcall *)(HIMAGELIST))qword_1806BB1B8;
  if ( qword_1806BB1B8 == -1 )
  {
    GetProcFromComCtl32(&qword_1806BB1B8, "ImageList_GetImageCount");
    v1 = (__int64 (__fastcall *)(HIMAGELIST))qword_1806BB1B8;
  }
  if ( v1 )
    LODWORD(v1) = v1(himl);
  return (int)v1;
}
