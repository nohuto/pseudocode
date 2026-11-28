/*
 * XREFs of ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z @ 0x1800EE8D0
 * Callers:
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x1800EEAE4 (-IsSoftLandingSupported@@YA_NXZ.c)
 *     ?IsRotatingLockScreenVisible@Personalization@SystemSettings@@YA_NXZ @ 0x1801A57D0 (-IsRotatingLockScreenVisible@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?get_IsApplicable@StartShowSuggestedAppsGroup@Start@SystemSettings@@UEAAJPEAE@Z @ 0x18023AB80 (-get_IsApplicable@StartShowSuggestedAppsGroup@Start@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?IsMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ @ 0x1800EE914 (-IsMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ.c)
 */

char __fastcall CreativeFramework::Policy::IsContentDeliverySkuPolicyAllowed(CreativeFramework::Policy *this)
{
  char v1; // bl
  CreativeFramework::Policy *v2; // rcx
  DWORD pdwValue; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  pdwValue = 0;
  SLGetWindowsInformationDWORD(L"ContentDeliveryManager-License-ContentDeliveryAllowed", &pdwValue);
  if ( pdwValue || CreativeFramework::Policy::IsMicrosoftDomainAccount(v2) )
    return 1;
  return v1;
}
