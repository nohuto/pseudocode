/*
 * XREFs of ?IsSoftLandingSupported@@YA_NXZ @ 0x1804338C8
 * Callers:
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x180433830 (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 * Callees:
 *     ?IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@@YA_NPEA_N@Z @ 0x18042E584 (-IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@.c)
 *     ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z @ 0x18042E5E4 (-IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z.c)
 *     ?RegGetSoftLandingDWORDWithDefault@@YAKPEBGK@Z @ 0x180433B3C (-RegGetSoftLandingDWORDWithDefault@@YAKPEBGK@Z.c)
 */

char __fastcall IsSoftLandingSupported()
{
  SoftLandingSetting SoftLandingDWORDWithDefault; // eax
  const wchar_t *v1; // rdx
  const wchar_t *v2; // r8
  bool v3; // r9
  bool v4; // cl
  char v5; // cl
  bool overrideValue; // [rsp+30h] [rbp+8h] BYREF

  SoftLandingDWORDWithDefault = `IsSoftLandingSupported'::`2'::isSupported;
  if ( `IsSoftLandingSupported'::`2'::isSupported )
    return SoftLandingDWORDWithDefault == Scroll;
  SoftLandingDWORDWithDefault = RegGetSoftLandingDWORDWithDefault(L"Supported", 0);
  `IsSoftLandingSupported'::`2'::isSupported = SoftLandingDWORDWithDefault;
  if ( SoftLandingDWORDWithDefault )
    return SoftLandingDWORDWithDefault == Scroll;
  if ( !CreativeFramework::ContentDeliveryManagerDebugSettings::IsContentDeliveryAllowedOverrideInEffect(
          &overrideValue,
          v1,
          v2,
          v3) )
  {
    SoftLandingDWORDWithDefault = `IsSoftLandingSupported'::`2'::isSupported;
LABEL_8:
    if ( SoftLandingDWORDWithDefault == Volume )
    {
      if ( CreativeFramework::Policy::IsContentDeliverySkuPolicyAllowed(v4) )
        goto LABEL_5;
      SoftLandingDWORDWithDefault = Zoom;
      `IsSoftLandingSupported'::`2'::isSupported = Zoom;
    }
    return SoftLandingDWORDWithDefault == Scroll;
  }
  if ( !overrideValue )
  {
    SoftLandingDWORDWithDefault = Zoom;
    `IsSoftLandingSupported'::`2'::isSupported = Zoom;
    goto LABEL_8;
  }
LABEL_5:
  v5 = 1;
  `IsSoftLandingSupported'::`2'::isSupported = Scroll;
  return v5;
}
