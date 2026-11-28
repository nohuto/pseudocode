/*
 * XREFs of ?Make@TelemetryCorrelationVector@@SA?AV?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@PEBD@Z @ 0x1800F8D9C
 * Callers:
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x1800F8D28 (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorServic.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAVTraceLoggingCorrelationVector@@@Z @ 0x18022BCB8 (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelatio_ea_18022BCB8.c)
 * Callees:
 *     ??0TraceLoggingCorrelationVector@@QEAA@XZ @ 0x18007E1A8 (--0TraceLoggingCorrelationVector@@QEAA@XZ.c)
 *     ?Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z @ 0x1800F8DD0 (-Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

TraceLoggingCorrelationVector **__fastcall TelemetryCorrelationVector::Make(
        TraceLoggingCorrelationVector **a1,
        const char *a2)
{
  TraceLoggingCorrelationVector *v2; // rdi
  TraceLoggingCorrelationVector *v5; // rax

  v2 = 0LL;
  if ( a2 )
  {
    *a1 = TraceLoggingCorrelationVector::Extend(a2, (bool)a2);
  }
  else
  {
    v5 = (TraceLoggingCorrelationVector *)operator new(0xA0uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( v5 )
      v2 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v5);
    *a1 = v2;
  }
  return a1;
}
