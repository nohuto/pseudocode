/*
 * XREFs of ??1ShowPickerWindow@FilePickerTelemetryDesktop@@QEAA@XZ @ 0x1803483F4
 * Callers:
 *     _CAppInstanceView::CompleteFileUpdate_::_1_::dtor$0 @ 0x18034947E (_CAppInstanceView--CompleteFileUpdate_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180349C18 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 */

void __fastcall FilePickerTelemetryDesktop::ShowPickerWindow::~ShowPickerWindow(
        FilePickerTelemetryDesktop::ShowPickerWindow *this)
{
  this->__vftable = (FilePickerTelemetryDesktop::ShowPickerWindow_vtbl *)FilePickerTelemetryDesktop::ShowPickerWindow::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
