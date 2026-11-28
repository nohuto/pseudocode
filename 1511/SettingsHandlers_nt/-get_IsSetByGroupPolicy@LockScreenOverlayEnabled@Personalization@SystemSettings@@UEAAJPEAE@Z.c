/*
 * XREFs of ?get_IsSetByGroupPolicy@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180164060
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z @ 0x180274BD4 (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenOverlayEnabled::get_IsSetByGroupPolicy(
        SystemSettings::Personalization::LockScreenOverlayEnabled *this,
        bool *a2)
{
  *a2 = (unsigned __int8)CreativeFramework::Policy::IsPlacementPolicyAllowed(3LL) == 0;
  return 0LL;
}
