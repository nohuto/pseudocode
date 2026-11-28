/*
 * XREFs of RemoveWindowSubclass @ 0x180063464
 * Callers:
 *     ?v_Close@CMenuStaticToolbar@@UEAAXXZ @ 0x180029270 (-v_Close@CMenuStaticToolbar@@UEAAXXZ.c)
 *     ?Destroy@CListViewHost@@UEAAJXZ @ 0x18005B4F0 (-Destroy@CListViewHost@@UEAAJXZ.c)
 *     ?s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1800F1F20 (-s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_UnSubClassParent@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x1800F22BC (-_UnSubClassParent@CAutoComplete@@IEAAXPEAUHWND__@@@Z.c)
 *     ??1CAutoComplete@@MEAA@XZ @ 0x1800F4548 (--1CAutoComplete@@MEAA@XZ.c)
 *     ?Cleanup@CAutoComplete@@IEAAXXZ @ 0x1800F4A84 (-Cleanup@CAutoComplete@@IEAAXXZ.c)
 *     ?s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1800F9E00 (-s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?s_SubclassProc@CCalendarControl@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1801A1CB0 (-s_SubclassProc@CCalendarControl@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_WizSubclassProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1801B8A20 (-_WizSubclassProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_DlgProc@CScopeDialog@@AEAAHI_K_J@Z @ 0x1801DBB58 (-_DlgProc@CScopeDialog@@AEAAHI_K_J@Z.c)
 *     ?SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z @ 0x180267A30 (-SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z.c)
 *     SHLimitInputEndSubclass @ 0x180267E20 (SHLimitInputEndSubclass.c)
 *     ?_SubclassBaseWndProc@CDropListControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802915D0 (-_SubclassBaseWndProc@CDropListControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SubclassWndProc@CDropListControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802916CC (-_SubclassWndProc@CDropListControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SubclassWndProc@CHyperlinkPropertyControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180291844 (-_SubclassWndProc@CHyperlinkPropertyControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_subclassProc@CTextPropertyControl@@AEAA_JPEAUHWND__@@I_K_J11@Z @ 0x18029197C (-_subclassProc@CTextPropertyControl@@AEAA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z @ 0x1802C71D0 (-_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z.c)
 *     ?_ReleaseListviewData@CSummaryPage@@AEAAXXZ @ 0x1802CF3A8 (-_ReleaseListviewData@CSummaryPage@@AEAAXXZ.c)
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18030FF78 (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_TreeViewSubclassWndProc@CRegTreeOptions@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x180330440 (-s_TreeViewSubclassWndProc@CRegTreeOptions@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180347BDC (-WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Destroy@CMultiComplete@@UEAAJXZ @ 0x1803F47D0 (-Destroy@CMultiComplete@@UEAAJXZ.c)
 *     ?_EditSubclassProc@CMultiComplete@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803F558C (-_EditSubclassProc@CMultiComplete@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_UnregisterToolbar@CSFToolbar@@IEAAXXZ @ 0x1804A0140 (-_UnregisterToolbar@CSFToolbar@@IEAAXXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180062F98 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

BOOL __stdcall RemoveWindowSubclass(HWND hWnd, SUBCLASSPROC pfnSubclass, UINT_PTR uIdSubclass)
{
  __int64 (__fastcall *v3)(HWND, SUBCLASSPROC, UINT_PTR); // rax

  v3 = (__int64 (__fastcall *)(HWND, SUBCLASSPROC, UINT_PTR))qword_1805EF860;
  if ( qword_1805EF860 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1805EF860, (const CHAR *)0x19C);
    v3 = (__int64 (__fastcall *)(HWND, SUBCLASSPROC, UINT_PTR))qword_1805EF860;
  }
  if ( v3 )
    LODWORD(v3) = v3(hWnd, pfnSubclass, uIdSubclass);
  return (int)v3;
}
