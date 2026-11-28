/*
 * XREFs of ?GetCachedVariantState@?$Feature@U__WilFeatureTraits_Feature_ExperimentalAGM@@@wil@@CA?AW4Variant_ExperimentalAGM@@XZ @ 0x1801CEAF4
 * Callers:
 *     ?IsGameModeGame@BroadcastDVRComponent@@AEAA_NPEAUGameConfigInfo@@@Z @ 0x1801CF26C (-IsGameModeGame@BroadcastDVRComponent@@AEAA_NPEAUGameConfigInfo@@@Z.c)
 *     ?ReportVariantUsageToService@?$Feature@U__WilFeatureTraits_Feature_ExperimentalAGM@@@wil@@CAX_NW4Variant_ExperimentalAGM@@W4VariantReportingKind@2@_K@Z @ 0x1801D1174 (-ReportVariantUsageToService@-$Feature@U__WilFeatureTraits_Feature_ExperimentalAGM@@@wil@@CAX_NW.c)
 *     ?__private_GetVariant@?$Feature@U__WilFeatureTraits_Feature_ExperimentalAGM@@@wil@@SA?AW4Variant_ExperimentalAGM@@W4VariantReportingKind@2@_N@Z @ 0x1801D20C8 (-__private_GetVariant@-$Feature@U__WilFeatureTraits_Feature_ExperimentalAGM@@@wil@@SA-AW4Variant.c)
 * Callees:
 *     ?SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeaturePropertyCache@@W4wil_FeatureChangeTime@@@Z @ 0x180061ECC (-SubscribeFeaturePropertyCacheToEnabledStateChanges@EnabledStateManager@details@wil@@QEAAXPEATwi.c)
 *     ?wil_details_HasTestState@@YAHIW4wil_details_FeatureTestStateKind@@PEAUwil_details_FeatureTestState@@@Z @ 0x180176ACC (-wil_details_HasTestState@@YAHIW4wil_details_FeatureTestStateKind@@PEAUwil_details_FeatureTestSt.c)
 *     ?WilApi_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH@Z @ 0x1801827A0 (-WilApi_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH@Z.c)
 */

unsigned __int8 __fastcall wil::Feature<__WilFeatureTraits_Feature_ExperimentalAGM>::GetCachedVariantState(
        __int64 a1,
        FEATURE_CHANGE_TIME a2)
{
  unsigned __int8 v2; // bl
  int v3; // ebp
  unsigned __int8 FeatureVariant; // al
  int v5; // edi
  unsigned __int8 v6; // si
  wil_details_FeatureTestState test; // [rsp+20h] [rbp-48h] BYREF
  unsigned int newCache; // [rsp+70h] [rbp+8h]
  unsigned int payloadId; // [rsp+78h] [rbp+10h] BYREF
  int hasNotification; // [rsp+80h] [rbp+18h] BYREF

  v2 = (*(_DWORD *)&`wil::Feature<__WilFeatureTraits_Feature_ExperimentalAGM>::GetFeatureVariantPropertyCache'::`2'::data.cache >> 7) & 0x3F;
  v3 = *(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_ExperimentalAGM>::GetFeatureVariantPropertyCache'::`2'::data.cache & 3;
  if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_ExperimentalAGM>::GetFeatureVariantPropertyCache'::`2'::data.cache & 3) == 0
    || (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_ExperimentalAGM>::GetFeatureVariantPropertyCache'::`2'::data.cache & 0x30) == 0 )
  {
    hasNotification = 0;
    FeatureVariant = (unsigned __int8)wil::details::WilApi_GetFeatureVariant(
                                        11015710LL,
                                        a2,
                                        &payloadId,
                                        &hasNotification);
    payloadId &= -(FeatureVariant != 0);
    v5 = (v2 != 0) + 1;
    if ( v3 )
      v5 = v3;
    v6 = FeatureVariant != 0 ? FeatureVariant : 0;
    if ( v3 )
      v6 = v2;
    wil::details::EnabledStateManager::SubscribeFeaturePropertyCacheToEnabledStateChanges(
      (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
      &`wil::Feature<__WilFeatureTraits_Feature_ExperimentalAGM>::GetFeatureVariantPropertyCache'::`2'::data,
      wil_FeatureChangeTime_OnRead);
    if ( g_wil_details_testStates
      && (unsigned int)wil_details_HasTestState(0xA8161Eu, wil_details_FeatureTestStateKind_EnabledState, &test) )
    {
      v5 = 0;
    }
    newCache = (hasNotification != 0 ? 32 : 16) | *(_DWORD *)&`wil::Feature<__WilFeatureTraits_Feature_ExperimentalAGM>::GetFeatureVariantPropertyCache'::`2'::data.cache & 0xFFFFFFCF;
    if ( !v3 )
    {
      newCache = v5 | (hasNotification != 0 ? 32 : 16) & 0xFFFFFFFC | *(_DWORD *)&`wil::Feature<__WilFeatureTraits_Feature_ExperimentalAGM>::GetFeatureVariantPropertyCache'::`2'::data.cache & 0xFFFFFFCC | 4;
      if ( dword_1806372A4 != payloadId
        || ((*(_DWORD *)&`wil::Feature<__WilFeatureTraits_Feature_ExperimentalAGM>::GetFeatureVariantPropertyCache'::`2'::data.cache >> 7) & 0x3F) != v6 )
      {
        dword_1806372A4 = payloadId;
        newCache = v5 & 0xFFFFE03F | (hasNotification != 0 ? 32 : 16) & 0xFFFFE03C | *(_DWORD *)&`wil::Feature<__WilFeatureTraits_Feature_ExperimentalAGM>::GetFeatureVariantPropertyCache'::`2'::data.cache & 0xFFFFE00C | 4 | ((v6 & 0x3F) << 7);
      }
    }
    v2 = v6;
    if ( *(_DWORD *)&`wil::Feature<__WilFeatureTraits_Feature_ExperimentalAGM>::GetFeatureVariantPropertyCache'::`2'::data.cache != newCache )
      _InterlockedExchange(
        (volatile __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_ExperimentalAGM>::GetFeatureVariantPropertyCache'::`2'::data,
        newCache);
  }
  return v2;
}
