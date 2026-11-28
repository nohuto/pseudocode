/*
 * XREFs of ?get_IsApplicable@CExpressiveInputToggleSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800BD4E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabledPreCheck@?$Feature@U__WilFeatureTraits_Feature_ExpressiveInput_SystemInitiated@@@wil@@SA_NXZ @ 0x1800BD400 (-__private_IsEnabledPreCheck@-$Feature@U__WilFeatureTraits_Feature_ExpressiveInput_SystemInitiat.c)
 *     ?__private_IsEnabledPreCheck@?$Feature@U__WilFeatureTraits_Feature_ExpressiveInput_UserInitiated@@@wil@@SA_NXZ @ 0x1800BD410 (-__private_IsEnabledPreCheck@-$Feature@U__WilFeatureTraits_Feature_ExpressiveInput_UserInitiated.c)
 */

__int64 __fastcall SystemSettings::DataModel::CExpressiveInputToggleSetting::get_IsApplicable(
        SystemSettings::DataModel::CExpressiveInputToggleSetting *this,
        unsigned __int8 *a2)
{
  const WCHAR *v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8

  v3 = *(const WCHAR **)(*((_QWORD *)this + 12) + 24LL);
  if ( CompareStringOrdinal(v3, -1, L"EnableExpressiveInputUserInitiated", -1, 0) == 2 )
  {
    wil::Feature<__WilFeatureTraits_Feature_ExpressiveInput_UserInitiated>::__private_IsEnabledPreCheck(v5, v4, v6);
LABEL_6:
    *a2 = 0;
    return 0LL;
  }
  if ( CompareStringOrdinal(v3, -1, L"EnableExpressiveInputSystemInitiated", -1, 0) == 2 )
  {
    wil::Feature<__WilFeatureTraits_Feature_ExpressiveInput_SystemInitiated>::__private_IsEnabledPreCheck(v8, v7, v9);
    goto LABEL_6;
  }
  if ( CompareStringOrdinal(v3, -1, L"EnableExpressiveInputEmojiInputHistory", -1, 0) == 2 )
    goto LABEL_6;
  return 0LL;
}
