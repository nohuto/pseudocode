/*
 * XREFs of ?Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z @ 0x18024B680
 * Callers:
 *     ?ExtendCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z @ 0x18024B77C (-ExtendCorrelationVector@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@PEBD.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV1_t@@@Z @ 0x18024B318 (--0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV1_t@@@Z.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z @ 0x18024B3B8 (--0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z.c)
 *     ?ValidateImpl@TraceLoggingCorrelationVector@@CA?AW4CvVersion@1@PEBD_N@Z @ 0x18024D37C (-ValidateImpl@TraceLoggingCorrelationVector@@CA-AW4CvVersion@1@PEBD_N@Z.c)
 */

TraceLoggingCorrelationVector *__fastcall TraceLoggingCorrelationVector::Extend(
        const char *szCorrelationVector,
        bool a2)
{
  char v3; // dl
  unsigned __int64 v4; // rcx
  rsize_t v5; // rdi
  TraceLoggingCorrelationVector *v6; // rax
  TraceLoggingCorrelationVectorV2_t v7; // dl
  TraceLoggingCorrelationVector *v8; // rax
  TraceLoggingCorrelationVector *v9; // rax
  TraceLoggingCorrelationVectorV1_t v10; // dl
  TraceLoggingCorrelationVector *v11; // rbx
  TraceLoggingCorrelationVector *result; // rax

  v3 = TraceLoggingCorrelationVector::ValidateImpl(szCorrelationVector, 1);
  if ( !v3 )
    return 0LL;
  v4 = 129LL;
  if ( v3 == 1 )
    v4 = 64LL;
  v5 = -1LL;
  do
    ++v5;
  while ( szCorrelationVector[v5] );
  if ( v5 + 3 > v4 )
    return 0LL;
  if ( v3 == 1 )
  {
    v9 = (TraceLoggingCorrelationVector *)operator new(0xA0uLL, &TLV::nothrow);
    if ( v9 )
    {
      TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v9, v10);
      goto LABEL_13;
    }
  }
  else
  {
    if ( v3 != 2 )
      return 0LL;
    v6 = (TraceLoggingCorrelationVector *)operator new(0xA0uLL, &TLV::nothrow);
    if ( v6 )
    {
      TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v6, v7);
LABEL_13:
      v11 = v8;
      goto LABEL_15;
    }
  }
  v11 = 0LL;
LABEL_15:
  if ( v11 )
  {
    strncpy_s(v11->m_CvBaseValue, 0x81uLL, szCorrelationVector, v5);
    v11->m_CvBaseValue[v5] = 46;
    v11->m_cchCvBaseValue = v5 + 1;
    result = v11;
    v11->m_CurrentIdAndSize = (v5 + 3) << 32;
    v11->m_CvBaseValue[v11->m_cchCvBaseValue] = 0;
    return result;
  }
  return 0LL;
}
