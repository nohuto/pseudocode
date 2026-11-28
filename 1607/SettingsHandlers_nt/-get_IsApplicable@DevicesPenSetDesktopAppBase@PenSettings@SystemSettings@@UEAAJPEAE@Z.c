/*
 * XREFs of ?get_IsApplicable@DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@UEAAJPEAE@Z @ 0x1801C5060
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabledPreCheck@?$Feature@U__WilFeatureTraits_Feature_PenWorkSpace@@@wil@@SA_NXZ @ 0x1800F10E0 (-__private_IsEnabledPreCheck@-$Feature@U__WilFeatureTraits_Feature_PenWorkSpace@@@wil@@SA_NXZ.c)
 */

__int64 __fastcall SystemSettings::PenSettings::DevicesPenSetDesktopAppBase::get_IsApplicable(
        SystemSettings::PenSettings::DevicesPenSetDesktopAppBase *this,
        bool *a2)
{
  wil::Feature<__WilFeatureTraits_Feature_PenWorkSpace>::__private_IsEnabledPreCheck();
  *a2 = *((_DWORD *)this + 67) == 3;
  return 0LL;
}
