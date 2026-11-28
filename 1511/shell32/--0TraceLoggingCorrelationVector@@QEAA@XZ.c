/*
 * XREFs of ??0TraceLoggingCorrelationVector@@QEAA@XZ @ 0x1801267BC
 * Callers:
 *     ?MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@XZ @ 0x1801263BC (-MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorSe.c)
 *     RunFileDlg @ 0x18014B500 (RunFileDlg.c)
 *     ?Make@TelemetryCorrelationVector@@SA?AV?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@PEBD@Z @ 0x18014D104 (-Make@TelemetryCorrelationVector@@SA-AV-$unique_ptr@VTraceLoggingCorrelationVector@@U-$default_d.c)
 *     ?Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z @ 0x18014D13C (-Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z.c)
 * Callees:
 *     ??$Base64Encode@$0EA@@?A0x58416382@@YAXPEBE_KAEAY0EA@D@Z @ 0x180126830 (--$Base64Encode@$0EA@@-A0x58416382@@YAXPEBE_KAEAY0EA@D@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

TraceLoggingCorrelationVector *__fastcall TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(
        TraceLoggingCorrelationVector *this)
{
  __int64 v2; // rdx
  TraceLoggingCorrelationVector *result; // rax
  GUID pguid; // [rsp+20h] [rbp-28h] BYREF

  *((_QWORD *)this + 8) = 17LL;
  *((_QWORD *)this + 9) = 0x1300000000LL;
  CoCreateGuid(&pguid);
  memset_0(this, 0, 0x40uLL);
  `anonymous namespace'::Base64Encode<64>(&pguid, v2, this);
  result = this;
  *((_BYTE *)this + 16) = 46;
  return result;
}
