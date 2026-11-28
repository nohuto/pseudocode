/*
 * XREFs of ?GetSpotlightConfig@Policy@CreativeFramework@@YA?AW4SpotlightConfig@12@XZ @ 0x180289CB8
 * Callers:
 *     ?IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ @ 0x18019B220 (-IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z @ 0x18028A114 (-IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z.c)
 * Callees:
 *     ?GetGroupPolicyDWORD@Policy@CreativeFramework@@YAKPEBG0_N@Z @ 0x180289C24 (-GetGroupPolicyDWORD@Policy@CreativeFramework@@YAKPEBG0_N@Z.c)
 *     ?GetMDMPolicyInt@Policy@CreativeFramework@@YAHPEBG0@Z @ 0x180289C7C (-GetMDMPolicyInt@Policy@CreativeFramework@@YAHPEBG0@Z.c)
 *     ?IsMDMPolicyConfigured@Policy@CreativeFramework@@YA_NPEBG0@Z @ 0x180289FF4 (-IsMDMPolicyConfigured@Policy@CreativeFramework@@YA_NPEBG0@Z.c)
 */

__int64 __fastcall CreativeFramework::Policy::GetSpotlightConfig(
        CreativeFramework::Policy *a1,
        __int64 a2,
        const unsigned __int16 *a3)
{
  const unsigned __int16 *v3; // r8
  int GroupPolicyDWORD; // eax
  const unsigned __int16 *v6; // r8

  if ( CreativeFramework::Policy::IsMDMPolicyConfigured(a1, L"ConfigureWindowsSpotlightOnLockScreen", a3) )
  {
    return (unsigned int)CreativeFramework::Policy::GetMDMPolicyInt(
                           (CreativeFramework::Policy *)L"Experience",
                           L"ConfigureWindowsSpotlightOnLockScreen",
                           v3);
  }
  else
  {
    LOBYTE(v3) = 1;
    GroupPolicyDWORD = CreativeFramework::Policy::GetGroupPolicyDWORD(
                         L"Software\\Policies\\Microsoft\\Windows\\CloudContent",
                         L"ConfigureWindowsSpotlight",
                         v3);
    if ( GroupPolicyDWORD == 1 )
    {
      LOBYTE(v6) = 1;
      return (unsigned int)(3
                          - ((unsigned int)CreativeFramework::Policy::GetGroupPolicyDWORD(
                                             L"Software\\Policies\\Microsoft\\Windows\\CloudContent",
                                             L"IncludeEnterpriseSpotlight",
                                             v6) != 1));
    }
    else
    {
      return GroupPolicyDWORD != 2;
    }
  }
}
