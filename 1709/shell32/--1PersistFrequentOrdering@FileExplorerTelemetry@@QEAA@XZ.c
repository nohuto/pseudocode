/*
 * XREFs of ??1PersistFrequentOrdering@FileExplorerTelemetry@@QEAA@XZ @ 0x1803A0620
 * Callers:
 *     ?PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z @ 0x1803A2150 (-PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800AE2E0 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@.c)
 */

void __fastcall FileExplorerTelemetry::PersistFrequentOrdering::~PersistFrequentOrdering(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&FileExplorerTelemetry::PersistFrequentOrdering::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<FileExplorerLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
