/*
 * XREFs of _OlmReferenceInterface @ 0x1C009DCF8
 * Callers:
 *     TcpTcbReceive @ 0x1C0040060 (TcpTcbReceive.c)
 *     FindAndReferenceOffloadInterface @ 0x1C00827E0 (FindAndReferenceOffloadInterface.c)
 *     TcpGetAllGlobalParameters @ 0x1C0096DC0 (TcpGetAllGlobalParameters.c)
 *     OlmNotifyAddInterface @ 0x1C009D188 (OlmNotifyAddInterface.c)
 *     OlmTimeoutHandler @ 0x1C009D8B8 (OlmTimeoutHandler.c)
 *     OlmScheduleWorkQueueRoutine @ 0x1C009DB34 (OlmScheduleWorkQueueRoutine.c)
 *     OlmNotifyOffloadEventInterface @ 0x1C009DB8C (OlmNotifyOffloadEventInterface.c)
 *     OlmUpdateTcpGlobalParameters @ 0x1C00B9AD4 (OlmUpdateTcpGlobalParameters.c)
 *     OlmGetNextInterface @ 0x1C00B9B64 (OlmGetNextInterface.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C011F7B0 (OlmNotifyRscIncompatibleCallout.c)
 *     OlmNotifyWakeEventInterface @ 0x1C011FAA4 (OlmNotifyWakeEventInterface.c)
 *     OlmSetTcpInterfaceParametersByLuid @ 0x1C01207D4 (OlmSetTcpInterfaceParametersByLuid.c)
 * Callees:
 *     RhAppendHistory @ 0x1C009DD30 (RhAppendHistory.c)
 */

__int64 __fastcall OlmReferenceInterface(__int64 a1, int a2, __int64 a3, int a4)
{
  signed __int32 v4; // ebx

  v4 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 332), 1u);
  if ( OlmInterfaceHistory )
    RhAppendHistory(a1, v4 + 1, a2, a4, a1);
  return (unsigned int)(v4 + 1);
}
