/*
 * XREFs of ?IsSoftLandingAvailable@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180549C60
 * Callers:
 *     <none>
 * Callees:
 *     ?IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@@YA_NPEA_N@Z @ 0x18053977C (-IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@.c)
 *     ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z @ 0x1805397F8 (-IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z.c)
 *     ?RegGetSoftLandingDWORDWithDefault@@YAKPEBGK@Z @ 0x18054A17C (-RegGetSoftLandingDWORDWithDefault@@YAKPEBGK@Z.c)
 */

__int64 __fastcall SystemSettings::Environment::IsSoftLandingAvailable(SystemSettings::Environment *this, bool *a2)
{
  unsigned int SoftLandingDWORDWithDefault; // eax
  bool *v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  CreativeFramework::Policy *v7; // rcx
  bool v8; // cl
  char v10; // [rsp+30h] [rbp+8h] BYREF

  SoftLandingDWORDWithDefault = `IsSoftLandingSupported'::`2'::isSupported;
  if ( `IsSoftLandingSupported'::`2'::isSupported )
    goto LABEL_11;
  SoftLandingDWORDWithDefault = RegGetSoftLandingDWORDWithDefault((const unsigned __int16 *)this, (unsigned int)a2);
  `IsSoftLandingSupported'::`2'::isSupported = SoftLandingDWORDWithDefault;
  if ( SoftLandingDWORDWithDefault )
    goto LABEL_11;
  if ( !CreativeFramework::ContentDeliveryManagerDebugSettings::IsContentDeliveryAllowedOverrideInEffect(
          (CreativeFramework::ContentDeliveryManagerDebugSettings *)&v10,
          v4,
          v5,
          v6) )
  {
    SoftLandingDWORDWithDefault = `IsSoftLandingSupported'::`2'::isSupported;
LABEL_8:
    if ( !SoftLandingDWORDWithDefault )
    {
      if ( CreativeFramework::Policy::IsContentDeliverySkuPolicyAllowed(v7) )
        goto LABEL_5;
      SoftLandingDWORDWithDefault = 2;
      `IsSoftLandingSupported'::`2'::isSupported = 2;
    }
LABEL_11:
    v8 = SoftLandingDWORDWithDefault == 1;
    goto LABEL_12;
  }
  if ( !v10 )
  {
    SoftLandingDWORDWithDefault = 2;
    `IsSoftLandingSupported'::`2'::isSupported = 2;
    goto LABEL_8;
  }
LABEL_5:
  v8 = 1;
  `IsSoftLandingSupported'::`2'::isSupported = 1;
LABEL_12:
  *(_BYTE *)this = v8;
  return 0LL;
}
