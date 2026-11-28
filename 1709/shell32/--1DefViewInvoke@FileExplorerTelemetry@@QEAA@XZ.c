/*
 * XREFs of ??1DefViewInvoke@FileExplorerTelemetry@@QEAA@XZ @ 0x1801BDDF8
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x1801D25CC (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800ACAF0 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 */

void __fastcall FileExplorerTelemetry::DefViewInvoke::~DefViewInvoke(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&FileExplorerTelemetry::DefViewInvoke::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
