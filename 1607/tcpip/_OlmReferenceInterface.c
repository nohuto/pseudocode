/*
 * XREFs of _OlmReferenceInterface @ 0x1C00A9A84
 * Callers:
 *     TcpTcbReceive @ 0x1C0042C80 (TcpTcbReceive.c)
 *     TcpGetAllGlobalParameters @ 0x1C008BDF0 (TcpGetAllGlobalParameters.c)
 *     OlmNotifyAddInterface @ 0x1C00A2090 (OlmNotifyAddInterface.c)
 *     OlmNotifyOffloadEventInterface @ 0x1C00A95D0 (OlmNotifyOffloadEventInterface.c)
 *     OlmTimeoutHandler @ 0x1C00AA9C0 (OlmTimeoutHandler.c)
 *     OlmScheduleWorkQueueRoutine @ 0x1C00ACC90 (OlmScheduleWorkQueueRoutine.c)
 *     OlmUpdateTcpGlobalParameters @ 0x1C00C1FE4 (OlmUpdateTcpGlobalParameters.c)
 *     OlmGetNextInterface @ 0x1C00C2074 (OlmGetNextInterface.c)
 *     FindAndReferenceOffloadInterface @ 0x1C0124F4C (FindAndReferenceOffloadInterface.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C0125D80 (OlmNotifyRscIncompatibleCallout.c)
 *     OlmNotifyWakeEventInterface @ 0x1C0126074 (OlmNotifyWakeEventInterface.c)
 *     OlmSetTcpInterfaceParametersByLuid @ 0x1C0126B68 (OlmSetTcpInterfaceParametersByLuid.c)
 * Callees:
 *     RhAppendHistory @ 0x1C00A9ABC (RhAppendHistory.c)
 */

__int64 __fastcall OlmReferenceInterface(__int64 a1, int a2, __int64 a3, int a4)
{
  signed __int32 v4; // ebx

  v4 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 332), 1u);
  if ( OlmInterfaceHistory )
    RhAppendHistory(a1, v4 + 1, a2, a4, a1);
  return (unsigned int)(v4 + 1);
}
