/*
 * XREFs of _TlgCreateWsz @ 0x1800221AC
 * Callers:
 *     ?ReportTelemetryFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z @ 0x180020188 (-ReportTelemetryFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z.c)
 *     ?ReportTraceLoggingFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z @ 0x180020308 (-ReportTraceLoggingFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z.c)
 * Callees:
 *     <none>
 */

void __stdcall TlgCreateWsz(PEVENT_DATA_DESCRIPTOR pDesc, LPCWSTR pwsz)
{
  void *SubAuthority; // r8
  __int64 v3; // rax

  SubAuthority = ATL::Sids::SecurityNTAuthority.SubAuthority;
  LODWORD(v3) = 0;
  if ( pwsz )
  {
    SubAuthority = (void *)pwsz;
    v3 = -1LL;
    do
      ++v3;
    while ( pwsz[v3] );
  }
  *(_QWORD *)pDesc = SubAuthority;
  *((_QWORD *)pDesc + 1) = (unsigned int)(2 * v3 + 2);
}
