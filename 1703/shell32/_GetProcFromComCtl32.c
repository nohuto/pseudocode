/*
 * XREFs of _GetProcFromComCtl32 @ 0x1800C5128
 * Callers:
 *     HIMAGELIST_QueryInterface @ 0x18001B928 (HIMAGELIST_QueryInterface.c)
 *     ?_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18002F7C0 (-_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ImageList_Destroy @ 0x1800318F0 (ImageList_Destroy.c)
 *     SHGetImageList @ 0x180034010 (SHGetImageList.c)
 *     ImageList_CoCreateInstance @ 0x18003422C (ImageList_CoCreateInstance.c)
 *     ?s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800A8AD0 (-s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     InitCommonControls @ 0x1800B6B98 (InitCommonControls.c)
 *     DefSubclassProc @ 0x1800B9304 (DefSubclassProc.c)
 *     ImageList_GetImageCount @ 0x1800BBF18 (ImageList_GetImageCount.c)
 *     ImageList_ReplaceIcon @ 0x1800C09C0 (ImageList_ReplaceIcon.c)
 *     ImageList_Create @ 0x1800C1FE8 (ImageList_Create.c)
 *     LoadIconWithScaleDown @ 0x1800C2C88 (LoadIconWithScaleDown.c)
 *     RemoveWindowSubclass @ 0x1800C4CF4 (RemoveWindowSubclass.c)
 *     CreateMRUListW @ 0x1800C50DC (CreateMRUListW.c)
 *     SetWindowSubclass @ 0x1800C55F8 (SetWindowSubclass.c)
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800CB930 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800CC8F0 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     EnumMRUListW @ 0x1800EF4C4 (EnumMRUListW.c)
 *     FreeMRUList @ 0x1800EF53C (FreeMRUList.c)
 *     ?s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1800F1330 (-s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800F288C (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     GetWindowSubclass @ 0x1800F4A30 (GetWindowSubclass.c)
 *     ?s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1800F55D0 (-s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 *     InitCommonControlsEx @ 0x1800FC544 (InitCommonControlsEx.c)
 *     AddMRUStringW @ 0x1804B3260 (AddMRUStringW.c)
 *     CreateCheckBoxImagelist @ 0x1804B32B8 (CreateCheckBoxImagelist.c)
 *     CreateMappedBitmap @ 0x1804B3328 (CreateMappedBitmap.c)
 *     CreatePropertySheetPageW @ 0x1804B33A0 (CreatePropertySheetPageW.c)
 *     CreateSmallerIcon @ 0x1804B3434 (CreateSmallerIcon.c)
 *     DelMRUString @ 0x1804B34AC (DelMRUString.c)
 *     DestroyPropertySheetPage @ 0x1804B3500 (DestroyPropertySheetPage.c)
 *     DestroyPropsheetPageArray @ 0x1804B354C (DestroyPropsheetPageArray.c)
 *     FindMRUStringW @ 0x1804B3664 (FindMRUStringW.c)
 *     ImageList_Add @ 0x1804B36CC (ImageList_Add.c)
 *     ImageList_AddMasked @ 0x1804B3734 (ImageList_AddMasked.c)
 *     ImageList_Draw @ 0x1804B379C (ImageList_Draw.c)
 *     ImageList_DrawEx @ 0x1804B3820 (ImageList_DrawEx.c)
 *     ImageList_GetIcon @ 0x1804B38DC (ImageList_GetIcon.c)
 *     ImageList_GetIconSize @ 0x1804B3940 (ImageList_GetIconSize.c)
 *     ImageList_LoadImageW @ 0x1804B39A4 (ImageList_LoadImageW.c)
 *     ImageList_SetBkColor @ 0x1804B3A34 (ImageList_SetBkColor.c)
 *     LoadIconMetric @ 0x1804B3A88 (LoadIconMetric.c)
 *     Markup_Create @ 0x1804B3B04 (Markup_Create.c)
 *     MirrorIcon @ 0x1804B3B90 (MirrorIcon.c)
 *     PropertySheetW @ 0x1804B3BE4 (PropertySheetW.c)
 *     SHFusionTaskDialogIndirect @ 0x1804B3C64 (SHFusionTaskDialogIndirect.c)
 *     SendNotify @ 0x1804B3D24 (SendNotify.c)
 *     SetPathWordBreakProc @ 0x1804B3D98 (SetPathWordBreakProc.c)
 *     TaskDialog @ 0x1804B3DE0 (TaskDialog.c)
 *     TaskDialogIndirect @ 0x1804B3E8C (TaskDialogIndirect.c)
 * Callees:
 *     DelayLoadCC @ 0x1800C52AC (DelayLoadCC.c)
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
