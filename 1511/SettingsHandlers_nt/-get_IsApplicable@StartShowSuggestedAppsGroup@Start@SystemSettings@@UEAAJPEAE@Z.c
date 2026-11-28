/*
 * XREFs of ?get_IsApplicable@StartShowSuggestedAppsGroup@Start@SystemSettings@@UEAAJPEAE@Z @ 0x180205630
 * Callers:
 *     <none>
 * Callees:
 *     ?IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@@YA_NPEA_N@Z @ 0x1800E7740 (-IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@.c)
 *     ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z @ 0x180179D00 (-IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z.c)
 */

__int64 __fastcall SystemSettings::Start::StartShowSuggestedAppsGroup::get_IsApplicable(
        SystemSettings::Start::StartShowSuggestedAppsGroup *this,
        bool *a2,
        __int64 a3,
        const unsigned __int16 *a4)
{
  CreativeFramework::Policy *v5; // rcx
  char IsContentDeliverySkuPolicyAllowed; // al
  char v8; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  if ( CreativeFramework::ContentDeliveryManagerDebugSettings::IsContentDeliveryAllowedOverrideInEffect(
         (CreativeFramework::ContentDeliveryManagerDebugSettings *)&v8,
         a2,
         a3,
         a4) )
  {
    IsContentDeliverySkuPolicyAllowed = v8;
  }
  else
  {
    IsContentDeliverySkuPolicyAllowed = CreativeFramework::Policy::IsContentDeliverySkuPolicyAllowed(v5);
  }
  *a2 = IsContentDeliverySkuPolicyAllowed;
  return 0LL;
}
