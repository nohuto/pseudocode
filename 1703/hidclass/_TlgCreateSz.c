/*
 * XREFs of _TlgCreateSz @ 0x1C00010E0
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C00021A0 (HidpIrpMajorDeviceControl.c)
 *     TraceLoggingIrpCloseFailed @ 0x1C000FF14 (TraceLoggingIrpCloseFailed.c)
 *     TraceLoggingIrpCreateFailed @ 0x1C000FFD4 (TraceLoggingIrpCreateFailed.c)
 *     TraceLoggingIrpInternalIoctlFailed @ 0x1C0010094 (TraceLoggingIrpInternalIoctlFailed.c)
 *     TraceLoggingIrpIoctlFailed @ 0x1C0010170 (TraceLoggingIrpIoctlFailed.c)
 *     TraceLoggingInterruptReadCompleteFailed @ 0x1C00115C8 (TraceLoggingInterruptReadCompleteFailed.c)
 *     TraceLoggingGetSetReportFailed @ 0x1C0013548 (TraceLoggingGetSetReportFailed.c)
 *     TraceLoggingIrqlTooHigh @ 0x1C0013638 (TraceLoggingIrqlTooHigh.c)
 *     TraceLoggingParserError @ 0x1C00136F8 (TraceLoggingParserError.c)
 *     TraceLoggingParserErrorWithParam @ 0x1C00137B8 (TraceLoggingParserErrorWithParam.c)
 *     TraceLoggingStrSafeOverflow @ 0x1C0013894 (TraceLoggingStrSafeOverflow.c)
 *     TraceLoggingIntegerOverflow @ 0x1C0015E38 (TraceLoggingIntegerOverflow.c)
 *     TraceLoggingDeviceResetNotificationFailed @ 0x1C0019A1C (TraceLoggingDeviceResetNotificationFailed.c)
 * Callees:
 *     <none>
 */

void __stdcall TlgCreateSz(PEVENT_DATA_DESCRIPTOR pDesc, LPCSTR psz)
{
  __int64 v2; // rax
  LPCSTR v3; // r8

  LODWORD(v2) = 0;
  v3 = File;
  if ( psz )
  {
    v3 = psz;
    v2 = -1LL;
    do
      ++v2;
    while ( psz[v2] );
  }
  pDesc->Reserved = 0;
  pDesc->Size = v2 + 1;
  pDesc->Ptr = (unsigned __int64)v3;
}
