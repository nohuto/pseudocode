/*
 * XREFs of ?TransferToMember@SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QEAA?AV12@XZ @ 0x180396BE0
 * Callers:
 *     ??0CTargetFileRequest@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x180395160 (--0CTargetFileRequest@@QEAA@VWeakRef@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x180394BB4 (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Para_ea_180394BB4.c)
 */

FilePickerTelemetryDesktop::SaveFileToPickerProvider *__fastcall FilePickerTelemetryDesktop::SaveFileToPickerProvider::TransferToMember(
        FilePickerTelemetryDesktop::SaveFileToPickerProvider *this,
        FilePickerTelemetryDesktop::SaveFileToPickerProvider *result)
{
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    this,
    0);
  result->__vftable = (FilePickerTelemetryDesktop::SaveFileToPickerProvider_vtbl *)FilePickerTelemetryDesktop::SaveFileToPickerProvider::`vftable';
  return result;
}
