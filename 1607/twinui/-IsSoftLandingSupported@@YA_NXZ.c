/*
 * XREFs of ?IsSoftLandingSupported@@YA_NXZ @ 0x18050DEAC
 * Callers:
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x18050DDE8 (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 * Callees:
 *     ?IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@@YA_NPEA_N@Z @ 0x180508C74 (-IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@.c)
 *     ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z @ 0x180508CD8 (-IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z.c)
 *     ?RegGetSoftLandingDWORDWithDefault@@YAKPEBGK@Z @ 0x18050E4B0 (-RegGetSoftLandingDWORDWithDefault@@YAKPEBGK@Z.c)
 */

char IsSoftLandingSupported(void)
{
  unsigned int SoftLandingDWORDWithDefault; // eax
  bool *v1; // rdx
  __int64 v2; // r8
  __int64 v3; // r9
  CreativeFramework::Policy *v4; // rcx
  char v5; // cl
  char v7; // [rsp+30h] [rbp+8h] BYREF

  SoftLandingDWORDWithDefault = `IsSoftLandingSupported'::`2'::isSupported;
  if ( `IsSoftLandingSupported'::`2'::isSupported )
    return SoftLandingDWORDWithDefault == 1;
  SoftLandingDWORDWithDefault = RegGetSoftLandingDWORDWithDefault(L"Supported", 0);
  `IsSoftLandingSupported'::`2'::isSupported = SoftLandingDWORDWithDefault;
  if ( SoftLandingDWORDWithDefault )
    return SoftLandingDWORDWithDefault == 1;
  if ( !CreativeFramework::ContentDeliveryManagerDebugSettings::IsContentDeliveryAllowedOverrideInEffect(
          (CreativeFramework::ContentDeliveryManagerDebugSettings *)&v7,
          v1,
          v2,
          v3) )
  {
    SoftLandingDWORDWithDefault = `IsSoftLandingSupported'::`2'::isSupported;
LABEL_8:
    if ( !SoftLandingDWORDWithDefault )
    {
      if ( CreativeFramework::Policy::IsContentDeliverySkuPolicyAllowed(v4) )
        goto LABEL_5;
      SoftLandingDWORDWithDefault = 2;
      `IsSoftLandingSupported'::`2'::isSupported = 2;
    }
    return SoftLandingDWORDWithDefault == 1;
  }
  if ( !v7 )
  {
    SoftLandingDWORDWithDefault = 2;
    `IsSoftLandingSupported'::`2'::isSupported = 2;
    goto LABEL_8;
  }
LABEL_5:
  v5 = 1;
  `IsSoftLandingSupported'::`2'::isSupported = 1;
  return v5;
}
