/*
 * XREFs of ??0TraceLoggingCorrelationVector@@QEAA@XZ @ 0x1800AC2A8
 * Callers:
 *     ?MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@XZ @ 0x18007D2C8 (-MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorSe.c)
 *     RunFileDlg @ 0x1800F8DC0 (RunFileDlg.c)
 *     ?Make@TelemetryCorrelationVector@@SA?AV?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@PEBD@Z @ 0x1800FC878 (-Make@TelemetryCorrelationVector@@SA-AV-$unique_ptr@VTraceLoggingCorrelationVector@@U-$default_d.c)
 *     ?Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z @ 0x1800FC8AC (-Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z.c)
 * Callees:
 *     ??$CreateCvFromGuid@$0M@@TraceLoggingCorrelationVector@@AEAAXU_GUID@@@Z @ 0x1800AC114 (--$CreateCvFromGuid@$0M@@TraceLoggingCorrelationVector@@AEAAXU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

TraceLoggingCorrelationVector *__fastcall TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(
        TraceLoggingCorrelationVector *this)
{
  GUID v3; // [rsp+20h] [rbp-38h] BYREF
  GUID pguid; // [rsp+30h] [rbp-28h] BYREF

  *((_QWORD *)this + 19) = 64LL;
  *(_QWORD *)&pguid.Data1 = 0LL;
  *(_QWORD *)pguid.Data4 = 0LL;
  CoCreateGuid(&pguid);
  v3 = pguid;
  TraceLoggingCorrelationVector::CreateCvFromGuid<12>((__int64)this, (__int128 *)&v3);
  return this;
}
