/*
 * XREFs of ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x180433830
 * Callers:
 *     ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIVE@2345@@Z @ 0x18042DEB0 (-ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIV.c)
 *     ?WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z @ 0x1804343D0 (-WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z.c)
 *     ?s_SoftLandingEnabledChanged@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@CAXPEAX@Z @ 0x1804346E0 (-s_SoftLandingEnabledChanged@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@CAXPEAX@Z.c)
 * Callees:
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x1804338C8 (-IsSoftLandingSupported@@YA_NXZ.c)
 *     ?RegGetContentDeliveryManagerDWORDWithDefault@@YAKPEBGK@Z @ 0x180433ADC (-RegGetContentDeliveryManagerDWORDWithDefault@@YAKPEBGK@Z.c)
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z @ 0x1804DB660 (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy.c)
 */

char __fastcall IsSoftLandingEnabled(const wchar_t *fForceRefresh, CreativeFramework::Policy::StorePolicy a2)
{
  char v2; // bl
  char v3; // di
  CreativeFramework::Policy::StorePolicy *v4; // r8
  bool v5; // al
  SoftLandingSetting v6; // eax

  v2 = 1;
  v3 = (char)fForceRefresh;
  if ( (`IsSoftLandingEnabled'::`2'::`local static guard' & 1) != 0 )
  {
    v5 = `IsSoftLandingEnabled'::`2'::isSupported;
  }
  else
  {
    `IsSoftLandingEnabled'::`2'::`local static guard' |= 1u;
    if ( IsSoftLandingSupported()
      && CreativeFramework::Policy::IsPlacementPolicyAllowed(
           (CreativeFramework::Policy::ContentDeliveryPolicy)fForceRefresh,
           a2,
           v4) )
    {
      `IsSoftLandingEnabled'::`2'::isSupported = 1;
      goto LABEL_8;
    }
    v5 = 0;
    `IsSoftLandingEnabled'::`2'::isSupported = 0;
  }
  if ( !v5 )
  {
    v6 = `IsSoftLandingEnabled'::`2'::isEnabled;
    goto LABEL_14;
  }
LABEL_8:
  v6 = `IsSoftLandingEnabled'::`2'::isEnabled;
  if ( `IsSoftLandingEnabled'::`2'::isEnabled == Volume || v3 )
  {
    if ( RegGetContentDeliveryManagerDWORDWithDefault(fForceRefresh, a2) == 1 )
    {
      `IsSoftLandingEnabled'::`2'::isEnabled = Scroll;
      return v2;
    }
    v6 = Zoom;
    `IsSoftLandingEnabled'::`2'::isEnabled = Zoom;
  }
LABEL_14:
  if ( v6 != Scroll )
    return 0;
  return v2;
}
