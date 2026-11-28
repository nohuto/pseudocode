/*
 * XREFs of _OlmDereferenceInterface @ 0x1C00A9A24
 * Callers:
 *     TcpTcbReceive @ 0x1C0042C80 (TcpTcbReceive.c)
 *     TcpGetAllGlobalParameters @ 0x1C008BDF0 (TcpGetAllGlobalParameters.c)
 *     TcpNlClientCleanupInterface @ 0x1C0098990 (TcpNlClientCleanupInterface.c)
 *     OlmNotifyOffloadEventInterface @ 0x1C00A95D0 (OlmNotifyOffloadEventInterface.c)
 *     OlmTimeoutHandler @ 0x1C00AA9C0 (OlmTimeoutHandler.c)
 *     OlmWorkQueueRoutine @ 0x1C00ACFD0 (OlmWorkQueueRoutine.c)
 *     OlmUpdateTcpGlobalParameters @ 0x1C00C1FE4 (OlmUpdateTcpGlobalParameters.c)
 *     CleanupConnectionBlock @ 0x1C0124E34 (CleanupConnectionBlock.c)
 *     InitializeConnectionBlock @ 0x1C0124FC4 (InitializeConnectionBlock.c)
 *     OlmCreateOcb @ 0x1C01254E8 (OlmCreateOcb.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C0125D80 (OlmNotifyRscIncompatibleCallout.c)
 *     OlmNotifyWakeEventInterface @ 0x1C0126074 (OlmNotifyWakeEventInterface.c)
 *     OlmSetTcpInterfaceParametersByLuid @ 0x1C0126B68 (OlmSetTcpInterfaceParametersByLuid.c)
 *     OlmUpdateStatistics @ 0x1C0126D4C (OlmUpdateStatistics.c)
 * Callees:
 *     RhAppendHistory @ 0x1C00A9ABC (RhAppendHistory.c)
 */

__int64 __fastcall OlmDereferenceInterface(__int64 P, int a2, __int64 a3, int a4)
{
  unsigned __int32 v5; // ebx

  if ( !*(_DWORD *)(P + 332) )
    KeBugCheck(0x1Cu);
  v5 = _InterlockedDecrement((volatile signed __int32 *)(P + 332));
  if ( OlmInterfaceHistory )
    RhAppendHistory(P, v5, a2, a4, P);
  if ( !v5 )
    ExFreePoolWithTag((PVOID)P, 0);
  return v5;
}
