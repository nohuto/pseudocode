/*
 * XREFs of _OlmDereferenceInterface @ 0x1C009DCA4
 * Callers:
 *     TcpTcbReceive @ 0x1C0040060 (TcpTcbReceive.c)
 *     OlmCreateOcb @ 0x1C0082780 (OlmCreateOcb.c)
 *     TcpGetAllGlobalParameters @ 0x1C0096DC0 (TcpGetAllGlobalParameters.c)
 *     TcpNlClientCleanupInterface @ 0x1C009D110 (TcpNlClientCleanupInterface.c)
 *     OlmTimeoutHandler @ 0x1C009D8B8 (OlmTimeoutHandler.c)
 *     OlmWorkQueueRoutine @ 0x1C009DA00 (OlmWorkQueueRoutine.c)
 *     OlmNotifyOffloadEventInterface @ 0x1C009DB8C (OlmNotifyOffloadEventInterface.c)
 *     OlmUpdateTcpGlobalParameters @ 0x1C00B9AD4 (OlmUpdateTcpGlobalParameters.c)
 *     CleanupConnectionBlock @ 0x1C011E9E8 (CleanupConnectionBlock.c)
 *     InitializeConnectionBlock @ 0x1C011EB20 (InitializeConnectionBlock.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C011F7B0 (OlmNotifyRscIncompatibleCallout.c)
 *     OlmNotifyWakeEventInterface @ 0x1C011FAA4 (OlmNotifyWakeEventInterface.c)
 *     OlmSetTcpInterfaceParametersByLuid @ 0x1C01207D4 (OlmSetTcpInterfaceParametersByLuid.c)
 *     OlmUpdateStatistics @ 0x1C01209B8 (OlmUpdateStatistics.c)
 * Callees:
 *     RhAppendHistory @ 0x1C009DD30 (RhAppendHistory.c)
 */

__int64 __fastcall OlmDereferenceInterface(volatile signed __int32 *P, int a2, __int64 a3, int a4)
{
  unsigned __int32 v5; // ebx

  v5 = _InterlockedDecrement(P + 83);
  if ( OlmInterfaceHistory )
    RhAppendHistory((_DWORD)P, v5, a2, a4, (__int64)P);
  if ( !v5 )
    ExFreePoolWithTag((PVOID)P, 0);
  return v5;
}
