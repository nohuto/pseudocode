/*
 * XREFs of ?IsSoftLandingSupported@@YA_NXZ @ 0x1800E7A80
 * Callers:
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1800E7990 (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegGetSoftLandingDWORDWithDefault@@YAKPEBGK@Z @ 0x1800E7A2C (-RegGetSoftLandingDWORDWithDefault@@YAKPEBGK@Z.c)
 *     ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z @ 0x1800E7BBC (-IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z.c)
 *     ??$GetSettingValue@K$0BA@@Details@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEAUHKEY__@@PEBG1_NPEAKK@Z @ 0x1800ED934 (--$GetSettingValue@K$0BA@@Details@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEAUHKEY_.c)
 */

char __fastcall IsSoftLandingSupported()
{
  SoftLandingSetting SoftLandingDWORDWithDefault; // eax
  char v1; // bl
  const wchar_t *v2; // rdx
  HKEY__ *v3; // rcx
  const wchar_t *v4; // r8
  bool v5; // r9
  HRESULT Setting; // eax
  bool v7; // cl
  unsigned int v9; // [rsp+28h] [rbp-10h]
  void *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int isOptional; // [rsp+40h] [rbp+8h] BYREF

  SoftLandingDWORDWithDefault = `IsSoftLandingSupported'::`2'::isSupported;
  v1 = 1;
  if ( `IsSoftLandingSupported'::`2'::isSupported )
    goto LABEL_10;
  SoftLandingDWORDWithDefault = (unsigned int)RegGetSoftLandingDWORDWithDefault(L"Supported", 0);
  `IsSoftLandingSupported'::`2'::isSupported = SoftLandingDWORDWithDefault;
  if ( SoftLandingDWORDWithDefault )
    goto LABEL_10;
  Setting = CreativeFramework::ContentDeliveryManagerSettings::Details::GetSettingValue<unsigned long,16>(
              v3,
              v2,
              v4,
              v5,
              &isOptional,
              v9);
  if ( Setting < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x1AAu,
      "internal\\onecoreuapshell\\inc\\ContentDeliveryManagerSettings.h",
      Setting);
    goto LABEL_5;
  }
  if ( !isOptional )
  {
LABEL_5:
    SoftLandingDWORDWithDefault = `IsSoftLandingSupported'::`2'::isSupported;
    goto LABEL_6;
  }
  if ( isOptional == 1 )
    goto LABEL_8;
  SoftLandingDWORDWithDefault = Zoom;
  `IsSoftLandingSupported'::`2'::isSupported = Zoom;
LABEL_6:
  if ( SoftLandingDWORDWithDefault == Volume )
  {
    if ( CreativeFramework::Policy::IsContentDeliverySkuPolicyAllowed(v7) )
    {
LABEL_8:
      `IsSoftLandingSupported'::`2'::isSupported = Scroll;
      return v1;
    }
    SoftLandingDWORDWithDefault = Zoom;
    `IsSoftLandingSupported'::`2'::isSupported = Zoom;
  }
LABEL_10:
  if ( SoftLandingDWORDWithDefault != Scroll )
    return 0;
  return v1;
}
