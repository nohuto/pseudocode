/*
 * XREFs of ?get_IsSetByGroupPolicy@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800E7F70
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z @ 0x180274BD4 (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::SoftLandingToggle::get_IsSetByGroupPolicy(
        SystemSettings::NotificationsDataModel::SoftLandingToggle *this,
        bool *a2)
{
  *a2 = (unsigned __int8)CreativeFramework::Policy::IsPlacementPolicyAllowed(4LL) == 0;
  return 0LL;
}
