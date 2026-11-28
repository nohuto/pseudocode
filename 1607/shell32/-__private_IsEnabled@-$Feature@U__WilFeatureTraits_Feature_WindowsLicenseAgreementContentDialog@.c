/*
 * XREFs of ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_WindowsLicenseAgreementContentDialog@@@wil@@SA_NXZ @ 0x18054A2F4
 * Callers:
 *     ?IsWindowsLicenseContentDialogEnabled@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18054A090 (-IsWindowsLicenseContentDialogEnabled@Environment@SystemSettings@@YAJPEA_N@Z.c)
 * Callees:
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@@Z @ 0x18003EA48 (-WilApi_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 *     ?SetEnabledStateProperty@details@wil@@YAXAEATFeaturePropertyCache@12@W4CachedFeatureEnabledState@12@@Z @ 0x18003EC08 (-SetEnabledStateProperty@details@wil@@YAXAEATFeaturePropertyCache@12@W4CachedFeatureEnabledState.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WindowsLicenseAgreementContentDialog@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18054A1E0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_WindowsLicenseAgreementContentDialog.c)
 */

bool __fastcall wil::Feature<__WilFeatureTraits_Feature_WindowsLicenseAgreementContentDialog>::__private_IsEnabled(
        __int64 a1,
        __int64 a2,
        struct wil::details::SerializedStagingControl *a3)
{
  char v3; // r11
  int FeatureEnabledState; // eax
  bool v5; // bl

  v3 = ((unsigned int)`wil::Feature<__WilFeatureTraits_Feature_WindowsLicenseAgreementContentDialog>::GetFeaturePropertyCache'::`2'::data >> 13) & 3;
  if ( !v3 )
  {
    FeatureEnabledState = wil::details::WilApi_GetFeatureEnabledState((wil::details *)0x59A426, a2, a3);
    wil::details::SetEnabledStateProperty(
      &`wil::Feature<__WilFeatureTraits_Feature_WindowsLicenseAgreementContentDialog>::GetFeaturePropertyCache'::`2'::data,
      (FeatureEnabledState == 2) + 1);
  }
  v5 = v3 == 2;
  wil::Feature<__WilFeatureTraits_Feature_WindowsLicenseAgreementContentDialog>::ReportUsageToService(
    v3 == 2,
    a2,
    (__int64)a3);
  return v5;
}
