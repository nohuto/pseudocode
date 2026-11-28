/*
 * XREFs of _GetProcFromComCtl32 @ 0x1800BBFA0
 * Callers:
 *     CreateSmallerIcon @ 0x18001B160 (CreateSmallerIcon.c)
 *     ImageList_Destroy @ 0x18003E84C (ImageList_Destroy.c)
 *     ImageList_GetImageCount @ 0x1800401FC (ImageList_GetImageCount.c)
 *     InitCommonControls @ 0x1800B9C4C (InitCommonControls.c)
 *     SendNotify @ 0x1800BD994 (SendNotify.c)
 *     RemoveWindowSubclass @ 0x1800BDA24 (RemoveWindowSubclass.c)
 *     SetWindowSubclass @ 0x1800BDAA0 (SetWindowSubclass.c)
 *     SHGetImageList @ 0x1800BE310 (SHGetImageList.c)
 *     ImageList_CoCreateInstance @ 0x1800BE59C (ImageList_CoCreateInstance.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800BF8F0 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800C3430 (-s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     DefSubclassProc @ 0x1800CDA90 (DefSubclassProc.c)
 *     ImageList_ReplaceIcon @ 0x1800DABE4 (ImageList_ReplaceIcon.c)
 *     EnumMRUListW @ 0x1800DB03C (EnumMRUListW.c)
 *     CreateMRUListW @ 0x1800DB338 (CreateMRUListW.c)
 *     FreeMRUList @ 0x1800DBEF4 (FreeMRUList.c)
 *     ImageList_Create @ 0x1800DC184 (ImageList_Create.c)
 *     LoadIconWithScaleDown @ 0x1800DC8B4 (LoadIconWithScaleDown.c)
 *     InitCommonControlsEx @ 0x1800DCF74 (InitCommonControlsEx.c)
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800ED5D0 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18011F880 (-_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x180137B48 (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     GetWindowSubclass @ 0x18013A264 (GetWindowSubclass.c)
 *     AddMRUStringW @ 0x18014CA80 (AddMRUStringW.c)
 *     ?s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x18014DC00 (-s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 *     CreateCheckBoxImagelist @ 0x180564538 (CreateCheckBoxImagelist.c)
 *     CreateMappedBitmap @ 0x1805645C4 (CreateMappedBitmap.c)
 *     CreatePropertySheetPageW @ 0x180564658 (CreatePropertySheetPageW.c)
 *     DelMRUString @ 0x1805646F8 (DelMRUString.c)
 *     DestroyPropertySheetPage @ 0x180564764 (DestroyPropertySheetPage.c)
 *     DestroyPropsheetPageArray @ 0x1805647C0 (DestroyPropsheetPageArray.c)
 *     FindMRUStringW @ 0x1805648EC (FindMRUStringW.c)
 *     HIMAGELIST_QueryInterface @ 0x180564968 (HIMAGELIST_QueryInterface.c)
 *     ImageList_Add @ 0x1805649E8 (ImageList_Add.c)
 *     ImageList_AddMasked @ 0x180564A68 (ImageList_AddMasked.c)
 *     ImageList_Draw @ 0x180564AE8 (ImageList_Draw.c)
 *     ImageList_DrawEx @ 0x180564B84 (ImageList_DrawEx.c)
 *     ImageList_GetIcon @ 0x180564C54 (ImageList_GetIcon.c)
 *     ImageList_GetIconSize @ 0x180564CD0 (ImageList_GetIconSize.c)
 *     ImageList_LoadImageW @ 0x180564D4C (ImageList_LoadImageW.c)
 *     ImageList_SetBkColor @ 0x180564DF4 (ImageList_SetBkColor.c)
 *     LoadIconMetric @ 0x180564E60 (LoadIconMetric.c)
 *     Markup_Create @ 0x180564EF0 (Markup_Create.c)
 *     MirrorIcon @ 0x180564F90 (MirrorIcon.c)
 *     PropertySheetW @ 0x180564FFC (PropertySheetW.c)
 *     SHFusionTaskDialogIndirect @ 0x180565088 (SHFusionTaskDialogIndirect.c)
 *     SetPathWordBreakProc @ 0x180565148 (SetPathWordBreakProc.c)
 *     TaskDialog @ 0x1805651A4 (TaskDialog.c)
 *     TaskDialogIndirect @ 0x180565260 (TaskDialogIndirect.c)
 * Callees:
 *     DelayLoadCC @ 0x1800BC124 (DelayLoadCC.c)
 */

FARPROC __fastcall GetProcFromComCtl32(FARPROC *a1, const CHAR *a2)
{
  HMODULE v4; // rcx
  FARPROC result; // rax

  v4 = g_hinstCC;
  if ( g_hinstCC || (result = (FARPROC)DelayLoadCC(), (v4 = g_hinstCC) != 0LL) )
  {
    result = GetProcAddress(v4, a2);
    *a1 = result;
  }
  else
  {
    *a1 = 0LL;
  }
  return result;
}
