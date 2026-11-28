/*
 * XREFs of ?IsWindowsLicenseContentDialogEnabled@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18054A090
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_WindowsLicenseAgreementContentDialog@@@wil@@SA_NXZ @ 0x18054A2F4 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_WindowsLicenseAgreementContentDialog@.c)
 */

__int64 __fastcall SystemSettings::Environment::IsWindowsLicenseContentDialogEnabled(
        SystemSettings::Environment *this,
        bool *a2)
{
  bool v3; // dl
  __int64 result; // rax

  v3 = (unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_WindowsLicenseAgreementContentDialog>::__private_IsEnabled(
                          this,
                          a2) != 0;
  result = 0LL;
  *(_BYTE *)this = v3;
  return result;
}
