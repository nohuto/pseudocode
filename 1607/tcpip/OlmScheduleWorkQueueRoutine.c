/*
 * XREFs of OlmScheduleWorkQueueRoutine @ 0x1C00ACC90
 * Callers:
 *     OlmTryToEnableRscOnInterface @ 0x1C0098238 (OlmTryToEnableRscOnInterface.c)
 *     OlmUpdateTcpInterfaceParameters @ 0x1C009F320 (OlmUpdateTcpInterfaceParameters.c)
 *     OlmNotifyOffloadEventInterface @ 0x1C00A95D0 (OlmNotifyOffloadEventInterface.c)
 *     OlmDisableRscOnInterface @ 0x1C01256A0 (OlmDisableRscOnInterface.c)
 * Callees:
 *     _OlmReferenceInterface @ 0x1C00A9A84 (_OlmReferenceInterface.c)
 */

__int64 __fastcall OlmScheduleWorkQueueRoutine(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 320);
  if ( (result & 0x100) == 0 )
  {
    *(_DWORD *)(a1 + 320) = result | 0x100;
    OlmReferenceInterface(a1, 4016, a3, a4);
    return NetioInsertWorkQueue(&OlmWorkQueue, a1 + 232);
  }
  return result;
}
