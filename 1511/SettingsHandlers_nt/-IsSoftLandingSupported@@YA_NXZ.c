/*
 * XREFs of ?IsSoftLandingSupported@@YA_NXZ @ 0x1800E7824
 * Callers:
 *     ?GetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAA_NXZ @ 0x1800E7510 (-GetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsApplicable@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800E7F10 (-get_IsApplicable@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@@YA_NPEA_N@Z @ 0x1800E7740 (-IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@.c)
 *     ?RegGetSoftLandingDWORDWithDefault@@YAKPEBGK@Z @ 0x1800E7944 (-RegGetSoftLandingDWORDWithDefault@@YAKPEBGK@Z.c)
 *     ?IsMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ @ 0x180179D60 (-IsMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ.c)
 */

char __fastcall IsSoftLandingSupported(const unsigned __int16 *a1, unsigned int a2)
{
  unsigned int SoftLandingDWORDWithDefault; // eax
  char v3; // bl
  bool *v4; // rdx
  __int64 v5; // r8
  const unsigned __int16 *v6; // r9
  HRESULT v7; // eax
  CreativeFramework::Policy *v8; // rcx
  DWORD pdwValue; // [rsp+30h] [rbp+8h] BYREF

  SoftLandingDWORDWithDefault = `IsSoftLandingSupported'::`2'::isSupported;
  v3 = 1;
  if ( `IsSoftLandingSupported'::`2'::isSupported )
    goto LABEL_12;
  SoftLandingDWORDWithDefault = RegGetSoftLandingDWORDWithDefault(a1, a2);
  `IsSoftLandingSupported'::`2'::isSupported = SoftLandingDWORDWithDefault;
  if ( SoftLandingDWORDWithDefault )
    goto LABEL_12;
  if ( !CreativeFramework::ContentDeliveryManagerDebugSettings::IsContentDeliveryAllowedOverrideInEffect(
          (CreativeFramework::ContentDeliveryManagerDebugSettings *)&pdwValue,
          v4,
          v5,
          v6) )
  {
    v7 = SLGetWindowsInformationDWORD(L"ContentDeliveryManager-License-ContentDeliveryAllowed", &pdwValue);
    v8 = (CreativeFramework::Policy *)pdwValue;
    if ( v7 < 0 )
      v8 = 0LL;
    pdwValue = (unsigned int)v8;
    if ( !(_DWORD)v8 && !CreativeFramework::Policy::IsMicrosoftDomainAccount(v8) )
      goto LABEL_6;
    SoftLandingDWORDWithDefault = 1;
    `IsSoftLandingSupported'::`2'::isSupported = 1;
LABEL_12:
    if ( SoftLandingDWORDWithDefault == 1 )
      return v3;
    return 0;
  }
  if ( !(_BYTE)pdwValue )
  {
LABEL_6:
    `IsSoftLandingSupported'::`2'::isSupported = 2;
    return 0;
  }
  `IsSoftLandingSupported'::`2'::isSupported = 1;
  return v3;
}
