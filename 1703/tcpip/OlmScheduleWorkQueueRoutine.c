/*
 * XREFs of OlmScheduleWorkQueueRoutine @ 0x1C0085E10
 * Callers:
 *     OlmTryToEnableRscOnInterface @ 0x1C0082F88 (OlmTryToEnableRscOnInterface.c)
 *     OlmUpdateTcpInterfaceParameters @ 0x1C0083000 (OlmUpdateTcpInterfaceParameters.c)
 *     OlmNotifyOffloadEventInterface @ 0x1C0086244 (OlmNotifyOffloadEventInterface.c)
 *     OlmDisableRscOnInterface @ 0x1C0124A38 (OlmDisableRscOnInterface.c)
 * Callees:
 *     _OlmReferenceInterface @ 0x1C0086380 (_OlmReferenceInterface.c)
 */

__int64 __fastcall OlmScheduleWorkQueueRoutine(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 308);
  if ( (result & 0x100) == 0 )
  {
    *(_DWORD *)(a1 + 308) = result | 0x100;
    OlmReferenceInterface(a1, 4029LL);
    return NetioInsertWorkQueue(&OlmWorkQueue, a1 + 232);
  }
  return result;
}
