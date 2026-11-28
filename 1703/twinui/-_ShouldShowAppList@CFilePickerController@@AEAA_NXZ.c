/*
 * XREFs of ?_ShouldShowAppList@CFilePickerController@@AEAA_NXZ @ 0x1803BAD40
 * Callers:
 *     ?GetAppExtensionListAsShellItemArray@CFilePickerController@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1803AE770 (-GetAppExtensionListAsShellItemArray@CFilePickerController@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?IncludeItem@CFilePickerController@@UEAAJPEAUIShellItem@@@Z @ 0x1803B0D00 (-IncludeItem@CFilePickerController@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?v_CalculateSupportedTypes@CFilePickerController@@MEAAXPEAU_tagpropertykey@@@Z @ 0x1803BAED0 (-v_CalculateSupportedTypes@CFilePickerController@@MEAAXPEAU_tagpropertykey@@@Z.c)
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x1803BAFB0 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 *     ?v_NavigateToInitialLocation@CFilePickerController@@MEAAJXZ @ 0x1803BBD60 (-v_NavigateToInitialLocation@CFilePickerController@@MEAAJXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CFilePickerController::_ShouldShowAppList(CFilePickerController *this)
{
  const PICKER_PARAMETERS *pParams; // rax

  pParams = this->_pParams;
  return (pParams->selectionModeFlags & 0x10) == 0 && pParams->type != PICKER_TYPE_FILE_UPDATE;
}
