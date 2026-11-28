/*
 * XREFs of ??$Start@$$V@SaveFileToPickerProvider@FilePickerTelemetryDesktop@@SA?AV01@XZ @ 0x1803947FC
 * Callers:
 *     ??0CTargetFileRequest@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x180395160 (--0CTargetFileRequest@@QEAA@VWeakRef@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18037B630 (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?StartActivity@SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QEAAXXZ @ 0x1803968A8 (-StartActivity@SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QEAAXXZ.c)
 */

FilePickerTelemetryDesktop::SaveFileToPickerProvider *__fastcall FilePickerTelemetryDesktop::SaveFileToPickerProvider::Start<>(
        FilePickerTelemetryDesktop::SaveFileToPickerProvider *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "SaveFileToPickerProvider",
    a3);
  result->__vftable = (FilePickerTelemetryDesktop::SaveFileToPickerProvider_vtbl *)FilePickerTelemetryDesktop::SaveFileToPickerProvider::`vftable';
  FilePickerTelemetryDesktop::SaveFileToPickerProvider::StartActivity(result);
  return result;
}
