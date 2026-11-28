/*
 * XREFs of ??1CommandHandlerInvokePerf@FileExplorerPerf@@QEAA@XZ @ 0x18007F58C
 * Callers:
 *     ?CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x1800BEDD8 (-CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18007F374 (-Destroy@-$ActivityBase@VFileExplorerPerf@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 */

void __fastcall FileExplorerPerf::CommandHandlerInvokePerf::~CommandHandlerInvokePerf(
        FileExplorerPerf::CommandHandlerInvokePerf *this)
{
  *(_QWORD *)this = &FileExplorerPerf::CommandHandlerInvokePerf::`vftable';
  wil::ActivityBase<FileExplorerPerf,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<FileExplorerPerf,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerPerf,1,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
