/*
 * XREFs of ?ToString@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z @ 0x1801BC790
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z @ 0x1800AC18C (-ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z.c)
 */

__int64 __fastcall TelemetryCorrelationVectorServiceProvider::ToString(
        TelemetryCorrelationVectorServiceProvider *this,
        char **a2)
{
  volatile signed __int64 *v2; // rdi
  char *v4; // rax
  char *v5; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (volatile signed __int64 *)*((_QWORD *)this + 7);
  if ( v2 && (v4 = (char *)CoTaskMemAlloc(0x81uLL), (v5 = v4) != 0LL) )
    TraceLoggingCorrelationVector::ToStringImpl(
      (TraceLoggingCorrelationVector *)v2,
      _InterlockedExchangeAdd64(v2 + 18, 0LL),
      v4);
  else
    v5 = 0LL;
  *a2 = v5;
  if ( v5 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB7,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\telemetrycorrelationvectorserviceprovider.h",
    (const char *)0x8007000ELL);
  return 2147942414LL;
}
