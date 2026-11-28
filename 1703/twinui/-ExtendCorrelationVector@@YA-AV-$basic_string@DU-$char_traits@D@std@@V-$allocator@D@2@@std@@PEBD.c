/*
 * XREFs of ?ExtendCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z @ 0x18026C698
 * Callers:
 *     ?Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUIShareExperienceCallbacks@Share@Shell@46@PEAUHSTRING__@@@Z @ 0x18026DB10 (-Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@Applicatio.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18002C590 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BA090 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$CreateCvFromGuid@$0BA@@TraceLoggingCorrelationVector@@AEAAXU_GUID@@@Z @ 0x1801BE860 (--$CreateCvFromGuid@$0BA@@TraceLoggingCorrelationVector@@AEAAXU_GUID@@@Z.c)
 *     ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z @ 0x1801CEAD0 (-ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z.c)
 *     ?Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z @ 0x18026C59C (-Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z.c)
 */

std::string *__fastcall ExtendCorrelationVector(std::string *result, const char *correlationVector)
{
  TraceLoggingCorrelationVector *v3; // rbx
  int v4; // eax
  _GUID v6; // [rsp+30h] [rbp-D0h] BYREF
  _GUID cvId; // [rsp+40h] [rbp-C0h] BYREF
  TraceLoggingCorrelationVector cv; // [rsp+50h] [rbp-B0h] BYREF
  char extendedCv[144]; // [rsp+F0h] [rbp-10h] BYREF
  void *retaddr; // [rsp+1A8h] [rbp+A8h]

  if ( correlationVector )
  {
    v3 = TraceLoggingCorrelationVector::Extend(correlationVector, (bool)correlationVector);
    TraceLoggingCorrelationVector::ToStringImpl(
      v3,
      _InterlockedExchangeAdd64((volatile signed __int64 *)&v3->m_CurrentIdAndSize, 0LL),
      extendedCv);
    if ( v3 )
      operator delete(v3);
  }
  else
  {
    v4 = CoCreateGuid(&cvId);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(retaddr, 0xA7u, "internal\\shell\\inc\\correlationvectorstringutils.h", v4);
      __debugbreak();
    }
    v6 = cvId;
    cv.m_MaxCvLength = 127LL;
    TraceLoggingCorrelationVector::CreateCvFromGuid<16>(&cv, &v6);
    TraceLoggingCorrelationVector::ToStringImpl(
      &cv,
      _InterlockedExchangeAdd64((volatile signed __int64 *)&cv.m_CurrentIdAndSize, 0LL),
      extendedCv);
  }
  std::string::string(result, extendedCv);
  return result;
}
