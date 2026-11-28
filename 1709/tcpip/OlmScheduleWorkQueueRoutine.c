/*
 * XREFs of OlmScheduleWorkQueueRoutine @ 0x1C000B560
 * Callers:
 *     OlmUpdateTcpInterfaceParameters @ 0x1C00063F4 (OlmUpdateTcpInterfaceParameters.c)
 *     OlmNotifyOffloadEventInterface @ 0x1C000B90C (OlmNotifyOffloadEventInterface.c)
 *     OlmTryToEnableRscOnInterface @ 0x1C000F3D4 (OlmTryToEnableRscOnInterface.c)
 *     OlmDisableRscOnInterface @ 0x1C012B978 (OlmDisableRscOnInterface.c)
 * Callees:
 *     _OlmReferenceInterface @ 0x1C000B864 (_OlmReferenceInterface.c)
 */

__int64 __fastcall OlmScheduleWorkQueueRoutine(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 308);
  if ( (result & 0x100) == 0 )
  {
    *(_DWORD *)(a1 + 308) = result | 0x100;
    OlmReferenceInterface(a1, 4044LL);
    return NetioInsertWorkQueue(&OlmWorkQueue, a1 + 232);
  }
  return result;
}
