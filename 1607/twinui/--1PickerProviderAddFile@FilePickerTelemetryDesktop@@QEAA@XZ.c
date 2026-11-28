/*
 * XREFs of ??1PickerProviderAddFile@FilePickerTelemetryDesktop@@QEAA@XZ @ 0x180474FDC
 * Callers:
 *     _CFileOpenPickerUIBase::AddFile_::_1_::dtor$1 @ 0x1804759F9 (_CFileOpenPickerUIBase--AddFile_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180475ED8 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 */

void __fastcall FilePickerTelemetryDesktop::PickerProviderAddFile::~PickerProviderAddFile(
        FilePickerTelemetryDesktop::PickerProviderAddFile *this)
{
  *(_QWORD *)this = &FilePickerTelemetryDesktop::PickerProviderAddFile::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
