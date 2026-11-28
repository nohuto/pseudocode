/*
 * XREFs of ?get_IsEnabled@StartShowSuggestedAppsGroup@Start@SystemSettings@@UEAAJPEAE@Z @ 0x18023AC70
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPlacementPolicyAllowed@StartShowSuggestedAppsGroup@Start@SystemSettings@@AEAA_NXZ @ 0x1802384BC (-IsPlacementPolicyAllowed@StartShowSuggestedAppsGroup@Start@SystemSettings@@AEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Start::StartShowSuggestedAppsGroup::get_IsEnabled(
        SystemSettings::Start::StartShowSuggestedAppsGroup *this,
        CHAR *a2)
{
  unsigned __int8 IsPlacementPolicyAllowed; // bl
  __int64 result; // rax

  IsPlacementPolicyAllowed = 0;
  if ( !SHWindowsPolicy(&POLID_NoSetTaskbar, a2) )
    IsPlacementPolicyAllowed = SystemSettings::Start::StartShowSuggestedAppsGroup::IsPlacementPolicyAllowed(this);
  result = 0LL;
  *a2 = IsPlacementPolicyAllowed;
  return result;
}
