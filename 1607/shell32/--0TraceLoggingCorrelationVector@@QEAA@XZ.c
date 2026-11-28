/*
 * XREFs of ??0TraceLoggingCorrelationVector@@QEAA@XZ @ 0x18003071C
 * Callers:
 *     ?MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@XZ @ 0x1800304B0 (-MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorSe.c)
 *     RunFileDlg @ 0x180139300 (RunFileDlg.c)
 *     ?Make@TelemetryCorrelationVector@@SA?AV?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@PEBD@Z @ 0x18014BA98 (-Make@TelemetryCorrelationVector@@SA-AV-$unique_ptr@VTraceLoggingCorrelationVector@@U-$default_d.c)
 *     ?Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z @ 0x18014BAD0 (-Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z.c)
 * Callees:
 *     ??$CreateCvFromGuid@$0M@@TraceLoggingCorrelationVector@@AEAAXU_GUID@@@Z @ 0x180030578 (--$CreateCvFromGuid@$0M@@TraceLoggingCorrelationVector@@AEAAXU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

TraceLoggingCorrelationVector *__fastcall TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(
        TraceLoggingCorrelationVector *this)
{
  GUID v3; // [rsp+20h] [rbp-38h] BYREF
  GUID pguid; // [rsp+30h] [rbp-28h] BYREF

  pguid.Data1 = 0;
  *((_QWORD *)this + 19) = 64LL;
  *(_QWORD *)&pguid.Data2 = 0LL;
  *(_DWORD *)&pguid.Data4[4] = 0;
  CoCreateGuid(&pguid);
  v3 = pguid;
  TraceLoggingCorrelationVector::CreateCvFromGuid<12>((__int64)this, (__int128 *)&v3);
  return this;
}
