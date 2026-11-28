/*
 * XREFs of ??$Start@PEBG@PickerProviderAddFile@FilePickerTelemetryDesktop@@SA?AV01@$$QEAPEBG@Z @ 0x18038E694
 * Callers:
 *     ?AddFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@PEAUIStorageFile@Storage@Windows@@PEAW4AddFileResult@Provider@Pickers@45@@Z @ 0x180390000 (-AddFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@PEAUIStorageFile@Storage@Windows@@PEAW4AddFi.c)
 * Callees:
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18038ED98 (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?StartActivity@PickerProviderAddFile@FilePickerTelemetryDesktop@@QEAAXPEBG@Z @ 0x180391C0C (-StartActivity@PickerProviderAddFile@FilePickerTelemetryDesktop@@QEAAXPEBG@Z.c)
 */

FilePickerTelemetryDesktop::PickerProviderAddFile *__fastcall FilePickerTelemetryDesktop::PickerProviderAddFile::Start<unsigned short const *>(
        FilePickerTelemetryDesktop::PickerProviderAddFile *result,
        const wchar_t **<args_0>,
        bool a3)
{
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "PickerProviderAddFile",
    a3);
  result->__vftable = (FilePickerTelemetryDesktop::PickerProviderAddFile_vtbl *)FilePickerTelemetryDesktop::PickerProviderAddFile::`vftable';
  FilePickerTelemetryDesktop::PickerProviderAddFile::StartActivity(result, *<args_0>);
  return result;
}
