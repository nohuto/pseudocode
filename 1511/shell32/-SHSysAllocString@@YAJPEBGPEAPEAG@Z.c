/*
 * XREFs of ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x1800AA50C
 * Callers:
 *     ?CLayoutFolderCB_CreateInstance@@YAJPEAVCLayoutFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEBGPEAPEAUIShellFolderViewCB@@@Z @ 0x180043C50 (-CLayoutFolderCB_CreateInstance@@YAJPEAVCLayoutFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEBG.c)
 *     ?InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z @ 0x1800AA470 (-InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetNameFromTable@CTTFProps@@AEAAJGPEAPEAG@Z @ 0x180132278 (-_GetNameFromTable@CTTFProps@@AEAAJGPEAPEAG@Z.c)
 *     ?GetVersion@CTTFProps@@UEAAJPEAPEAG@Z @ 0x180132470 (-GetVersion@CTTFProps@@UEAAJPEAPEAG@Z.c)
 *     ?_Initialize@CFilterCondition@@AEAAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@@Z @ 0x18014E320 (-_Initialize@CFilterCondition@@AEAAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@@Z.c)
 *     ?_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ @ 0x1802556B0 (-_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     ?GetDescription@CCommonParentUndoUnit@@UEAAJPEAPEAG@Z @ 0x1802BDFC0 (-GetDescription@CCommonParentUndoUnit@@UEAAJPEAPEAG@Z.c)
 *     ?GetCopyright@CFONProps@@UEAAJPEAPEAG@Z @ 0x180385ED0 (-GetCopyright@CFONProps@@UEAAJPEAPEAG@Z.c)
 *     ?v_OnGetName@CRatingsControl@@UEAAJPEAPEAG@Z @ 0x180394BC0 (-v_OnGetName@CRatingsControl@@UEAAJPEAPEAG@Z.c)
 *     ?v_OnGetValue@CRatingsControl@@UEAAJPEAPEAG@Z @ 0x180394C90 (-v_OnGetValue@CRatingsControl@@UEAAJPEAPEAG@Z.c)
 *     ?OnGetDefaultAccessibilityAction@CScopeDialog@@UEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x1803A9A80 (-OnGetDefaultAccessibilityAction@CScopeDialog@@UEAAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?OnGetDefaultAccessibilityAction@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x1804115A0 (-OnGetDefaultAccessibilityAction@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_TrySimpleParse@CFSFolder@@IEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x18042C60C (-_TrySimpleParse@CFSFolder@@IEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?v_OnGetName@CPropertyControlBase@@UEAAJPEAPEAG@Z @ 0x18046B170 (-v_OnGetName@CPropertyControlBase@@UEAAJPEAPEAG@Z.c)
 *     ?v_OnGetValue@CPropertyControlBase@@UEAAJPEAPEAG@Z @ 0x18046B240 (-v_OnGetValue@CPropertyControlBase@@UEAAJPEAPEAG@Z.c)
 *     LaunchMSHelpTopic @ 0x180505D10 (LaunchMSHelpTopic.c)
 *     ?get_GroupBy@CShellFolderView@@UEAAJPEAPEAG@Z @ 0x180536D30 (-get_GroupBy@CShellFolderView@@UEAAJPEAPEAG@Z.c)
 *     ?get_SortColumns@CShellFolderView@@UEAAJPEAPEAG@Z @ 0x1805370B0 (-get_SortColumns@CShellFolderView@@UEAAJPEAPEAG@Z.c)
 *     ?GetIconLocation@CShortcut@@UEAAJPEAPEAGPEAH@Z @ 0x180539590 (-GetIconLocation@CShortcut@@UEAAJPEAPEAGPEAH@Z.c)
 *     ?get_Arguments@CShortcut@@UEAAJPEAPEAG@Z @ 0x180539940 (-get_Arguments@CShortcut@@UEAAJPEAPEAG@Z.c)
 *     ?get_Description@CShortcut@@UEAAJPEAPEAG@Z @ 0x1805399F0 (-get_Description@CShortcut@@UEAAJPEAPEAG@Z.c)
 *     ?get_Path@CShortcut@@UEAAJPEAPEAG@Z @ 0x180539B00 (-get_Path@CShortcut@@UEAAJPEAPEAG@Z.c)
 *     ?get_WorkingDirectory@CShortcut@@UEAAJPEAPEAG@Z @ 0x180539CC0 (-get_WorkingDirectory@CShortcut@@UEAAJPEAPEAG@Z.c)
 *     ?get_accDefaultAction@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x18054EC20 (-get_accDefaultAction@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHSysAllocString(OLECHAR *psz, unsigned __int16 **a2)
{
  const OLECHAR *v2; // rax
  unsigned __int16 *v4; // rax

  v2 = &pvParam;
  if ( psz )
    v2 = psz;
  v4 = SysAllocString(v2);
  *a2 = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
