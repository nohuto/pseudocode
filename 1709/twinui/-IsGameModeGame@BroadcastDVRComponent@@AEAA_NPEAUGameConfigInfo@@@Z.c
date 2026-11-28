/*
 * XREFs of ?IsGameModeGame@BroadcastDVRComponent@@AEAA_NPEAUGameConfigInfo@@@Z @ 0x1801CF26C
 * Callers:
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x1801CE3B8 (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 * Callees:
 *     ?GetCachedVariantState@?$Feature@U__WilFeatureTraits_Feature_ExperimentalAGM@@@wil@@CA?AW4Variant_ExperimentalAGM@@XZ @ 0x1801CEAF4 (-GetCachedVariantState@-$Feature@U__WilFeatureTraits_Feature_ExperimentalAGM@@@wil@@CA-AW4Varian.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ExperimentalAGM@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801D10BC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ExperimentalAGM@@@wil@@CAX_NW4Report.c)
 *     ?__private_GetVariant@?$Feature@U__WilFeatureTraits_Feature_ExperimentalAGM@@@wil@@SA?AW4Variant_ExperimentalAGM@@W4VariantReportingKind@2@_N@Z @ 0x1801D20C8 (-__private_GetVariant@-$Feature@U__WilFeatureTraits_Feature_ExperimentalAGM@@@wil@@SA-AW4Variant.c)
 */

char __fastcall BroadcastDVRComponent::IsGameModeGame(BroadcastDVRComponent *this, GameConfigInfo *pConfigInfo)
{
  unsigned int v4; // edi
  wil::ReportingKind v5; // edx
  bool v6; // cl
  unsigned __int64 v7; // r8
  const wchar_t *StringRawBuffer; // rax
  bool v9; // dl
  wil::VariantReportingKind v10; // ecx
  FEATURE_CHANGE_TIME v11; // edx
  __int64 v12; // rcx

  if ( pConfigInfo->fIsGame && (unsigned int)(pConfigInfo->AutoGMState - 2) <= 1 && !pConfigInfo->fIsBlocked )
    return 1;
  v4 = 0;
  if ( !WindowsIsStringEmpty(pConfigInfo->presenceId._hstring) )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(pConfigInfo->presenceId._hstring, 0LL);
    v4 = wcstoul(StringRawBuffer, 0LL, 10);
  }
  if ( pConfigInfo->fIsGame
    && v4
    && pConfigInfo->AutoGMState != AGMState_DisabledByUser
    && (wil::Feature<__WilFeatureTraits_Feature_ExperimentalAGM>::ReportUsageToService(v6, v5, v7),
        (unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_ExperimentalAGM>::__private_GetVariant(v10, v9) == Telemetry)
    && (wil::Feature<__WilFeatureTraits_Feature_ExperimentalAGM>::GetCachedVariantState(v12, v11), v4 == dword_1806372A4) )
  {
    return 1;
  }
  else
  {
    return 0;
  }
}
