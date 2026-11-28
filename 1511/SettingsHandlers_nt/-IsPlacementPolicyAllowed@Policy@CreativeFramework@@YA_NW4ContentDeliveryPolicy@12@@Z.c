/*
 * XREFs of ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z @ 0x180274BD4
 * Callers:
 *     ?get_IsEnabled@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800E7F40 (-get_IsEnabled@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800E7F70 (-get_IsSetByGroupPolicy@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180163FF0 (-get_IsEnabled@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180164060 (-get_IsSetByGroupPolicy@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetValue@StartShowSuggestedAppsGroup@Start@SystemSettings@@UEAA_NXZ @ 0x180203050 (-GetValue@StartShowSuggestedAppsGroup@Start@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsEnabled@StartShowSuggestedAppsGroup@Start@SystemSettings@@UEAAJPEAE@Z @ 0x1802056F0 (-get_IsEnabled@StartShowSuggestedAppsGroup@Start@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@StartShowSuggestedAppsGroup@Start@SystemSettings@@UEAAJPEAE@Z @ 0x180205860 (-get_IsSetByGroupPolicy@StartShowSuggestedAppsGroup@Start@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180065720 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ @ 0x180179D60 (-IsMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z @ 0x180274C48 (-IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z.c)
 */

char __fastcall CreativeFramework::Policy::IsPlacementPolicyAllowed(unsigned int a1)
{
  HRESULT v2; // eax
  CreativeFramework::Policy *v3; // rcx
  char result; // al
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  DWORD pdwValue; // [rsp+38h] [rbp+10h] BYREF

  pdwValue = 0;
  v2 = SLGetWindowsInformationDWORD(L"ContentDeliveryManager-License-ContentDeliveryAllowed", &pdwValue);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      71LL,
      (__int64)"shell\\contentdeliverymanager\\utils\\inc\\creativeframeworkbusinesspolicy.h",
      (const char *)(unsigned int)v2);
  if ( pdwValue )
  {
    if ( pdwValue <= 2 )
    {
      result = CreativeFramework::Policy::IsPolicyAllowed(a1);
      if ( result )
        return result;
    }
    else if ( pdwValue == 3 )
    {
      return 1;
    }
  }
  return CreativeFramework::Policy::IsMicrosoftDomainAccount(v3);
}
