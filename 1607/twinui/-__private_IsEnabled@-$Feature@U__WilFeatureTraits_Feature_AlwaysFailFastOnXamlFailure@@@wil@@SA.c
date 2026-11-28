/*
 * XREFs of ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_AlwaysFailFastOnXamlFailure@@@wil@@SA_NXZ @ 0x1801326D0
 * Callers:
 *     ?Prelaunch@XamlLauncher@@UEAAJXZ @ 0x1800FDBD0 (-Prelaunch@XamlLauncher@@UEAAJXZ.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AlwaysFailFastOnXamlFailure@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801326F8 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AlwaysFailFastOnXamlFailure@@@wil@@C.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_AlwaysFailFastOnXamlFailure@@@wil@@CA?AW4CachedFeatureEnabledState@details@2@_N@Z @ 0x1801327A0 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_AlwaysFailFastOnXamlFailure@.c)
 */

bool wil::Feature<__WilFeatureTraits_Feature_AlwaysFailFastOnXamlFailure>::__private_IsEnabled()
{
  bool v0; // bl
  __int64 v1; // rcx

  v0 = (unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_AlwaysFailFastOnXamlFailure>::GetCachedFeatureEnabledState() == 2;
  LOBYTE(v1) = v0;
  wil::Feature<__WilFeatureTraits_Feature_AlwaysFailFastOnXamlFailure>::ReportUsageToService(v1);
  return v0;
}
