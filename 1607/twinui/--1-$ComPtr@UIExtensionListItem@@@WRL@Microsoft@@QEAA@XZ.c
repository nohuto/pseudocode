/*
 * XREFs of ??1?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEAA@XZ @ 0x18026D380
 * Callers:
 *     ?GetAt@CExtensionList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180031D50 (-GetAt@CExtensionList@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     __GetExtensionListItemPropertyStoreForAppItem_::_1_::dtor$2 @ 0x18048954F (__GetExtensionListItemPropertyStoreForAppItem_--_1_--dtor$2.c)
 *     _CFilePickerController::GetAppExtensionListAsShellItemArray_::_1_::dtor$5 @ 0x18049550F (_CFilePickerController--GetAppExtensionListAsShellItemArray_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IExtensionListItem>::~ComPtr<IExtensionListItem>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<IExtensionListItem>::InternalRelease(a1);
}
