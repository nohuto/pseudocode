/*
 * XREFs of ??1HostedApplicationTerminated@FilePickerTelemetryDesktop@@QEAA@XZ @ 0x18037CE70
 * Callers:
 *     _CAppInstanceView::OnHostedApplicationTerminated_::_1_::dtor$1 @ 0x180383726 (_CAppInstanceView--OnHostedApplicationTerminated_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18037E8E8 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 */

void __fastcall FilePickerTelemetryDesktop::HostedApplicationTerminated::~HostedApplicationTerminated(
        FilePickerTelemetryDesktop::HostedApplicationTerminated *this)
{
  this->__vftable = (FilePickerTelemetryDesktop::HostedApplicationTerminated_vtbl *)FilePickerTelemetryDesktop::HostedApplicationTerminated::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
