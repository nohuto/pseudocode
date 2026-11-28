/*
 * XREFs of ?get_IsSetByGroupPolicy@StartShowSuggestedAppsGroup@Start@SystemSettings@@UEAAJPEAE@Z @ 0x180205860
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z @ 0x180274BD4 (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z.c)
 */

__int64 __fastcall SystemSettings::Start::StartShowSuggestedAppsGroup::get_IsSetByGroupPolicy(
        SystemSettings::Start::StartShowSuggestedAppsGroup *this,
        CHAR *a2)
{
  unsigned __int8 v3; // bl

  v3 = 0;
  if ( SHWindowsPolicy(&POLID_NoSetTaskbar, a2)
    || !(unsigned __int8)CreativeFramework::Policy::IsPlacementPolicyAllowed(0LL) )
  {
    v3 = 1;
  }
  *a2 = v3;
  return 0LL;
}
