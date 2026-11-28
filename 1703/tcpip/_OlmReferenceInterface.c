/*
 * XREFs of _OlmReferenceInterface @ 0x1C0086380
 * Callers:
 *     TcpTcbReceive @ 0x1C0024D80 (TcpTcbReceive.c)
 *     FindAndReferenceOffloadInterface @ 0x1C006E0B4 (FindAndReferenceOffloadInterface.c)
 *     OlmNotifyAddInterface @ 0x1C0084A00 (OlmNotifyAddInterface.c)
 *     OlmScheduleWorkQueueRoutine @ 0x1C0085E10 (OlmScheduleWorkQueueRoutine.c)
 *     OlmTimeoutHandler @ 0x1C0085EE8 (OlmTimeoutHandler.c)
 *     TcpGetAllGlobalParameters @ 0x1C0096360 (TcpGetAllGlobalParameters.c)
 *     OlmUpdateTcpGlobalParameters @ 0x1C00BBA10 (OlmUpdateTcpGlobalParameters.c)
 *     OlmGetNextInterface @ 0x1C00BBA94 (OlmGetNextInterface.c)
 *     OlmNotifyWakeEventInterface @ 0x1C0125498 (OlmNotifyWakeEventInterface.c)
 *     OlmSetTcpInterfaceParametersByLuid @ 0x1C0125FE8 (OlmSetTcpInterfaceParametersByLuid.c)
 * Callees:
 *     RhAppendHistory @ 0x1C008647C (RhAppendHistory.c)
 */

__int64 __fastcall OlmReferenceInterface(__int64 a1, int a2, __int64 a3, int a4)
{
  signed __int32 v4; // ebx

  v4 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 320), 1u);
  if ( OlmInterfaceHistory )
    RhAppendHistory(a1, v4 + 1, a2, a4, a1);
  return (unsigned int)(v4 + 1);
}
