/*
 * XREFs of ?Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z @ 0x1800F8DD0
 * Callers:
 *     ?Make@TelemetryCorrelationVector@@SA?AV?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@PEBD@Z @ 0x1800F8D9C (-Make@TelemetryCorrelationVector@@SA-AV-$unique_ptr@VTraceLoggingCorrelationVector@@U-$default_d.c)
 * Callees:
 *     ??0TraceLoggingCorrelationVector@@QEAA@XZ @ 0x18007E1A8 (--0TraceLoggingCorrelationVector@@QEAA@XZ.c)
 *     ?ValidateImpl@TraceLoggingCorrelationVector@@CA?AW4CvVersion@1@PEBD_N@Z @ 0x1800F8EA8 (-ValidateImpl@TraceLoggingCorrelationVector@@CA-AW4CvVersion@1@PEBD_N@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z @ 0x1801BDE64 (--0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z.c)
 */

struct TraceLoggingCorrelationVector *__fastcall TraceLoggingCorrelationVector::Extend(const char *Source, __int64 a2)
{
  char v3; // dl
  unsigned __int64 v4; // rcx
  rsize_t v5; // rdi
  TraceLoggingCorrelationVector *v6; // rax
  TraceLoggingCorrelationVector *v7; // rax
  TraceLoggingCorrelationVector *v8; // rbx
  void *v10; // rax

  LOBYTE(a2) = 1;
  v3 = TraceLoggingCorrelationVector::ValidateImpl(Source, a2);
  if ( !v3 )
    return 0LL;
  v4 = 129LL;
  if ( v3 == 1 )
    v4 = 64LL;
  v5 = -1LL;
  do
    ++v5;
  while ( Source[v5] );
  if ( v5 + 3 > v4 )
    return 0LL;
  if ( v3 == 1 )
  {
    v6 = (TraceLoggingCorrelationVector *)operator new(0xA0uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( v6 )
    {
      v7 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v6);
LABEL_10:
      v8 = v7;
      goto LABEL_11;
    }
  }
  else
  {
    if ( v3 != 2 )
      return 0LL;
    v10 = operator new(0xA0uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( v10 )
    {
      v7 = (TraceLoggingCorrelationVector *)TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v10);
      goto LABEL_10;
    }
  }
  v8 = 0LL;
LABEL_11:
  if ( v8 )
  {
    strncpy_s((char *)v8, 0x81uLL, Source, v5);
    *((_BYTE *)v8 + v5) = 46;
    *((_QWORD *)v8 + 17) = v5 + 1;
    *((_QWORD *)v8 + 18) = (v5 + 3) << 32;
    *((_BYTE *)v8 + *((_QWORD *)v8 + 17)) = 0;
    return v8;
  }
  return 0LL;
}
