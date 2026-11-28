/*
 * XREFs of ??$Start@PEBG@PickerProviderAddFile@FilePickerTelemetryDesktop@@SA?AV01@$$QEAPEBG@Z @ 0x180473C3C
 * Callers:
 *     ?AddFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@PEAUIStorageFile@Storage@Windows@@PEAW4AddFileResult@Provider@Pickers@45@@Z @ 0x180475810 (-AddFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@PEAUIStorageFile@Storage@Windows@@PEAW4AddFi.c)
 * Callees:
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18047430C (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?StartActivity@PickerProviderAddFile@FilePickerTelemetryDesktop@@QEAAXPEBG@Z @ 0x180477434 (-StartActivity@PickerProviderAddFile@FilePickerTelemetryDesktop@@QEAAXPEBG@Z.c)
 */

FilePickerTelemetryDesktop::PickerProviderAddFile *__fastcall FilePickerTelemetryDesktop::PickerProviderAddFile::Start<unsigned short const *>(
        FilePickerTelemetryDesktop::PickerProviderAddFile *this,
        const unsigned __int16 **a2)
{
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &FilePickerTelemetryDesktop::PickerProviderAddFile::`vftable';
  FilePickerTelemetryDesktop::PickerProviderAddFile::StartActivity(this, *a2);
  return this;
}
