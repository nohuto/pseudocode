/*
 * XREFs of _dynamic_initializer_for__m_AreAppDefaultsRestricted__ @ 0x1800012C0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800D33AC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_N.c)
 */

__int64 dynamic_initializer_for__m_AreAppDefaultsRestricted__()
{
  __int64 result; // rax

  result = wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::ReportUsageToService();
  m_AreAppDefaultsRestricted = 0;
  return result;
}
