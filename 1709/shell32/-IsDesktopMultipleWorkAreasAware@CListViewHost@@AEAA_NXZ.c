/*
 * XREFs of ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x18005ECE4
 * Callers:
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_368e919c65ad55fe31024211a16dfeb1___ @ 0x18005919C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_368e919c65ad55fe31024211a16dfeb1__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_847204219ae7f3a9ebd3e112751d4677___ @ 0x1800592F0 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_847204219ae7f3a9ebd3e112751d4677__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_03bf9dc6f48a00eb494eddfe31e5b8d4___ @ 0x180059438 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_03bf9dc6f48a00eb494eddfe31e5b8d4__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_7428625fe311367586e2d6c7c7b6310b___ @ 0x180059588 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_7428625fe311367586e2d6c7c7b6310b__.c)
 *     ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z @ 0x1800596C8 (-_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z.c)
 *     ?SetItemPosition@CListViewHost@@UEAAJHUtagPOINT@@@Z @ 0x18005ADC0 (-SetItemPosition@CListViewHost@@UEAAJHUtagPOINT@@@Z.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x18005AED4 (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     ?_SetIconSizeInternal@CListViewHost@@AEAAXI@Z @ 0x18005BBD8 (-_SetIconSizeInternal@CListViewHost@@AEAAXI@Z.c)
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x18005BD08 (-_ReleaseImageServices@CListViewHost@@AEAAXXZ.c)
 *     ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z @ 0x18005BE30 (-GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z.c)
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x18005BFE8 (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x18005C0F8 (-ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x18005C644 (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z @ 0x18005D140 (-OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z.c)
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x18005DA60 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x18005DFF0 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180060A40 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_9313b8311355fd4ab2aff5354c82d146___ @ 0x1803AFEE8 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_9313b8311355fd4ab2aff5354c82d146__.c)
 *     _lambda_1c8907fefb6c84d13f1f325f4a20fa98_::operator() @ 0x1803B0B48 (_lambda_1c8907fefb6c84d13f1f325f4a20fa98_--operator().c)
 *     ?ClearDesktopSorting@CListViewHost@@AEAAJXZ @ 0x1803B1144 (-ClearDesktopSorting@CListViewHost@@AEAAJXZ.c)
 *     ?_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z @ 0x1803B6554 (-_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z.c)
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1803B6B00 (-_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CListViewHost::IsDesktopMultipleWorkAreasAware(CListViewHost *this)
{
  bool result; // al

  result = 0;
  if ( (*((_BYTE *)this + 984) & 0x20) != 0 )
    return *((_BYTE *)this + 784) != 0;
  return result;
}
