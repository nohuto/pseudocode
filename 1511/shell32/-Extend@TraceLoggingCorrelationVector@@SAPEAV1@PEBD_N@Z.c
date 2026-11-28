/*
 * XREFs of ?Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z @ 0x18014D13C
 * Callers:
 *     ?Make@TelemetryCorrelationVector@@SA?AV?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@PEBD@Z @ 0x18014D104 (-Make@TelemetryCorrelationVector@@SA-AV-$unique_ptr@VTraceLoggingCorrelationVector@@U-$default_d.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@XZ @ 0x1801267BC (--0TraceLoggingCorrelationVector@@QEAA@XZ.c)
 */

struct TraceLoggingCorrelationVector *__fastcall TraceLoggingCorrelationVector::Extend(const char *Source)
{
  rsize_t v2; // rbx
  TraceLoggingCorrelationVector *v3; // rax
  TraceLoggingCorrelationVector *v4; // rdi
  __int64 v5; // rax

  v2 = -1LL;
  do
    ++v2;
  while ( Source[v2] );
  if ( v2 + 3 > 0x40 )
    return 0LL;
  v3 = (TraceLoggingCorrelationVector *)DirectUI::HAllocAndZero((DirectUI *)0x58);
  if ( v3 )
    v4 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v3);
  else
    v4 = 0LL;
  strncpy_s((char *)v4, 0x40uLL, Source, v2);
  *((_BYTE *)v4 + v2) = 46;
  *((_QWORD *)v4 + 8) = v2 + 1;
  v5 = *((_QWORD *)v4 + 8);
  *((_QWORD *)v4 + 9) = (v2 + 3) << 32;
  *((_BYTE *)v4 + v5) = 0;
  return v4;
}
