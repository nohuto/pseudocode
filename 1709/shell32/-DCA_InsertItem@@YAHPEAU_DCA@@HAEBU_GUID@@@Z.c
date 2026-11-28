/*
 * XREFs of ?DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z @ 0x180026188
 * Callers:
 *     ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z @ 0x180049B50 (-_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV-$CDSA@I@@H@Z.c)
 *     ?_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x180095500 (-_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIcon.c)
 *     ?SetHandlerClsid@CDefFolderMenu@@UEAAJAEBU_GUID@@@Z @ 0x1801FE590 (-SetHandlerClsid@CDefFolderMenu@@UEAAJAEBU_GUID@@@Z.c)
 *     SHOpenPropSheetW @ 0x1802686D0 (SHOpenPropSheetW.c)
 * Callees:
 *     DCA_IsItemPresent @ 0x1800261E0 (DCA_IsItemPresent.c)
 *     DSA_InsertItem @ 0x1800773B0 (DSA_InsertItem.c)
 */

__int64 __fastcall DCA_InsertItem(HDSA hdsa, int i, const struct _GUID *pitem)
{
  unsigned int v6; // ebx

  v6 = 0;
  if ( !(unsigned int)DCA_IsItemPresent(hdsa) )
    LOBYTE(v6) = DSA_InsertItem(hdsa, i, pitem) != -1;
  return v6;
}
