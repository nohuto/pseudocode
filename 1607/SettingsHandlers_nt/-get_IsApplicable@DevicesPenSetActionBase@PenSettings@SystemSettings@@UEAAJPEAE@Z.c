/*
 * XREFs of ?get_IsApplicable@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAE@Z @ 0x1801C5000
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabledPreCheck@?$Feature@U__WilFeatureTraits_Feature_PenWorkSpace@@@wil@@SA_NXZ @ 0x1800F10E0 (-__private_IsEnabledPreCheck@-$Feature@U__WilFeatureTraits_Feature_PenWorkSpace@@@wil@@SA_NXZ.c)
 */

__int64 __fastcall SystemSettings::PenSettings::DevicesPenSetActionBase::get_IsApplicable(
        SystemSettings::PenSettings::DevicesPenSetActionBase *this,
        unsigned __int8 *a2)
{
  __int64 result; // rax

  wil::Feature<__WilFeatureTraits_Feature_PenWorkSpace>::__private_IsEnabledPreCheck();
  result = 0LL;
  *a2 = 1;
  return result;
}
