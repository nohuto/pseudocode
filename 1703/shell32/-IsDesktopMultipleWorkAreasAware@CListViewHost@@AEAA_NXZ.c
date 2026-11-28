/*
 * XREFs of ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800CC2CC
 * Callers:
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_aae198e340d9b76099c0f09273a24a53___ @ 0x1800C6564 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_aae198e340d9b76099c0f09273a24a53__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_db627b34d08756441365ddad67c396c3___ @ 0x1800C66AC (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_db627b34d08756441365ddad67c396c3__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_d68b70f9fcb412b6e564b17d1fedf5cc___ @ 0x1800C6800 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_d68b70f9fcb412b6e564b17d1fedf5cc__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_c80367455b4a6ee4b90ef807b16de1bb___ @ 0x1800C6960 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_c80367455b4a6ee4b90ef807b16de1bb__.c)
 *     ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z @ 0x1800C6ABC (-_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z.c)
 *     ?SetItemPosition@CListViewHost@@UEAAJHUtagPOINT@@@Z @ 0x1800C8060 (-SetItemPosition@CListViewHost@@UEAAJHUtagPOINT@@@Z.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x1800C83A4 (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x1800C93A4 (-_ReleaseImageServices@CListViewHost@@AEAAXXZ.c)
 *     ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z @ 0x1800C9488 (-GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z.c)
 *     ?_SetIconSizeInternal@CListViewHost@@AEAAXI@Z @ 0x1800C94F4 (-_SetIconSizeInternal@CListViewHost@@AEAAXI@Z.c)
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x1800C9708 (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1800C9824 (-ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1800C9D60 (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z @ 0x1800CA990 (-OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z.c)
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x1800CB1E0 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?ForceSnapToGridIfEnabled@CListViewHost@@AEAAXXZ @ 0x1800CB840 (-ForceSnapToGridIfEnabled@CListViewHost@@AEAAXXZ.c)
 *     _lambda_4d0146e342da8179da9ff11061b8e26a_::operator() @ 0x180111998 (_lambda_4d0146e342da8179da9ff11061b8e26a_--operator().c)
 *     _lambda_b9040b4f860c89f38a76563269518c37_::operator() @ 0x180111C20 (_lambda_b9040b4f860c89f38a76563269518c37_--operator().c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_195ea4fe4cda66efb1b25aed7165de39___ @ 0x1803AC3A8 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_195ea4fe4cda66efb1b25aed7165de39__.c)
 *     ?ClearDesktopSorting@CListViewHost@@AEAAJXZ @ 0x1803AD2E4 (-ClearDesktopSorting@CListViewHost@@AEAAJXZ.c)
 *     ?_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z @ 0x1803B2030 (-_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z.c)
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1803B25F4 (-_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CListViewHost::IsDesktopMultipleWorkAreasAware(CListViewHost *this)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( (*((_BYTE *)this + 992) & 0x20) != 0 )
    return *((_BYTE *)this + 792) != 0;
  return result;
}
