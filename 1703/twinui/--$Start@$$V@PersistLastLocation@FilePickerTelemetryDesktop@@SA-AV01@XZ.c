/*
 * XREFs of ??$Start@$$V@PersistLastLocation@FilePickerTelemetryDesktop@@SA?AV01@XZ @ 0x1803BC680
 * Callers:
 *     ?PersistLastLocation@CPickerStatePersistence@@QEAAJPEAUIShellItem@@@Z @ 0x1803BCB08 (-PersistLastLocation@CPickerStatePersistence@@QEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18037B630 (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?StartActivity@PersistLastLocation@FilePickerTelemetryDesktop@@QEAAXXZ @ 0x1803BCFF4 (-StartActivity@PersistLastLocation@FilePickerTelemetryDesktop@@QEAAXXZ.c)
 */

FilePickerTelemetryDesktop::PersistLastLocation *__fastcall FilePickerTelemetryDesktop::PersistLastLocation::Start<>(
        FilePickerTelemetryDesktop::PersistLastLocation *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "PersistLastLocation",
    a3);
  result->__vftable = (FilePickerTelemetryDesktop::PersistLastLocation_vtbl *)FilePickerTelemetryDesktop::PersistLastLocation::`vftable';
  FilePickerTelemetryDesktop::PersistLastLocation::StartActivity(result);
  return result;
}
