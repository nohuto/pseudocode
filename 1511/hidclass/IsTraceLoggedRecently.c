/*
 * XREFs of IsTraceLoggedRecently @ 0x1C000F680
 * Callers:
 *     TraceLoggingGetReportIdentifierFailed @ 0x1C00023F0 (TraceLoggingGetReportIdentifierFailed.c)
 *     TraceLoggingIrpIoctlFailed @ 0x1C000DB2C (TraceLoggingIrpIoctlFailed.c)
 * Callees:
 *     <none>
 */

char __fastcall IsTraceLoggedRecently(__int64 a1)
{
  __int64 v1; // rdx
  signed __int64 v2; // rax

  v1 = MEMORY[0xFFFFF78000000014];
  v2 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 1784), 0LL, 0LL);
  if ( v2 && v1 - v2 <= 864000000000LL )
    return 1;
  _InterlockedExchange64((volatile __int64 *)(a1 + 1784), v1);
  return 0;
}
