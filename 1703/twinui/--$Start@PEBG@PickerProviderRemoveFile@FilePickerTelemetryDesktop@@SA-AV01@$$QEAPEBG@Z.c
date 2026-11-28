/*
 * XREFs of ??$Start@PEBG@PickerProviderRemoveFile@FilePickerTelemetryDesktop@@SA?AV01@$$QEAPEBG@Z @ 0x18038E6D4
 * Callers:
 *     ?RemoveFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@@Z @ 0x180391940 (-RemoveFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18038ED98 (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?StartActivity@PickerProviderRemoveFile@FilePickerTelemetryDesktop@@QEAAXPEBG@Z @ 0x180391CFC (-StartActivity@PickerProviderRemoveFile@FilePickerTelemetryDesktop@@QEAAXPEBG@Z.c)
 */

FilePickerTelemetryDesktop::PickerProviderRemoveFile *__fastcall FilePickerTelemetryDesktop::PickerProviderRemoveFile::Start<unsigned short const *>(
        FilePickerTelemetryDesktop::PickerProviderRemoveFile *result,
        const wchar_t **<args_0>,
        bool a3)
{
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "PickerProviderRemoveFile",
    a3);
  result->__vftable = (FilePickerTelemetryDesktop::PickerProviderRemoveFile_vtbl *)FilePickerTelemetryDesktop::PickerProviderRemoveFile::`vftable';
  FilePickerTelemetryDesktop::PickerProviderRemoveFile::StartActivity(result, *<args_0>);
  return result;
}
