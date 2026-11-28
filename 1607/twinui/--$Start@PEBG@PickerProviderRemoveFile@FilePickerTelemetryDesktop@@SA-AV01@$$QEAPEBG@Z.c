/*
 * XREFs of ??$Start@PEBG@PickerProviderRemoveFile@FilePickerTelemetryDesktop@@SA?AV01@$$QEAPEBG@Z @ 0x180473C84
 * Callers:
 *     ?RemoveFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@@Z @ 0x180477160 (-RemoveFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18047430C (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?StartActivity@PickerProviderRemoveFile@FilePickerTelemetryDesktop@@QEAAXPEBG@Z @ 0x180477524 (-StartActivity@PickerProviderRemoveFile@FilePickerTelemetryDesktop@@QEAAXPEBG@Z.c)
 */

FilePickerTelemetryDesktop::PickerProviderRemoveFile *__fastcall FilePickerTelemetryDesktop::PickerProviderRemoveFile::Start<unsigned short const *>(
        FilePickerTelemetryDesktop::PickerProviderRemoveFile *this,
        const unsigned __int16 **a2)
{
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &FilePickerTelemetryDesktop::PickerProviderRemoveFile::`vftable';
  FilePickerTelemetryDesktop::PickerProviderRemoveFile::StartActivity(this, *a2);
  return this;
}
