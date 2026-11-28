/*
 * XREFs of ?_GetDefaultAutoValue@CPlayToReceiverManager@@AEAAKXZ @ 0x18008F6D0
 * Callers:
 *     ?_Run@CPlayToReceiverManager@@AEAAJXZ @ 0x18008F4A0 (-_Run@CPlayToReceiverManager@@AEAAJXZ.c)
 *     ?NotifyRegKeyChange@CPlayToReceiverManager@@MEAAJXZ @ 0x1803BF410 (-NotifyRegKeyChange@CPlayToReceiverManager@@MEAAJXZ.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CastServerDefaultValue@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180039B20 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CastServerDefaultValue@@@wil@@CAX_NW.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_MiracastListenerAutoStart@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180039B78 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_MiracastListenerAutoStart@@@wil@@CAX.c)
 */

__int64 __fastcall CPlayToReceiverManager::_GetDefaultAutoValue(
        CPlayToReceiverManager *this,
        wil::ReportingKind a2,
        unsigned __int64 a3)
{
  wil::ReportingKind v3; // edx
  bool v4; // cl
  unsigned __int64 v5; // r8

  wil::Feature<__WilFeatureTraits_Feature_MiracastListenerAutoStart>::ReportUsageToService((bool)this, a2, a3);
  wil::Feature<__WilFeatureTraits_Feature_CastServerDefaultValue>::ReportUsageToService(v4, v3, v5);
  return 0LL;
}
