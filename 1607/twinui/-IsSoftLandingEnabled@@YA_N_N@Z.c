/*
 * XREFs of ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x18050DDE8
 * Callers:
 *     ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIVE@2345@@Z @ 0x1805085C0 (-ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIV.c)
 *     ?WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z @ 0x18050EDF0 (-WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z.c)
 *     ?s_SoftLandingEnabledChanged@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@CAXPEAX@Z @ 0x18050F120 (-s_SoftLandingEnabledChanged@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@CAXPEAX@Z.c)
 * Callees:
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x18050DEAC (-IsSoftLandingSupported@@YA_NXZ.c)
 *     ?RegGetContentDeliveryManagerDWORDWithDefault@@YAKPEBGK@Z @ 0x18050E448 (-RegGetContentDeliveryManagerDWORDWithDefault@@YAKPEBGK@Z.c)
 *     ?IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z @ 0x18059F454 (-IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z.c)
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x18059F4BC (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z @ 0x1805A45C8 (-IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z.c)
 */

char __fastcall IsSoftLandingEnabled(CreativeFramework::Policy *a1, unsigned int a2)
{
  char v2; // bl
  char v3; // di
  const unsigned __int16 *v4; // r8
  bool v5; // r9
  char v6; // al
  int v7; // eax

  v2 = 1;
  v3 = (char)a1;
  if ( (`IsSoftLandingEnabled'::`2'::`local static guard' & 1) != 0 )
  {
    v6 = `IsSoftLandingEnabled'::`2'::isSupported;
  }
  else
  {
    `IsSoftLandingEnabled'::`2'::`local static guard' |= 1u;
    if ( IsSoftLandingSupported() )
    {
      if ( !CreativeFramework::Policy::IsContentDeliveryPolicyEnforced(a1)
        || (LOBYTE(v4) = 1,
            CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
              (CreativeFramework::Policy *)L"AllowWindowsSpotlight",
              L"DisableWindowsSpotlightFeatures",
              v4,
              v5))
        && (unsigned __int8)CreativeFramework::Policy::IsPolicyAllowed() )
      {
        `IsSoftLandingEnabled'::`2'::isSupported = 1;
        goto LABEL_10;
      }
    }
    v6 = 0;
    `IsSoftLandingEnabled'::`2'::isSupported = 0;
  }
  if ( !v6 )
  {
    v7 = `IsSoftLandingEnabled'::`2'::isEnabled;
    goto LABEL_16;
  }
LABEL_10:
  v7 = `IsSoftLandingEnabled'::`2'::isEnabled;
  if ( !`IsSoftLandingEnabled'::`2'::isEnabled || v3 )
  {
    if ( RegGetContentDeliveryManagerDWORDWithDefault((const unsigned __int16 *)a1, a2) == 1 )
    {
      `IsSoftLandingEnabled'::`2'::isEnabled = 1;
      return v2;
    }
    v7 = 2;
    `IsSoftLandingEnabled'::`2'::isEnabled = 2;
  }
LABEL_16:
  if ( v7 != 1 )
    return 0;
  return v2;
}
