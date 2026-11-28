/*
 * XREFs of ?get_IsSetByGroupPolicy@StartShowSuggestedAppsGroup@Start@SystemSettings@@UEAAJPEAE@Z @ 0x18023ADB0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPlacementPolicyAllowed@StartShowSuggestedAppsGroup@Start@SystemSettings@@AEAA_NXZ @ 0x1802384BC (-IsPlacementPolicyAllowed@StartShowSuggestedAppsGroup@Start@SystemSettings@@AEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Start::StartShowSuggestedAppsGroup::get_IsSetByGroupPolicy(
        SystemSettings::Start::StartShowSuggestedAppsGroup *this,
        CHAR *a2)
{
  unsigned __int8 v4; // bl
  __int64 result; // rax

  v4 = 0;
  if ( SHWindowsPolicy(&POLID_NoSetTaskbar, a2)
    || !SystemSettings::Start::StartShowSuggestedAppsGroup::IsPlacementPolicyAllowed(this) )
  {
    v4 = 1;
  }
  result = 0LL;
  *a2 = v4;
  return result;
}
