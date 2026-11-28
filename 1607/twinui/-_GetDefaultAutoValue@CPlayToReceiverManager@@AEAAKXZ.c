/*
 * XREFs of ?_GetDefaultAutoValue@CPlayToReceiverManager@@AEAAKXZ @ 0x1800D58F4
 * Callers:
 *     ?_Run@CPlayToReceiverManager@@AEAAJXZ @ 0x1800D5770 (-_Run@CPlayToReceiverManager@@AEAAJXZ.c)
 *     ?NotifyRegKeyChange@CPlayToReceiverManager@@MEAAJXZ @ 0x1804A6D30 (-NotifyRegKeyChange@CPlayToReceiverManager@@MEAAJXZ.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z @ 0x1800D7F48 (-ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z.c)
 */

__int64 __fastcall CPlayToReceiverManager::_GetDefaultAutoValue(
        CPlayToReceiverManager *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // r9

  LOBYTE(a4) = 3;
  LOBYTE(a3) = 1;
  wil::details::ReportUsageToService(
    5419836LL,
    &`wil::Feature<__WilFeatureTraits_Feature_MiracastListenerAutoStart>::GetFeaturePropertyCache'::`2'::data,
    a3,
    a4);
  LOBYTE(v4) = 3;
  wil::details::ReportUsageToService(
    6997058LL,
    &`wil::Feature<__WilFeatureTraits_Feature_CastServerDefaultValue>::GetFeaturePropertyCache'::`2'::data,
    0LL,
    v4);
  return 0LL;
}
