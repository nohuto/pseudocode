/*
 * XREFs of NtfsOnDiskFull @ 0x1C017DCF4
 * Callers:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCommonRead @ 0x1C0012B80 (NtfsCommonRead.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsThrottle @ 0x1C0044598 (NtfsThrottle.c)
 *     NtfsPostSpecial @ 0x1C0124F60 (NtfsPostSpecial.c)
 */

void __fastcall NtfsOnDiskFull(__int64 a1)
{
  char v2; // si
  _UNICODE_STRING *v3; // rbx
  PEPROCESS CurrentProcess; // rax
  const CHAR *ProcessImageFileName; // rax
  _UNICODE_STRING *PoolWithTag; // rax
  _STRING DestinationString; // [rsp+40h] [rbp-18h] BYREF

  v2 = 0;
  v3 = 0LL;
  if ( *(_QWORD *)(a1 + 64) )
  {
    CurrentProcess = IoGetCurrentProcess();
    ProcessImageFileName = (const CHAR *)PsGetProcessImageFileName(CurrentProcess);
    RtlInitString(&DestinationString, ProcessImageFileName);
    if ( (unsigned __int8)ExTryAcquirePushLockExclusiveEx(*(_QWORD *)(a1 + 64) + 8208LL, 0LL) )
    {
      v2 = 1;
      if ( NtfsThrottle(*(_QWORD *)(a1 + 64) + 8216LL, &DestinationString) )
      {
        ExReleasePushLockEx(*(_QWORD *)(a1 + 64) + 8208LL, 0LL);
        v2 = 0;
        PoolWithTag = (_UNICODE_STRING *)ExAllocatePoolWithTag(PagedPool, 0x30uLL, 0x6146744Eu);
        v3 = PoolWithTag;
        if ( PoolWithTag )
        {
          PoolWithTag->Buffer = (PWCH)&PoolWithTag[1];
          PoolWithTag->MaximumLength = 30;
          if ( RtlAnsiStringToUnicodeString(PoolWithTag, &DestinationString, 0) >= 0 )
          {
            NtfsPostSpecial(a1, *(_QWORD *)(a1 + 64), (__int64 (__fastcall *)(int))&NtfsOnDiskFullWorker, v3, 23);
            v3 = 0LL;
          }
        }
      }
    }
  }
  if ( v2 )
    ExReleasePushLockEx(*(_QWORD *)(a1 + 64) + 8208LL, 0LL);
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
}
