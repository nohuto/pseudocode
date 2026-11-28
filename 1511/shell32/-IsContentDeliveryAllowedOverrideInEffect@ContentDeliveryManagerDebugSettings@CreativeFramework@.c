/*
 * XREFs of ?IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@@YA_NPEA_N@Z @ 0x18000FC78
 * Callers:
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x18000D290 (-IsSoftLandingSupported@@YA_NXZ.c)
 * Callees:
 *     ?GetSettingValue@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEAUHKEY__@@PEBG1_NPEAK@Z @ 0x18000FCD4 (-GetSettingValue@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEAUHKEY__@@PEBG1_NPEAK@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

bool __fastcall CreativeFramework::ContentDeliveryManagerDebugSettings::IsContentDeliveryAllowedOverrideInEffect(
        CreativeFramework::ContentDeliveryManagerDebugSettings *this,
        bool *a2,
        __int64 a3,
        const unsigned __int16 *a4)
{
  int SettingValue; // eax
  bool result; // al
  int v7; // [rsp+20h] [rbp-18h]
  unsigned int *v8; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v10; // [rsp+40h] [rbp+8h] BYREF

  *(_BYTE *)this = 0;
  SettingValue = CreativeFramework::ContentDeliveryManagerSettings::GetSettingValue(
                   (CreativeFramework::ContentDeliveryManagerSettings *)0xFFFFFFFF80000002LL,
                   (HKEY)&stru_1805EC120,
                   L"ContentDeliveryAllowedOverride",
                   a4,
                   (bool)&v10,
                   v8);
  if ( SettingValue < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xD6,
      (unsigned int)"internal\\shell\\inc\\contentdeliverymanagersettings.h",
      (const char *)(unsigned int)SettingValue,
      v7);
    return 0;
  }
  if ( !v10 )
    return 0;
  result = 1;
  *(_BYTE *)this = v10 == 1;
  return result;
}
