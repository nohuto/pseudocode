/*
 * XREFs of _GetProcFromComCtl32 @ 0x18010C120
 * Callers:
 *     CreateSmallerIcon @ 0x18001A7E8 (CreateSmallerIcon.c)
 *     HIMAGELIST_QueryInterface @ 0x18002B0CC (HIMAGELIST_QueryInterface.c)
 *     ImageList_ReplaceIcon @ 0x18002B13C (ImageList_ReplaceIcon.c)
 *     ?_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800566A0 (-_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     SetWindowSubclass @ 0x180057B74 (SetWindowSubclass.c)
 *     InitCommonControlsEx @ 0x180059194 (InitCommonControlsEx.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18005A810 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180062180 (-s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     SendNotify @ 0x18007D0D4 (SendNotify.c)
 *     DefSubclassProc @ 0x1800858D0 (DefSubclassProc.c)
 *     LoadIconWithScaleDown @ 0x180087B90 (LoadIconWithScaleDown.c)
 *     RemoveWindowSubclass @ 0x180088484 (RemoveWindowSubclass.c)
 *     EnumMRUListW @ 0x18008EC60 (EnumMRUListW.c)
 *     CreateMRUListW @ 0x180090ED0 (CreateMRUListW.c)
 *     FreeMRUList @ 0x180091734 (FreeMRUList.c)
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800BEF20 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     SHGetImageList @ 0x1800C4F60 (SHGetImageList.c)
 *     ImageList_CoCreateInstance @ 0x1800C5184 (ImageList_CoCreateInstance.c)
 *     InitCommonControls @ 0x18010BE40 (InitCommonControls.c)
 *     ?v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z @ 0x18011F680 (-v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     ImageList_Destroy @ 0x18011FEA0 (ImageList_Destroy.c)
 *     ImageList_GetImageCount @ 0x180120074 (ImageList_GetImageCount.c)
 *     ImageList_Create @ 0x180120A7C (ImageList_Create.c)
 *     AddMRUStringW @ 0x1801394DC (AddMRUStringW.c)
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x180148290 (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     GetWindowSubclass @ 0x18014AAE8 (GetWindowSubclass.c)
 *     ?s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x18014AD50 (-s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x18014AE20 (-s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z @ 0x1801871B0 (-SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ImageList_GetIconSize @ 0x180190C90 (ImageList_GetIconSize.c)
 *     ImageList_Draw @ 0x18019353C (ImageList_Draw.c)
 *     CreateCheckBoxImagelist @ 0x180530718 (CreateCheckBoxImagelist.c)
 *     CreateMappedBitmap @ 0x180530790 (CreateMappedBitmap.c)
 *     CreatePropertySheetPageW @ 0x180530810 (CreatePropertySheetPageW.c)
 *     DelMRUString @ 0x1805308A0 (DelMRUString.c)
 *     DestroyPropertySheetPage @ 0x1805308FC (DestroyPropertySheetPage.c)
 *     DestroyPropsheetPageArray @ 0x18053094C (DestroyPropsheetPageArray.c)
 *     FindMRUStringW @ 0x180530A64 (FindMRUStringW.c)
 *     ImageList_Add @ 0x180530AD0 (ImageList_Add.c)
 *     ImageList_AddMasked @ 0x180530B40 (ImageList_AddMasked.c)
 *     ImageList_DrawEx @ 0x180530BB0 (ImageList_DrawEx.c)
 *     ImageList_GetIcon @ 0x180530C74 (ImageList_GetIcon.c)
 *     ImageList_LoadImageW @ 0x180530CDC (ImageList_LoadImageW.c)
 *     ImageList_SetBkColor @ 0x180530D70 (ImageList_SetBkColor.c)
 *     LoadIconMetric @ 0x180530DC8 (LoadIconMetric.c)
 *     Markup_Create @ 0x180530E48 (Markup_Create.c)
 *     MirrorIcon @ 0x180530ED8 (MirrorIcon.c)
 *     PropertySheetW @ 0x180530F30 (PropertySheetW.c)
 *     SHFusionTaskDialogIndirect @ 0x180530FB8 (SHFusionTaskDialogIndirect.c)
 *     SetPathWordBreakProc @ 0x180531074 (SetPathWordBreakProc.c)
 *     TaskDialog @ 0x1805310C4 (TaskDialog.c)
 *     TaskDialogIndirect @ 0x180531178 (TaskDialogIndirect.c)
 * Callees:
 *     DelayLoadCC @ 0x180057DB0 (DelayLoadCC.c)
 */

__int64 __fastcall GetProcFromComCtl32(__int64 *a1, const CHAR *a2)
{
  HMODULE v4; // rcx
  __int64 result; // rax

  v4 = g_hinstCC;
  if ( g_hinstCC || (result = DelayLoadCC(), (v4 = g_hinstCC) != 0LL) )
  {
    result = (__int64)GetProcAddress(v4, a2);
    *a1 = result;
  }
  else
  {
    *a1 = 0LL;
  }
  return result;
}
