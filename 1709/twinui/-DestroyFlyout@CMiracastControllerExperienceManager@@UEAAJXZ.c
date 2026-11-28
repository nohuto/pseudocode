/*
 * XREFs of ?DestroyFlyout@CMiracastControllerExperienceManager@@UEAAJXZ @ 0x180257E10
 * Callers:
 *     <none>
 * Callees:
 *     ?Close@CMiracastControllerExperienceManager@@UEAAJXZ @ 0x180257D80 (-Close@CMiracastControllerExperienceManager@@UEAAJXZ.c)
 *     ?HideFlyout@CMiracastControllerExperienceManager@@UEAAJXZ @ 0x180257ED0 (-HideFlyout@CMiracastControllerExperienceManager@@UEAAJXZ.c)
 */

__int64 __fastcall CMiracastControllerExperienceManager::DestroyFlyout(CMiracastControllerExperienceManager *this)
{
  unsigned int v2; // ebx

  v2 = CMiracastControllerExperienceManager::HideFlyout(this);
  CMiracastControllerExperienceManager::Close((CMiracastControllerExperienceManager *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Foundation::IClosable>);
  return v2;
}
