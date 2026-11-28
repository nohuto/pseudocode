/*
 * XREFs of ?IsSoftLandingSupported@@YA_NXZ @ 0x1800EEAE4
 * Callers:
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1800EEA5C (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 *     ?get_IsApplicable@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800EF220 (-get_IsApplicable@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@@YA_NPEA_N@Z @ 0x1800EE854 (-IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@.c)
 *     ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z @ 0x1800EE8D0 (-IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z.c)
 *     ?RegGetSoftLandingDWORDWithDefault@@YAKPEBGK@Z @ 0x1800EEC5C (-RegGetSoftLandingDWORDWithDefault@@YAKPEBGK@Z.c)
 */

char __fastcall IsSoftLandingSupported(const unsigned __int16 *a1, unsigned int a2)
{
  unsigned int SoftLandingDWORDWithDefault; // eax
  bool *v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  CreativeFramework::Policy *v6; // rcx
  char v7; // cl
  char v9; // [rsp+30h] [rbp+8h] BYREF

  SoftLandingDWORDWithDefault = `IsSoftLandingSupported'::`2'::isSupported;
  if ( `IsSoftLandingSupported'::`2'::isSupported )
    return SoftLandingDWORDWithDefault == 1;
  SoftLandingDWORDWithDefault = RegGetSoftLandingDWORDWithDefault(a1, a2);
  `IsSoftLandingSupported'::`2'::isSupported = SoftLandingDWORDWithDefault;
  if ( SoftLandingDWORDWithDefault )
    return SoftLandingDWORDWithDefault == 1;
  if ( !CreativeFramework::ContentDeliveryManagerDebugSettings::IsContentDeliveryAllowedOverrideInEffect(
          (CreativeFramework::ContentDeliveryManagerDebugSettings *)&v9,
          v3,
          v4,
          v5) )
  {
    SoftLandingDWORDWithDefault = `IsSoftLandingSupported'::`2'::isSupported;
LABEL_8:
    if ( !SoftLandingDWORDWithDefault )
    {
      if ( CreativeFramework::Policy::IsContentDeliverySkuPolicyAllowed(v6) )
        goto LABEL_5;
      SoftLandingDWORDWithDefault = 2;
      `IsSoftLandingSupported'::`2'::isSupported = 2;
    }
    return SoftLandingDWORDWithDefault == 1;
  }
  if ( !v9 )
  {
    SoftLandingDWORDWithDefault = 2;
    `IsSoftLandingSupported'::`2'::isSupported = 2;
    goto LABEL_8;
  }
LABEL_5:
  v7 = 1;
  `IsSoftLandingSupported'::`2'::isSupported = 1;
  return v7;
}
