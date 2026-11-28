/*
 * XREFs of ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x1800879DC
 * Callers:
 *     ??1CImageData@@EEAA@XZ @ 0x18001D22C (--1CImageData@@EEAA@XZ.c)
 *     ??1CBrowserProgressAggregatorConnector@@EEAA@XZ @ 0x180065618 (--1CBrowserProgressAggregatorConnector@@EEAA@XZ.c)
 *     ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ @ 0x180065838 (-Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ.c)
 *     ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x180066EC0 (--1CBrowserProgressAggregator@@EEAA@XZ.c)
 *     ?s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180095390 (-s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ @ 0x180097190 (-LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ.c)
 *     ?SetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z @ 0x1800A5D60 (-SetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z.c)
 *     CWindowPropStore_CreateInstance @ 0x1800A62C0 (CWindowPropStore_CreateInstance.c)
 *     ?ToggleVisibleColumn@CDefView@@UEAAXAEBU_tagpropertykey@@@Z @ 0x1801CA910 (-ToggleVisibleColumn@CDefView@@UEAAXAEBU_tagpropertykey@@@Z.c)
 *     ??_GCTopViewDescription@@AEAAPEAXI@Z @ 0x1801DF2E8 (--_GCTopViewDescription@@AEAAPEAXI@Z.c)
 *     ?GetCount@CWindowPropStore@@UEAAJPEAK@Z @ 0x180266770 (-GetCount@CWindowPropStore@@UEAAJPEAK@Z.c)
 *     ?ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z @ 0x18026AD08 (-ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z.c)
 *     ?_OnColumnOrderChanged@CListViewHost@@AEAAXXZ @ 0x1803B6944 (-_OnColumnOrderChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     DSA_Destroy @ 0x1800BDCC0 (DSA_Destroy.c)
 */

BOOL __fastcall CDSA_Base<_tagpropertykey>::Destroy(struct _DSA **a1)
{
  BOOL result; // eax
  struct _DSA *v3; // rcx

  result = 1;
  v3 = *a1;
  if ( v3 )
  {
    result = DSA_Destroy(v3);
    *a1 = 0LL;
  }
  return result;
}
