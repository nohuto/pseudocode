/*
 * XREFs of ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z @ 0x1800305F4
 * Callers:
 *     ?Increment@TelemetryCorrelationVector@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAVTraceLoggingCorrelationVector@@@Z @ 0x18003050C (-Increment@TelemetryCorrelationVector@@SA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@.c)
 *     ?ToString@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z @ 0x18027D5B0 (-ToString@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall TraceLoggingCorrelationVector::ToStringImpl(TraceLoggingCorrelationVector *this, __int64 a2, char *a3)
{
  int v4; // esi
  bool result; // al

  v4 = a2;
  result = a3
        && (*a3 = 0, !memcpy_s(a3, *((_QWORD *)this + 19), this, WORD2(a2)))
        && sprintf_s(&a3[*((_QWORD *)this + 17)], *((_QWORD *)this + 19) - *((_QWORD *)this + 17), "%u", v4) != -1;
  return result;
}
