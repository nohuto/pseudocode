/*
 * XREFs of ??$Start@$$V@PerformPostPickerTasks@FilePickerTelemetryDesktop@@SA?AV01@XZ @ 0x1803ABB78
 * Callers:
 *     ?v_PerformPostPickerTasks@CFilePickerController@@MEAAXPEAUPICKER_RESULTS@@@Z @ 0x1803BC1C0 (-v_PerformPostPickerTasks@CFilePickerController@@MEAAXPEAUPICKER_RESULTS@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18037B630 (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?StartActivity@PerformPostPickerTasks@FilePickerTelemetryDesktop@@QEAAXXZ @ 0x1803B95FC (-StartActivity@PerformPostPickerTasks@FilePickerTelemetryDesktop@@QEAAXXZ.c)
 */

FilePickerTelemetryDesktop::PerformPostPickerTasks *__fastcall FilePickerTelemetryDesktop::PerformPostPickerTasks::Start<>(
        FilePickerTelemetryDesktop::PerformPostPickerTasks *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "PerformPostPickerTasks",
    a3);
  result->__vftable = (FilePickerTelemetryDesktop::PerformPostPickerTasks_vtbl *)FilePickerTelemetryDesktop::PerformPostPickerTasks::`vftable';
  FilePickerTelemetryDesktop::PerformPostPickerTasks::StartActivity(result);
  return result;
}
