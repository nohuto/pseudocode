/*
 * XREFs of ?get_IsApplicable@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAE@Z @ 0x1801C5020
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabledPreCheck@?$Feature@U__WilFeatureTraits_Feature_PenWorkSpace@@@wil@@SA_NXZ @ 0x1800F10E0 (-__private_IsEnabledPreCheck@-$Feature@U__WilFeatureTraits_Feature_PenWorkSpace@@@wil@@SA_NXZ.c)
 */

__int64 __fastcall SystemSettings::PenSettings::DevicesPenSetActionModifierBase::get_IsApplicable(
        SystemSettings::PenSettings::DevicesPenSetActionModifierBase *this,
        bool *a2)
{
  int v4; // eax
  bool v5; // al

  wil::Feature<__WilFeatureTraits_Feature_PenWorkSpace>::__private_IsEnabledPreCheck();
  v4 = *((_DWORD *)this + 67);
  v5 = v4 == 5 || v4 == 2;
  *a2 = v5;
  return 0LL;
}
