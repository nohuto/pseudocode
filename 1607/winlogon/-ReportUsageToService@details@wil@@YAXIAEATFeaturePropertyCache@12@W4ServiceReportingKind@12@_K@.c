/*
 * XREFs of ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@W4ServiceReportingKind@12@_K@Z @ 0x140059648
 * Callers:
 *     ?__private_IsEnabledPreCheck@?$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@wil@@SA_NXZ @ 0x14005A590 (-__private_IsEnabledPreCheck@-$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrict.c)
 * Callees:
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIAEATFeaturePropertyCache@23@@Z @ 0x140058660 (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIAEATFeaturePropertyCache@2.c)
 *     ?RecordFeatureUsage@FeatureStateManager@details@wil@@QEAAXIW4ServiceReportingKind@23@_K@Z @ 0x140058A90 (-RecordFeatureUsage@FeatureStateManager@details@wil@@QEAAXIW4ServiceReportingKind@23@_K@Z.c)
 *     ?RecordUsageInPropertyCache@details@wil@@YA?AURecordUsageResult@12@AEATFeaturePropertyCache@12@W4ServiceReportingKind@12@I@Z @ 0x140058D60 (-RecordUsageInPropertyCache@details@wil@@YA-AURecordUsageResult@12@AEATFeaturePropertyCache@12@W.c)
 */

void __fastcall wil::details::ReportUsageToService(__int64 a1, volatile signed __int32 *a2, unsigned __int8 a3)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // [rsp+20h] [rbp-28h]
  int v7; // [rsp+28h] [rbp-20h]
  _BYTE v8[24]; // [rsp+30h] [rbp-18h] BYREF

  v4 = wil::details::RecordUsageInPropertyCache((__int64)v8, a2, a3, 1);
  v6 = *(_QWORD *)v4;
  v7 = *(_DWORD *)(v4 + 8);
  if ( (unsigned __int8)*(_QWORD *)v4 )
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      (_TP_TIMER **)&wil::details::g_enabledStateManager,
      v5,
      (union wil::details::FeaturePropertyCache *)a2);
  if ( HIDWORD(v6) )
    wil::details::FeatureStateManager::RecordFeatureUsage(
      (wil::details_abi::FeatureStateData **)&wil::details::g_featureStateManager,
      0x4A6E72u,
      v7,
      HIDWORD(v6));
}
