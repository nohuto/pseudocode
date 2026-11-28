/*
 * XREFs of ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x1800A35EC
 * Callers:
 *     InitPropVariantFromStringEx @ 0x1800A356C (InitPropVariantFromStringEx.c)
 *     ?_GetNameFromTable@CTTFProps@@AEAAJGPEAPEAG@Z @ 0x1800EB794 (-_GetNameFromTable@CTTFProps@@AEAAJGPEAPEAG@Z.c)
 *     ?GetVersion@CTTFProps@@UEAAJPEAPEAG@Z @ 0x1800EB980 (-GetVersion@CTTFProps@@UEAAJPEAPEAG@Z.c)
 *     ?_Initialize@CFilterCondition@@AEAAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@@Z @ 0x1801A59B4 (-_Initialize@CFilterCondition@@AEAAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@@Z.c)
 *     ?LaunchMSHelpTopic@@YAJPEBG@Z @ 0x1801C4804 (-LaunchMSHelpTopic@@YAJPEBG@Z.c)
 *     ?OnGetDefaultAccessibilityAction@CScopeDialog@@UEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x1801D88C0 (-OnGetDefaultAccessibilityAction@CScopeDialog@@UEAAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ @ 0x180203204 (-_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     ?GetDescription@CCommonParentUndoUnit@@UEAAJPEAPEAG@Z @ 0x18025DCC0 (-GetDescription@CCommonParentUndoUnit@@UEAAJPEAPEAG@Z.c)
 *     ?CLayoutFolderCB_CreateInstance@@YAJPEAVCLayoutFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEBGPEAPEAUIShellFolderViewCB@@@Z @ 0x18029A708 (-CLayoutFolderCB_CreateInstance@@YAJPEAVCLayoutFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEBG.c)
 *     ?v_OnGetName@CRatingsControl@@UEAAJPEAPEAG@Z @ 0x180358190 (-v_OnGetName@CRatingsControl@@UEAAJPEAPEAG@Z.c)
 *     ?v_OnGetValue@CRatingsControl@@UEAAJPEAPEAG@Z @ 0x180358250 (-v_OnGetValue@CRatingsControl@@UEAAJPEAPEAG@Z.c)
 *     ?GetCopyright@CFONProps@@UEAAJPEAPEAG@Z @ 0x180358530 (-GetCopyright@CFONProps@@UEAAJPEAPEAG@Z.c)
 *     ?v_OnGetName@CPropertyControlBase@@UEAAJPEAPEAG@Z @ 0x180391210 (-v_OnGetName@CPropertyControlBase@@UEAAJPEAPEAG@Z.c)
 *     ?v_OnGetValue@CPropertyControlBase@@UEAAJPEAPEAG@Z @ 0x1803912D0 (-v_OnGetValue@CPropertyControlBase@@UEAAJPEAPEAG@Z.c)
 *     ?OnGetDefaultAccessibilityAction@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x18039FDE0 (-OnGetDefaultAccessibilityAction@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?get_GroupBy@CShellFolderView@@UEAAJPEAPEAG@Z @ 0x180487070 (-get_GroupBy@CShellFolderView@@UEAAJPEAPEAG@Z.c)
 *     ?get_SortColumns@CShellFolderView@@UEAAJPEAPEAG@Z @ 0x180487340 (-get_SortColumns@CShellFolderView@@UEAAJPEAPEAG@Z.c)
 *     ?GetIconLocation@CShortcut@@UEAAJPEAPEAGPEAH@Z @ 0x18048E370 (-GetIconLocation@CShortcut@@UEAAJPEAPEAGPEAH@Z.c)
 *     ?get_Arguments@CShortcut@@UEAAJPEAPEAG@Z @ 0x18048E630 (-get_Arguments@CShortcut@@UEAAJPEAPEAG@Z.c)
 *     ?get_Description@CShortcut@@UEAAJPEAPEAG@Z @ 0x18048E6C0 (-get_Description@CShortcut@@UEAAJPEAPEAG@Z.c)
 *     ?get_Path@CShortcut@@UEAAJPEAPEAG@Z @ 0x18048E780 (-get_Path@CShortcut@@UEAAJPEAPEAG@Z.c)
 *     ?get_WorkingDirectory@CShortcut@@UEAAJPEAPEAG@Z @ 0x18048E8E0 (-get_WorkingDirectory@CShortcut@@UEAAJPEAPEAG@Z.c)
 *     ?get_accDefaultAction@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x1804A0C30 (-get_accDefaultAction@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHSysAllocString(const unsigned __int16 *a1, unsigned __int16 **a2)
{
  unsigned __int16 *v3; // rax

  if ( !a1 )
    a1 = &pszPath;
  v3 = SysAllocString(a1);
  *a2 = v3;
  return v3 == 0LL ? 0x8007000E : 0;
}
