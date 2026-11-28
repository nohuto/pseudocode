/*
 * XREFs of ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1800EEA5C
 * Callers:
 *     ?GetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAA_NXZ @ 0x1800EE680 (-GetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAA_NXZ.c)
 * Callees:
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x1800EEAE4 (-IsSoftLandingSupported@@YA_NXZ.c)
 *     ?RegGetContentDeliveryManagerDWORDWithDefault@@YAKPEBGK@Z @ 0x1800EEBF4 (-RegGetContentDeliveryManagerDWORDWithDefault@@YAKPEBGK@Z.c)
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z @ 0x1802E0FAC (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy.c)
 */

char __fastcall IsSoftLandingEnabled(const unsigned __int16 *a1, unsigned int a2)
{
  char v2; // bl
  char v3; // al
  int v4; // eax

  v2 = 1;
  if ( (`IsSoftLandingEnabled'::`2'::`local static guard' & 1) != 0 )
  {
    v3 = `IsSoftLandingEnabled'::`2'::isSupported;
  }
  else
  {
    `IsSoftLandingEnabled'::`2'::`local static guard' |= 1u;
    if ( IsSoftLandingSupported() && (unsigned __int8)CreativeFramework::Policy::IsPlacementPolicyAllowed(5LL) )
    {
      `IsSoftLandingEnabled'::`2'::isSupported = 1;
      goto LABEL_8;
    }
    v3 = 0;
    `IsSoftLandingEnabled'::`2'::isSupported = 0;
  }
  if ( !v3 )
  {
    v4 = `IsSoftLandingEnabled'::`2'::isEnabled;
    goto LABEL_12;
  }
LABEL_8:
  if ( RegGetContentDeliveryManagerDWORDWithDefault(a1, a2) == 1 )
  {
    `IsSoftLandingEnabled'::`2'::isEnabled = 1;
    return v2;
  }
  v4 = 2;
  `IsSoftLandingEnabled'::`2'::isEnabled = 2;
LABEL_12:
  if ( v4 != 1 )
    return 0;
  return v2;
}
