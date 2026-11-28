/*
 * XREFs of OlmScheduleWorkQueueRoutine @ 0x1C009DB34
 * Callers:
 *     OlmNotifyOffloadEventInterface @ 0x1C009DB8C (OlmNotifyOffloadEventInterface.c)
 *     OlmUpdateTcpInterfaceParameters @ 0x1C009E268 (OlmUpdateTcpInterfaceParameters.c)
 *     OlmTryToEnableRscOnInterface @ 0x1C009E924 (OlmTryToEnableRscOnInterface.c)
 *     OlmDisableRscOnInterface @ 0x1C011F0D0 (OlmDisableRscOnInterface.c)
 * Callees:
 *     _OlmReferenceInterface @ 0x1C009DCF8 (_OlmReferenceInterface.c)
 */

__int64 __fastcall OlmScheduleWorkQueueRoutine(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 320);
  if ( (result & 0x100) == 0 )
  {
    *(_DWORD *)(a1 + 320) = result | 0x100;
    OlmReferenceInterface(a1, 4016LL);
    return NetioInsertWorkQueue(&OlmWorkQueue, a1 + 232);
  }
  return result;
}
