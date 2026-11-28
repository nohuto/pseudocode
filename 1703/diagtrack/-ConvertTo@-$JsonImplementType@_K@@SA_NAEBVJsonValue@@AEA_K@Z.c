/*
 * XREFs of ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x18016B370
 * Callers:
 *     ?InlineUpdate@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800DEDD8 (-InlineUpdate@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1801057F4 (-InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?Update@CLastUnlockTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x180107BD0 (-Update@CLastUnlockTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z.c)
 *     ?Update@CLastLogonTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x180107E30 (-Update@CLastLogonTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z.c)
 *     ?Update@CLastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x180108220 (-Update@CLastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z.c)
 *     ?Update@CLastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x180108600 (-Update@CLastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z.c)
 *     ?ShouldForceEscalationUpload@CScenarioInst@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801158DC (-ShouldForceEscalationUpload@CScenarioInst@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NW4SelectorRoute@23@AEAUValueTypePair@@@Z @ 0x180157DBC (-GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NW4SelectorRoute@23@AEAUValueTypePai.c)
 *     ?LoadSettingsFromHost@CAgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x18015AE20 (-LoadSettingsFromHost@CAgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 * Callees:
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x18006956C (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x18006E560 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x18016B408 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 */

char __fastcall JsonImplementType<unsigned __int64>::ConvertTo(unsigned __int8 *a1, _QWORD *a2)
{
  _QWORD *v2; // r8
  double v3; // xmm0_8
  unsigned __int64 v4; // rcx
  __int64 Unchecked; // rax
  unsigned __int64 v6; // rax
  char result; // al

  v2 = a2;
  if ( a1[7] == 246 )
  {
    Unchecked = JsonImplementType<unsigned __int64>::GetUnchecked((__int64)a1);
LABEL_13:
    *v2 = Unchecked;
    return 1;
  }
  if ( a1[7] != 247 )
  {
    if ( a1[7] == 248 )
    {
      v3 = JsonImplementType<double>::GetUnchecked((JsonValue *)a1);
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
