/*
 * XREFs of ?get_IsEnabled@StartShowSuggestedAppsGroup@Start@SystemSettings@@UEAAJPEAE@Z @ 0x1802056F0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z @ 0x180274BD4 (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z.c)
 */

__int64 __fastcall SystemSettings::Start::StartShowSuggestedAppsGroup::get_IsEnabled(
        SystemSettings::Start::StartShowSuggestedAppsGroup *this,
        CHAR *a2)
{
  bool v3; // bl

  v3 = 0;
  if ( !SHWindowsPolicy(&POLID_NoSetTaskbar, a2) )
    v3 = (unsigned __int8)CreativeFramework::Policy::IsPlacementPolicyAllowed(0LL) != 0;
  *a2 = v3;
  return 0LL;
}
