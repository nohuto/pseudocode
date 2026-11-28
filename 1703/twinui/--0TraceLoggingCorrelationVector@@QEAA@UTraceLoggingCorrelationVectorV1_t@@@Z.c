/*
 * XREFs of ??0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV1_t@@@Z @ 0x18026BED4
 * Callers:
 *     ?Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z @ 0x18026C59C (-Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z.c)
 *     ?Set@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z @ 0x18026D9B0 (-Set@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     ??$Base64Encode@$0IB@@TLV@@YAXPEBE_KAEAY0IB@D@Z @ 0x1801BE0FC (--$Base64Encode@$0IB@@TLV@@YAXPEBE_KAEAY0IB@D@Z.c)
 */

void __fastcall TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(
        TraceLoggingCorrelationVector *this,
        TraceLoggingCorrelationVectorV1_t __formal)
{
  unsigned __int8 pInput[16]; // [rsp+20h] [rbp-38h] BYREF
  _GUID baseGuid; // [rsp+30h] [rbp-28h] BYREF

  this->m_MaxCvLength = 64LL;
  *(_QWORD *)&baseGuid.Data1 = 0LL;
  *(_QWORD *)baseGuid.Data4 = 0LL;
  CoCreateGuid(&baseGuid);
  *(_GUID *)pInput = baseGuid;
  this->m_cchCvBaseValue = 17LL;
  this->m_CurrentIdAndSize = 0x1300000000LL;
  memset_0(this, 0, 0x81uLL);
  TLV::Base64Encode<129>(pInput, 0xCuLL, (char (*)[129])this);
  *(_WORD *)&this->m_CvBaseValue[16] = 46;
}
