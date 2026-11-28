/*
 * XREFs of ??1SendTo@FileExplorerTelemetry@@QEAA@XZ @ 0x180429158
 * Callers:
 *     ?InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804294D0 (-InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180322A4C (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 */

void __fastcall FileExplorerTelemetry::SendTo::~SendTo(FileExplorerTelemetry::SendTo *this)
{
  *(_QWORD *)this = &FileExplorerTelemetry::SendTo::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
