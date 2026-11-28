/*
 * XREFs of ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1801576C8
 * Callers:
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800B2858 (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?Update@LastUnlockTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x1800B8560 (-Update@LastUnlockTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z.c)
 *     ?Update@LastLogonTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x1800B8920 (-Update@LastLogonTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z.c)
 *     ?Update@LastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x1800B9000 (-Update@LastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z.c)
 *     ?Update@LastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x1800B9510 (-Update@LastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z.c)
 *     ?ShouldForceEscalationUpload@ScenarioInst@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800D62FC (-ShouldForceEscalationUpload@ScenarioInst@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NW4SelectorRoute@23@AEAUValueTypePair@@@Z @ 0x18012AC48 (-GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NW4SelectorRoute@23@AEAUValueTypePai.c)
 *     ?LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x18012E87C (-LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?LoadFromJson@ETWTriggerDef@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180132274 (-LoadFromJson@ETWTriggerDef@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?InlineUpdate@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x180165920 (-InlineUpdate@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x180157A08 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x180157A6C (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x180157AB0 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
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
      if ( v3 >= *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart
        && v3 < 1.844674407370955e19 )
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
