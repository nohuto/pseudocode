/*
 * XREFs of _GetProcFromComCtl32 @ 0x180062F98
 * Callers:
 *     ImageList_Destroy @ 0x180016D2C (ImageList_Destroy.c)
 *     HIMAGELIST_QueryInterface @ 0x180016D78 (HIMAGELIST_QueryInterface.c)
 *     ?_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800292C0 (-_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18005E1C8 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180060A40 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     SetWindowSubclass @ 0x180062F20 (SetWindowSubclass.c)
 *     RemoveWindowSubclass @ 0x180063464 (RemoveWindowSubclass.c)
 *     ImageList_ReplaceIcon @ 0x180063CEC (ImageList_ReplaceIcon.c)
 *     ImageList_Create @ 0x180063D54 (ImageList_Create.c)
 *     LoadIconWithScaleDown @ 0x180064314 (LoadIconWithScaleDown.c)
 *     InitCommonControls @ 0x180064768 (InitCommonControls.c)
 *     ?s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180077500 (-s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     DefSubclassProc @ 0x1800844D4 (DefSubclassProc.c)
 *     ImageList_GetImageCount @ 0x180093AF8 (ImageList_GetImageCount.c)
 *     ?SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180095E64 (-SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ImageList_CoCreateInstance @ 0x180095FF8 (ImageList_CoCreateInstance.c)
 *     ?s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1800F1F20 (-s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800F335C (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     GetWindowSubclass @ 0x1800F6F68 (GetWindowSubclass.c)
 *     EnumMRUListW @ 0x1800F78BC (EnumMRUListW.c)
 *     CreateMRUListW @ 0x1800F7930 (CreateMRUListW.c)
 *     FreeMRUList @ 0x1800F8140 (FreeMRUList.c)
 *     ?s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1800F9E00 (-s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 *     InitCommonControlsEx @ 0x1800FEBF4 (InitCommonControlsEx.c)
 *     CreateSmallerIcon @ 0x1801032E8 (CreateSmallerIcon.c)
 *     AddMRUStringW @ 0x1804B5580 (AddMRUStringW.c)
 *     CreateCheckBoxImagelist @ 0x1804B55D8 (CreateCheckBoxImagelist.c)
 *     CreateMappedBitmap @ 0x1804B5648 (CreateMappedBitmap.c)
 *     CreatePropertySheetPageW @ 0x1804B56C0 (CreatePropertySheetPageW.c)
 *     DelMRUString @ 0x1804B5754 (DelMRUString.c)
 *     DestroyPropertySheetPage @ 0x1804B57A8 (DestroyPropertySheetPage.c)
 *     DestroyPropsheetPageArray @ 0x1804B57F4 (DestroyPropsheetPageArray.c)
 *     FindMRUStringW @ 0x1804B590C (FindMRUStringW.c)
 *     ImageList_Add @ 0x1804B5974 (ImageList_Add.c)
 *     ImageList_AddMasked @ 0x1804B59DC (ImageList_AddMasked.c)
 *     ImageList_Draw @ 0x1804B5A44 (ImageList_Draw.c)
 *     ImageList_DrawEx @ 0x1804B5AC8 (ImageList_DrawEx.c)
 *     ImageList_GetIcon @ 0x1804B5B84 (ImageList_GetIcon.c)
 *     ImageList_GetIconSize @ 0x1804B5BE8 (ImageList_GetIconSize.c)
 *     ImageList_LoadImageW @ 0x1804B5C4C (ImageList_LoadImageW.c)
 *     ImageList_SetBkColor @ 0x1804B5CDC (ImageList_SetBkColor.c)
 *     LoadIconMetric @ 0x1804B5D30 (LoadIconMetric.c)
 *     Markup_Create @ 0x1804B5DAC (Markup_Create.c)
 *     MirrorIcon @ 0x1804B5E38 (MirrorIcon.c)
 *     PropertySheetW @ 0x1804B5E8C (PropertySheetW.c)
 *     SHFusionTaskDialogIndirect @ 0x1804B5F0C (SHFusionTaskDialogIndirect.c)
 *     SendNotify @ 0x1804B5FCC (SendNotify.c)
 *     SetPathWordBreakProc @ 0x1804B6040 (SetPathWordBreakProc.c)
 *     TaskDialog @ 0x1804B6088 (TaskDialog.c)
 *     TaskDialogIndirect @ 0x1804B6134 (TaskDialogIndirect.c)
 * Callees:
 *     DelayLoadCC @ 0x18006311C (DelayLoadCC.c)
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
