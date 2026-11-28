/*
 * XREFs of ??$CreateCvFromGuid@$0BA@@TraceLoggingCorrelationVector@@AEAAXU_GUID@@@Z @ 0x18019C768
 * Callers:
 *     ?_CreateCorrelationVectorForLaunch@CBrokeredLauncher@@CAJPEAPEAUHSTRING__@@@Z @ 0x1801AD890 (-_CreateCorrelationVectorForLaunch@CBrokeredLauncher@@CAJPEAPEAUHSTRING__@@@Z.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z @ 0x18024B3B8 (--0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z.c)
 *     ?ExtendCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z @ 0x18024B77C (-ExtendCorrelationVector@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@PEBD.c)
 *     ?ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z @ 0x18024CD80 (-ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ??$Base64Encode@$0IB@@TLV@@YAXPEBE_KAEAY0IB@D@Z @ 0x18019BCC4 (--$Base64Encode@$0IB@@TLV@@YAXPEBE_KAEAY0IB@D@Z.c)
 */

void __fastcall TraceLoggingCorrelationVector::CreateCvFromGuid<16>(
        TraceLoggingCorrelationVector *this,
        _GUID *baseGuid)
{
  __int128 v2; // xmm0
  unsigned __int8 pInput[16]; // [rsp+20h] [rbp-28h] BYREF

  v2 = (__int128)*baseGuid;
  this->m_cchCvBaseValue = 23LL;
  *(_OWORD *)pInput = v2;
  this->m_CurrentIdAndSize = 0x1900000000LL;
  memset_0(this, 0, 0x81uLL);
  TLV::Base64Encode<129>(pInput, 0x10uLL, (char (*)[129])this);
  *(_WORD *)&this->m_CvBaseValue[22] = 46;
}
