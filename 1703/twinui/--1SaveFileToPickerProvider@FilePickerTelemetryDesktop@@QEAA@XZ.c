/*
 * XREFs of ??1SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QEAA@XZ @ 0x180395568
 * Callers:
 *     ??0CTargetFileRequest@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x180395160 (--0CTargetFileRequest@@QEAA@VWeakRef@WRL@Microsoft@@@Z.c)
 *     _CTargetFileRequest::CTargetFileRequest_::_1_::dtor$3 @ 0x1803953C0 (_CTargetFileRequest--CTargetFileRequest_--_1_--dtor$3.c)
 *     _CTargetFileRequest::CTargetFileRequest_::_1_::dtor$6 @ 0x1803953F6 (_CTargetFileRequest--CTargetFileRequest_--_1_--dtor$6.c)
 *     _CTargetFileRequest::CTargetFileRequest_::_1_::dtor$7 @ 0x180395402 (_CTargetFileRequest--CTargetFileRequest_--_1_--dtor$7.c)
 *     ??_ECTargetFileRequest@@UEAAPEAXI@Z @ 0x180395940 (--_ECTargetFileRequest@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18037E8E8 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 */

void __fastcall FilePickerTelemetryDesktop::SaveFileToPickerProvider::~SaveFileToPickerProvider(
        FilePickerTelemetryDesktop::SaveFileToPickerProvider *this)
{
  this->__vftable = (FilePickerTelemetryDesktop::SaveFileToPickerProvider_vtbl *)FilePickerTelemetryDesktop::SaveFileToPickerProvider::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
