/*
 * XREFs of ??$Start@$$V@SaveFileToPickerProvider@FilePickerTelemetryDesktop@@SA?AV01@XZ @ 0x180479FC8
 * Callers:
 *     ??0CTargetFileRequest@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x18047A9D8 (--0CTargetFileRequest@@QEAA@VWeakRef@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18046032C (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?StartActivity@SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QEAAXXZ @ 0x18047C430 (-StartActivity@SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QEAAXXZ.c)
 */

FilePickerTelemetryDesktop::SaveFileToPickerProvider *__fastcall FilePickerTelemetryDesktop::SaveFileToPickerProvider::Start<>(
        FilePickerTelemetryDesktop::SaveFileToPickerProvider *this)
{
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"SaveFileToPickerProvider");
  *(_QWORD *)this = &FilePickerTelemetryDesktop::SaveFileToPickerProvider::`vftable';
  FilePickerTelemetryDesktop::SaveFileToPickerProvider::StartActivity(this);
  return this;
}
