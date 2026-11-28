/*
 * XREFs of NtfsOnDiskFull @ 0x1C0173578
 * Callers:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsThrottle @ 0x1C0034408 (NtfsThrottle.c)
 *     NtfsPostSpecial @ 0x1C0148150 (NtfsPostSpecial.c)
 */

void __fastcall NtfsOnDiskFull(__int64 a1)
{
  _UNICODE_STRING *PoolWithTag; // rdi
  PEPROCESS CurrentProcess; // rax
  const CHAR *ProcessImageFileName; // rax
  char v5; // [rsp+30h] [rbp-28h]
  _STRING DestinationString; // [rsp+40h] [rbp-18h] BYREF

  v5 = 0;
  PoolWithTag = 0LL;
  if ( *(_QWORD *)(a1 + 64) )
  {
    CurrentProcess = IoGetCurrentProcess();
    ProcessImageFileName = (const CHAR *)PsGetProcessImageFileName(CurrentProcess);
    RtlInitString(&DestinationString, ProcessImageFileName);
    if ( (unsigned __int8)ExTryAcquirePushLockExclusiveEx(*(_QWORD *)(a1 + 64) + 8232LL, 0LL) )
    {
      v5 = 1;
      if ( NtfsThrottle(*(_QWORD *)(a1 + 64) + 8240LL, &DestinationString) )
      {
        ExReleasePushLockEx(*(_QWORD *)(a1 + 64) + 8232LL, 0LL);
        v5 = 0;
        PoolWithTag = (_UNICODE_STRING *)ExAllocatePoolWithTag(PagedPool, 0x30uLL, 0x6146744Eu);
        if ( PoolWithTag )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(a1 + 64) + 8864LL));
          PoolWithTag->Buffer = (PWCH)&PoolWithTag[1];
          PoolWithTag->MaximumLength = 30;
          if ( RtlAnsiStringToUnicodeString(PoolWithTag, &DestinationString, 0) >= 0 )
          {
            NtfsPostSpecial(
              a1,
              *(_QWORD *)(a1 + 64),
              (__int64 (__fastcall *)(int))&NtfsOnDiskFullWorker,
              PoolWithTag,
              22);
            PoolWithTag = 0LL;
          }
        }
      }
    }
  }
  if ( v5 )
    ExReleasePushLockEx(*(_QWORD *)(a1 + 64) + 8232LL, 0LL);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
}
