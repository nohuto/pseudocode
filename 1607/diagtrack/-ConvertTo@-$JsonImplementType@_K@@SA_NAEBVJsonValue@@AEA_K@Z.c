/*
 * XREFs of ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x18010BBDC
 * Callers:
 *     ?InlineUpdate@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800901C4 (-InlineUpdate@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITrigger@Diagnostics@.c)
 *     ?InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800B280C (-InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITrigger@Diagnostics@.c)
 *     ?Update@CLastUnlockTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800B4AA0 (-Update@CLastUnlockTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBV-$shared_ptr@VITrigger@Diagnosti.c)
 *     ?Update@CLastLogonTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800B4D00 (-Update@CLastLogonTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBV-$shared_ptr@VITrigger@Diagnostic.c)
 *     ?Update@CLastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800B50E0 (-Update@CLastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBV-$shared_ptr@VITrig.c)
 *     ?Update@CLastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800B5490 (-Update@CLastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBV-$shared_ptr@VITrigge.c)
 *     ?ShouldForceEscalationUpload@CInFlightScenario@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800C489C (-ShouldForceEscalationUpload@CInFlightScenario@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?GetRoutedProperty@ITrigger@Diagnostics@Microsoft@@QEAA_NW4SelectorRoute@23@AEAUValueTypePair@@@Z @ 0x180101B04 (-GetRoutedProperty@ITrigger@Diagnostics@Microsoft@@QEAA_NW4SelectorRoute@23@AEAUValueTypePair@@@.c)
 * Callees:
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x18010BC7C (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x18010BCEC (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x18010BD38 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 */

char __fastcall JsonImplementType<unsigned __int64>::ConvertTo(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r8
  double v3; // xmm0_8
  unsigned __int64 v4; // rcx
  __int64 Unchecked; // rax
  unsigned __int64 v6; // rax
  char result; // al

  v2 = a2;
  if ( *(unsigned __int8 *)(a1 + 7) == 246 )
  {
    Unchecked = JsonImplementType<unsigned __int64>::GetUnchecked(a1);
LABEL_13:
    *v2 = Unchecked;
    return 1;
  }
  if ( *(unsigned __int8 *)(a1 + 7) != 247 )
  {
    if ( *(unsigned __int8 *)(a1 + 7) == 248 )
    {
      v3 = JsonImplementType<double>::GetUnchecked(a1);
      if ( v3 >= 0.0 && v3 < 1.844674407370955e19 )
      {
        v4 = 0LL;
        if ( v3 >= 9.223372036854776e18 )
        {
          v3 = v3 - 9.223372036854776e18;
          if ( v3 < 9.223372036854776e18 )
            v4 = 0x8000000000000000uLL;
        }
        Unchecked = v4 + (unsigned int)(int)v3;
        goto LABEL_13;
      }
    }
LABEL_11:
    result = 0;
    *v2 = 0LL;
    return result;
  }
  v6 = JsonImplementType<__int64>::GetUnchecked(a1);
  *v2 = v6;
  if ( v6 >= 0x8000000000000000uLL )
    goto LABEL_11;
  return 1;
}
