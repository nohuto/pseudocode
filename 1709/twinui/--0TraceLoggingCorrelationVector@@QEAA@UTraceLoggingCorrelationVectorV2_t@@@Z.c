/*
 * XREFs of ??0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z @ 0x18024B3B8
 * Callers:
 *     ?Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z @ 0x18024B680 (-Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z.c)
 *     ?Set@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z @ 0x18024C880 (-Set@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??$CreateCvFromGuid@$0BA@@TraceLoggingCorrelationVector@@AEAAXU_GUID@@@Z @ 0x18019C768 (--$CreateCvFromGuid@$0BA@@TraceLoggingCorrelationVector@@AEAAXU_GUID@@@Z.c)
 */

void __fastcall TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(
        TraceLoggingCorrelationVector *this,
        TraceLoggingCorrelationVectorV2_t a2)
{
  _GUID v3; // [rsp+20h] [rbp-38h] BYREF
  _GUID baseGuid; // [rsp+30h] [rbp-28h] BYREF

  this->m_MaxCvLength = 127LL;
  *(_QWORD *)&baseGuid.Data1 = 0LL;
  *(_QWORD *)baseGuid.Data4 = 0LL;
  CoCreateGuid(&baseGuid);
  v3 = baseGuid;
  TraceLoggingCorrelationVector::CreateCvFromGuid<16>(this, &v3);
}
