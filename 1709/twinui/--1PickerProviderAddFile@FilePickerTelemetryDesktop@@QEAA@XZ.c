/*
 * XREFs of ??1PickerProviderAddFile@FilePickerTelemetryDesktop@@QEAA@XZ @ 0x18035AA84
 * Callers:
 *     _CFileOpenPickerUIBase::AddFile_::_1_::dtor$1 @ 0x18035B35E (_CFileOpenPickerUIBase--AddFile_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18035B564 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 */

void __fastcall FilePickerTelemetryDesktop::PickerProviderAddFile::~PickerProviderAddFile(
        FilePickerTelemetryDesktop::PickerProviderAddFile *this)
{
  this->__vftable = (FilePickerTelemetryDesktop::PickerProviderAddFile_vtbl *)FilePickerTelemetryDesktop::PickerProviderAddFile::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
