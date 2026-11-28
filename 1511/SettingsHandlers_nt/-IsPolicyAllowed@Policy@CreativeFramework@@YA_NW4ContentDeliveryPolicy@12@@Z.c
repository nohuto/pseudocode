/*
 * XREFs of ?IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z @ 0x180274C48
 * Callers:
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z @ 0x180274BD4 (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z.c)
 * Callees:
 *     ?IsAllowedByCombinedPolicy@Policy@CreativeFramework@@YA_NPEBGAEBU_GUID@@@Z @ 0x180274ABC (-IsAllowedByCombinedPolicy@Policy@CreativeFramework@@YA_NPEBGAEBU_GUID@@@Z.c)
 *     ?IsAllowedByGroupPolicy@Policy@CreativeFramework@@YA_NPEBG0@Z @ 0x180274B5C (-IsAllowedByGroupPolicy@Policy@CreativeFramework@@YA_NPEBG0@Z.c)
 */

bool __fastcall CreativeFramework::Policy::IsPolicyAllowed(unsigned int a1, const CHAR *a2, const struct _GUID *a3)
{
  char v3; // bl
  const CHAR *v4; // rdx
  wchar_t *v5; // rcx
  const unsigned __int16 *v6; // rdx
  CreativeFramework::Policy *v7; // rcx
  const unsigned __int16 *v8; // r8
  const CHAR *v9; // rdx

  v3 = 0;
  if ( !a1 )
  {
    v4 = POLID_DisableWindowsConsumerFeatures;
    v5 = L"AllowWindowsConsumerFeatures";
    return CreativeFramework::Policy::IsAllowedByCombinedPolicy((CreativeFramework::Policy *)v5, v4, a3);
  }
  if ( a1 == 1 )
    return 1;
  if ( a1 <= 3 )
  {
    if ( SHWindowsPolicy(POLID_NoLockScreen, a2)
      || !CreativeFramework::Policy::IsAllowedByGroupPolicy(v7, v6, v8)
      && SHWindowsPolicy(&POLID_DisableLockScreenAppNotifications, v9) )
    {
      return v3;
    }
    return 1;
  }
  if ( a1 == 4 )
  {
    v4 = &POLID_DisableSoftLanding;
    v5 = (wchar_t *)L"AllowWindowsTips";
    return CreativeFramework::Policy::IsAllowedByCombinedPolicy((CreativeFramework::Policy *)v5, v4, a3);
  }
  return v3;
}
